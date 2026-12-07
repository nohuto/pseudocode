/*
 * XREFs of PinSetDataFormat
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PinValidateDataFormat
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall PinSetDataFormat(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64 *); // rax
  char v8; // r8
  char v9; // dl
  __int64 v11; // [rsp+20h] [rbp-58h]

  v6 = PinValidateDataFormat(*a1, a4, a1[12]);
  if ( v6 >= 0 )
  {
    if ( a2 )
    {
      v7 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(a1[2] + 144) + 128LL) + 24LL);
      if ( v7 )
      {
        v6 = v7(a1);
      }
    }
  }
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v9 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      8u,
      0x14u,
      (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
  }
  return (unsigned int)v6;
}
