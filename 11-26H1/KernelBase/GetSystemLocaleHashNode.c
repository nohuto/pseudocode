/*
 * XREFs of GetSystemLocaleHashNode @ 0x180033BF0
 * Callers:
 *     GetSystemDefaultLocaleName @ 0x180083BA0 (GetSystemDefaultLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 *     ResolveLocaleName @ 0x1800BDDA0 (ResolveLocaleName.c)
 * Callees:
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax
  __int64 i; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN && !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN )
    {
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
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return gpSysLocHashN;
  }
  return result;
}
