/*
 * XREFs of USBType1RenderClosePin
 * Callers:
 *     <none>
 * Callees:
 *     USBHwFreeOffloadInformation
 *     USBHwFreePipes
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall USBType1RenderClosePin(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // dl
  __int64 v5; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 152LL);
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v5,
      8u,
      0x1Bu,
      (GUID *)&WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids);
  }
  if ( *(_BYTE *)(v2 + 112) )
  {
    IoFreeWorkItem(*(PIO_WORKITEM *)(v2 + 992));
  }
  ExDeleteNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v2 + 152));
  USBHwFreePipes(a1);
  USBHwFreeOffloadInformation(a1);
  return 0LL;
}
