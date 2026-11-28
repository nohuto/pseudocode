/*
 * XREFs of D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport @ 0x14002CB00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qsd @ 0x14000DE6C (WPP_RECORDER_SF_qsd.c)
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport(__int64 a1, _BYTE *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  const char *v7; // rdx
  int v8; // [rsp+20h] [rbp-28h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 232) + 504LL))(*(_QWORD *)(*(_QWORD *)(a1 + 232) + 456LL));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = "TRUE";
    if ( !*a2 )
      v7 = "FALSE";
    WPP_RECORDER_SF_qsd(*(_QWORD *)(a1 + 392), (__int64)v7, v5, 0x64u, v8);
  }
  return v4;
}
