/*
 * XREFs of IsIcuSortingDefaultEnabled @ 0x1800BDC50
 * Callers:
 *     StrRStrIW @ 0x1800BDB40 (StrRStrIW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 */

__int64 __fastcall IsIcuSortingDefaultEnabled(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( `IsIcuSortingDefaultEnabled'::`2'::checked )
    return (unsigned int)`IsIcuSortingDefaultEnabled'::`2'::usingICU;
  if ( !GetCurrentNlsCache(a1, a2)[2] )
  {
    SetLastError_0(0x57u);
    return (unsigned int)`IsIcuSortingDefaultEnabled'::`2'::usingICU;
  }
  if ( (*((_DWORD *)DefaultSortVersion() + 1) & 0xFF000000) == 0x1000000 )
  {
    `IsIcuSortingDefaultEnabled'::`2'::usingICU = 1;
    _InterlockedOr(v3, 0);
  }
  result = (unsigned int)`IsIcuSortingDefaultEnabled'::`2'::usingICU;
  `IsIcuSortingDefaultEnabled'::`2'::checked = 1;
  return result;
}
