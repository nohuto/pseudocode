/*
 * XREFs of HalpPmTimerDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     __security_check_cookie
 *     HalpPmTimerConfigure
 *     HalpTimerRegister
 *     HalSocGetAcpiTable
 *     memset_0
 */

__int64 HalpPmTimerDiscover()
{
  char *AcpiTable; // rax
  __int64 v1; // rdi
  __int64 v2; // r8
  __int64 v3; // r9
  bool v4; // zf
  _DWORD v6[2]; // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall *v7)(); // [rsp+28h] [rbp-61h]
  _OWORD *v8; // [rsp+78h] [rbp-11h]
  int v9; // [rsp+80h] [rbp-9h]
  int v10; // [rsp+84h] [rbp-5h]
  __int64 v11; // [rsp+88h] [rbp-1h]
  int v12; // [rsp+94h] [rbp+Bh]
  int v13; // [rsp+A8h] [rbp+1Fh]
  _OWORD v14[2]; // [rsp+B0h] [rbp+27h] BYREF

  AcpiTable = HalSocGetAcpiTable(1346584902);
  v1 = (__int64)AcpiTable;
  if ( AcpiTable && ((unsigned __int8)AcpiTable[8] < 5u || (*((_DWORD *)AcpiTable + 28) & 0x100000) == 0) )
  {
    memset_0(v6, 0, 0x90uLL);
    v6[0] = 1;
    v6[1] = 144;
    memset(v14, 0, sizeof(v14));
    if ( !(unsigned int)HalpPmTimerConfigure(v1, (__int64)v14, (__int64)v6) )
    {
      v4 = (*(_DWORD *)(v1 + 112) & 0x100) == 0;
      v10 = 24;
      if ( !v4 )
      {
        LOBYTE(v14[0]) = 1;
        v10 = 32;
      }
      v9 = 32;
      v8 = v14;
      v11 = 3579545LL;
      v7 = HalpPmTimerInitialize;
      v12 = 2;
      v13 = 1;
      HalpTimerRegister((__int64)v6, 0LL, v2, v3);
    }
  }
  return 0LL;
}
