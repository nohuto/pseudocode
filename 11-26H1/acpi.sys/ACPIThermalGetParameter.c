/*
 * XREFs of ACPIThermalGetParameter
 * Callers:
 *     ACPIThermalWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIGet
 *     OSReadRegValue
 */

__int64 __fastcall ACPIThermalGetParameter(__int64 *a1, void *a2, int a3, _QWORD *a4)
{
  int v7; // edx
  __int64 v8; // rax
  unsigned int v10; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h] BYREF
  char SourceString[4]; // [rsp+60h] [rbp-28h] BYREF
  char v13; // [rsp+64h] [rbp-24h]

  v11 = 0LL;
  if ( a2
    && (*(_DWORD *)SourceString = a3, v13 = 0, v10 = 4, v7 = OSReadRegValue(SourceString, a2, &v11, &v10), v7 >= 0)
    && v10 == 4
    || (v7 = ACPIGet(a1, a3, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v11, 0LL), v7 >= 0) )
  {
    v8 = v11;
  }
  else
  {
    v8 = 0LL;
  }
  *a4 = v8;
  return (unsigned int)v7;
}
