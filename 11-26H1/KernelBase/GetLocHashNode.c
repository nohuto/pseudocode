/*
 * XREFs of GetLocHashNode @ 0x180036F10
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 * Callees:
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     GetWindowsLocaleData @ 0x180037088 (GetWindowsLocaleData.c)
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003A3D0 (MakeLocHashNodeFromSystemLocale.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall GetLocHashNode(unsigned int a1, int a2)
{
  unsigned __int64 v4; // rsi
  __int64 LocHashNodeFromSystemLocale; // rbx
  unsigned int *WindowsLocaleData; // rax
  __int64 v8; // r8
  unsigned int v9; // edi
  WCHAR *v10; // rcx
  __int64 NamedLocaleHashNode; // rax
  __int64 v12; // rdx

  v4 = a1 & 0x7F ^ (unsigned __int64)(((a1 ^ (a1 >> 7)) >> 7) & 0x7F);
  LocHashNodeFromSystemLocale = *((_QWORD *)P + v4);
  if ( LocHashNodeFromSystemLocale )
  {
    while ( *(_DWORD *)LocHashNodeFromSystemLocale != a1 )
    {
      LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
      if ( !LocHashNodeFromSystemLocale )
        goto LABEL_7;
    }
    goto LABEL_3;
  }
LABEL_7:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocHashNodeFromSystemLocale = *((_QWORD *)P + v4);
  if ( !LocHashNodeFromSystemLocale )
  {
LABEL_10:
    if ( (a1 & 0xFFF00000) == 0 && !BasepIsSecureProcess )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(a1);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)a1 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, a1, v8, 0LL);
          goto LABEL_18;
        }
        v9 = HIWORD(a1);
        if ( (v9 & 0xF) == 0 )
        {
          v10 = (WCHAR *)(qword_1803AFC90 + 2 + 2LL * *WindowsLocaleData);
LABEL_16:
          NamedLocaleHashNode = MakeNamedLocaleHashNode(v10, 0);
LABEL_17:
          LocHashNodeFromSystemLocale = NamedLocaleHashNode;
          goto LABEL_18;
        }
        v12 = WindowsLocaleData[54];
        v10 = (WCHAR *)qword_1803AFC90;
        if ( (_DWORD)v12 )
          v10 = (WCHAR *)(qword_1803AFC90
                        + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v12 + 2LL * (v9 & 0xF)) - 2)
                        + 2);
        if ( v10 && *v10 )
          goto LABEL_16;
      }
      else if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
             && ((unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
              || (unsigned int)CreateTransientLocales()) )
      {
        NamedLocaleHashNode = FindLocaleHashNode(a1);
        goto LABEL_17;
      }
    }
    LocHashNodeFromSystemLocale = 0LL;
    goto LABEL_18;
  }
  while ( *(_DWORD *)LocHashNodeFromSystemLocale != a1 )
  {
    LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
    if ( !LocHashNodeFromSystemLocale )
      goto LABEL_10;
  }
LABEL_18:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( !LocHashNodeFromSystemLocale )
    return 0LL;
LABEL_3:
  if ( !a2 )
    return *(_QWORD *)(LocHashNodeFromSystemLocale + 104);
  return LocHashNodeFromSystemLocale;
}
