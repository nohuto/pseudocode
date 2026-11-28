/*
 * XREFs of HidpProcessInterruptReportForCollection @ 0x18001E570
 * Callers:
 *     HidpDistributeInterruptReport @ 0x180011260 (HidpDistributeInterruptReport.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     EnqueueInterruptReportForCollection @ 0x180022628 (EnqueueInterruptReportForCollection.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

_UNKNOWN **__fastcall HidpProcessInterruptReportForCollection(_QWORD *a1, _DWORD *a2, const void *a3, unsigned int a4)
{
  __int64 Pool2; // rax
  __int64 v9; // rbx
  char v10; // dl
  _UNKNOWN **result; // rax
  char v12; // dl

  Pool2 = ExAllocatePool2(64LL, a4 + 20, 1130654024LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 16) = a4;
    memmove((void *)(Pool2 + 20), a3, a4);
    EnqueueInterruptReportForCollection(a2, v9);
    v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    result = &WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_AND_TRACE_SF_qLL(
                            (__int64)WPP_GLOBAL_Control->AttachedDevice,
                            v10,
                            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                            a1[86],
                            4u,
                            5u,
                            0x16u,
                            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
                            *a1,
                            *a2,
                            a4);
  }
  else
  {
    v12 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    result = &WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_AND_TRACE_SF_qLL(
                            (__int64)WPP_GLOBAL_Control->AttachedDevice,
                            v12,
                            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                            a1[86],
                            2u,
                            5u,
                            0x17u,
                            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
                            *a1,
                            *a2,
                            a4);
  }
  return result;
}
