/*
 * XREFs of SetupSystemLocaleHashNode @ 0x180080800
 * Callers:
 *     Internal_EnumUILanguages @ 0x18007FE00 (Internal_EnumUILanguages.c)
 *     GetUserDefaultLCID @ 0x18008B320 (GetUserDefaultLCID.c)
 *     GetSystemDefaultLCID @ 0x1800E9F40 (GetSystemDefaultLCID.c)
 *     GetSystemDefaultLangID @ 0x1800FDEC0 (GetSystemDefaultLangID.c)
 *     NlsUpdateSystemLocale @ 0x18013CFB0 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x18013D810 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x18013DBB0 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x18013DE30 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  __int64 i; // rax

  if ( !BasepIsSecureProcess && (!gpSysLocHashN || a1) )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( gpSysLocHashN )
    {
      if ( !a1 )
      {
LABEL_11:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        return;
      }
    }
    else if ( !a1 )
    {
LABEL_5:
      for ( i = *((_QWORD *)P
                + (gSystemLocale & 0x7F ^ (unsigned __int64)(((gSystemLocale ^ (gSystemLocale >> 7)) >> 7) & 0x7F)));
            i;
            i = *(_QWORD *)(i + 88) )
      {
        if ( *(_DWORD *)i == gSystemLocale )
          break;
      }
      gpSysLocHashN = i;
      if ( !i )
      {
        gpSysLocHashN = MakeLocHashNode(gSystemLocale);
        if ( !gpSysLocHashN )
        {
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
      goto LABEL_11;
    }
    NtQueryDefaultLocale(0, &gSystemLocale);
    goto LABEL_5;
  }
}
