/*
 * XREFs of TtmpCallSetInputMode
 * Callers:
 *     TtmpPushTerminalState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     TtmiLogError
 *     TtmpStartCallout
 *     TtmpStopCallout
 */

void __fastcall TtmpCallSetInputMode(int *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  v3 = *(_QWORD *)(a2 + 64);
  if ( v3 )
  {
    memset(v7, 0, sizeof(v7));
    v8 = 0LL;
    TtmpStartCallout((__int64)v7, a1, a2, 3, v3, a3);
    v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 24), a3);
    TtmpStopCallout((__int64)v7, v6);
    if ( v6 < 0 )
    {
      TtmiLogError("TtmpCallSetInputMode", 2503, v6, -1);
    }
  }
}
