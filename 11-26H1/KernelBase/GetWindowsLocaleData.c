/*
 * XREFs of GetWindowsLocaleData @ 0x180037088
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetLocHashNode @ 0x180036F10 (GetLocHashNode.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleData(int a1)
{
  int v1; // r9d
  int i; // r8d
  int v3; // eax
  int v4; // edx
  int v5; // eax

  v1 = 0;
  for ( i = (unsigned __int16)word_1803AFC6C - 1; v1 <= i; i = v5 )
  {
    v3 = (i + v1) / 2;
    v4 = a1 - *(_DWORD *)(qword_1803AFC80 + 8LL * v3);
    if ( a1 == *(_DWORD *)(qword_1803AFC80 + 8LL * v3) )
      return qword_1803AFC78 + *(unsigned __int16 *)(qword_1803AFC80 + 8LL * v3 + 4) * (unsigned __int16)word_1803AFC70;
    if ( v4 >= 0 )
      v1 = v3 + 1;
    v5 = v3 - 1;
    if ( v4 >= 0 )
      v5 = i;
  }
  return 0LL;
}
