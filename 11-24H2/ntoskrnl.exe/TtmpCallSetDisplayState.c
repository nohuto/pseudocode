/*
 * XREFs of TtmpCallSetDisplayState
 * Callers:
 *     TtmpPushTerminalDisplayStateOntoDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     TtmiLogError
 *     TtmpStartCallout
 *     TtmpStopCallout
 */

void __fastcall TtmpCallSetDisplayState(int *a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  v3 = *(_QWORD *)(a2 + 56);
  if ( v3 )
  {
    memset(v6, 0, sizeof(v6));
    v7 = 0LL;
    TtmpStartCallout((__int64)v6, a1, a2, 4, v3, a3);
    v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 24));
    TtmpStopCallout((__int64)v6, v5);
    if ( v5 < 0 )
    {
      TtmiLogError("TtmpCallSetDisplayState", 2440, v5, -1);
    }
  }
}
