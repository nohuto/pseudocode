/*
 * XREFs of FllpEnumerateAndCreateLoopbackInterfaces @ 0x1401B6C64
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1401B6280 (FlCompartmentChangeNotificationHandler.c)
 * Callees:
 *     FllpCreateLoopbackInterface @ 0x1401B687C (FllpCreateLoopbackInterface.c)
 *     FllpGetCompartmentInformation @ 0x1401B6D04 (FllpGetCompartmentInformation.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall FllpEnumerateAndCreateLoopbackInterfaces(ULONG_PTR a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  int v4[4]; // [rsp+20h] [rbp-19h] BYREF
  _OWORD v5[2]; // [rsp+30h] [rbp-9h] BYREF
  __int64 v6; // [rsp+50h] [rbp+17h]
  __int128 v7; // [rsp+60h] [rbp+27h] BYREF
  __int128 v8; // [rsp+70h] [rbp+37h]
  __int64 v9; // [rsp+80h] [rbp+47h]

  v4[0] = 0;
  v7 = 0LL;
  v9 = 0LL;
  v2 = 1LL;
  v8 = 0LL;
  while ( 1 )
  {
    result = FllpGetCompartmentInformation(v2, v4, &v7);
    if ( (int)result < 0 )
      break;
    v5[0] = v7;
    v6 = v9;
    v5[1] = v8;
    FllpCreateLoopbackInterface(a1, (__int64)v5, v4[0]);
    v2 = 2LL;
  }
  return result;
}
