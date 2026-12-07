/*
 * XREFs of ACPIThermalGetParameter
 * Callers:
 *     ACPIThermalWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIGet
 *     OSReadRegValue
 */

__int64 __fastcall ACPIThermalGetParameter(__int64 a1, void *a2, int a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  unsigned int v9; // [rsp+50h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-30h] BYREF
  char SourceString[4]; // [rsp+60h] [rbp-28h] BYREF
  char v12; // [rsp+64h] [rbp-24h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2
    && (*(_DWORD *)SourceString = a3,
        v12 = 0,
        v9 = 4,
        result = OSReadRegValue(SourceString, a2, &v10, &v9),
        (int)result >= 0)
    && v9 == 4
    || (result = ACPIGet(a1, a3, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v10, 0LL), (int)result >= 0) )
  {
    v4 = v10;
  }
  *a4 = v4;
  return result;
}
