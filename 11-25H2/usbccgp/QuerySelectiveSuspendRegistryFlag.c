/*
 * XREFs of QuerySelectiveSuspendRegistryFlag @ 0x14000D7A4
 * Callers:
 *     DispatchPdoPnp @ 0x14001054C (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     GetPdoRegistryParameter @ 0x14002A03C (GetPdoRegistryParameter.c)
 */

__int64 __fastcall QuerySelectiveSuspendRegistryFlag(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // edx
  __int64 result; // rax
  int v5; // edx
  int v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 224);
  v8 = 0;
  v7 = 0;
  if ( (int)GetPdoRegistryParameter(v1, L"DeviceSelectiveSuspended", 0LL, 0LL, 0LL, 0LL, 0) >= 0 )
  {
    *(_BYTE *)(a1 + 300) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v3) = 5;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v3, 1, 59, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids);
      }
    }
  }
  LOBYTE(v6) = 0;
  result = GetPdoRegistryParameter(v1, L"SelSuspCancelBehavior", &v8, 4LL, &v7, 0LL, v6);
  if ( (int)result >= 0 && v7 == 4 && v8 )
  {
    *(_BYTE *)(a1 + 301) = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      return WPP_RECORDER_SF_(
               *(_QWORD *)(a1 + 392),
               v5,
               1,
               60,
               (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids);
    }
  }
  return result;
}
