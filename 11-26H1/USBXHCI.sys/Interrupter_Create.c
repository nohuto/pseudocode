/*
 * XREFs of Interrupter_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     Interrupter_CreateInterrupter
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Interrupter_Create(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v9[0] = 0LL;
  v10 = 0LL;
  v5 = Interrupter_CreateInterrupter(a1, a2, 0, 0LL, 0LL, v9, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    *(_QWORD *)(v10 + 40) = v9[0];
    *(_DWORD *)(v6 + 64) = -1;
    *a3 = v6;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v8) = v5;
    WPP_RECORDER_SF_d(*(PVOID *)(a2 + 72), 2u, 9u, 0xAu, (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids, v8);
  }
  return (unsigned int)v5;
}
