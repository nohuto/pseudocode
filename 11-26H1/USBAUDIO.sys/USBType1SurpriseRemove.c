/*
 * XREFs of USBType1SurpriseRemove
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall USBType1SurpriseRemove(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // dl
  __int64 v4; // [rsp+20h] [rbp-38h]

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 152LL);
  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v4,
      8u,
      0x1Fu,
      (GUID *)&WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids);
  }
  if ( *(_BYTE *)(v1 + 112) )
  {
    *(_BYTE *)(v1 + 116) = 0;
  }
  return 0LL;
}
