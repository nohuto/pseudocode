/*
 * XREFs of ExpInitLicensing
 * Callers:
 *     InitBootProcessor
 *     sub_14065D08C
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpInitLicensing(char *a1)
{
  __int64 *v1; // rax
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 872);
  if ( a1 == (char *)&PspHostSiloGlobals )
  {
    qword_1410296C0 = 81920LL;
    qword_140FE8CC0 = (__int64)ExpHostBootLicensingData;
    *v1 = (__int64)&qword_140FE8CC0;
  }
  result = *v1;
  *(_DWORD *)(result + 47032) = -1;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 46988) = 0;
  *(_QWORD *)(result + 46840) = 0LL;
  *(_QWORD *)(result + 47024) = 0LL;
  return result;
}
