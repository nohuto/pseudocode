/*
 * XREFs of GetWindowsLocaleData @ 0x180040068
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetStringTypeExW @ 0x18003DD60 (GetStringTypeExW.c)
 *     GetLocHashNode @ 0x18003FEA0 (GetLocHashNode.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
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
  for ( i = (unsigned __int16)word_1803AECCC - 1; v1 <= i; i = v5 )
  {
    v3 = (i + v1) / 2;
    v4 = a1 - *(_DWORD *)(qword_1803AECE0 + 8LL * v3);
    if ( a1 == *(_DWORD *)(qword_1803AECE0 + 8LL * v3) )
      return qword_1803AECD8 + *(unsigned __int16 *)(qword_1803AECE0 + 8LL * v3 + 4) * (unsigned __int16)word_1803AECD0;
    if ( v4 >= 0 )
      v1 = v3 + 1;
    v5 = v3 - 1;
    if ( v4 >= 0 )
      v5 = i;
  }
  return 0LL;
}
