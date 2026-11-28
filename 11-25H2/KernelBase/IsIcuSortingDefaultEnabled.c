/*
 * XREFs of IsIcuSortingDefaultEnabled @ 0x1800BC6D0
 * Callers:
 *     StrRStrIW @ 0x1800BC5C0 (StrRStrIW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 */

__int64 IsIcuSortingDefaultEnabled()
{
  __int64 result; // rax
  signed __int32 v1[8]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v2; // [rsp+20h] [rbp-28h]
  __int128 v3; // [rsp+30h] [rbp-18h]

  if ( `IsIcuSortingDefaultEnabled'::`2'::checked )
    return (unsigned int)`IsIcuSortingDefaultEnabled'::`2'::usingICU;
  v2 = 0LL;
  v3 = 0LL;
  if ( !GetCurrentNlsCache()[2] )
  {
    SetLastError_0(0x57u);
    return (unsigned int)`IsIcuSortingDefaultEnabled'::`2'::usingICU;
  }
  if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
  {
    `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
    _InterlockedOr(v1, 0);
  }
  result = (unsigned int)`IsIcuSortingDefaultEnabled'::`2'::usingICU;
  `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
  return result;
}
