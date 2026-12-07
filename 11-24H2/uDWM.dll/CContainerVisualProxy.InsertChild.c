/*
 * XREFs of ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 * Callers:
 *     ?_AddWindowToFilteredCapture@CCaptureManager@@AEAAJPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@$$QEAUCAPTURE_FILTERED_WINDOW@1@PEAVCWindowData@@@Z
 *     ?AddSecondaryWindow@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?CompNodeReconnectChild@VisualCollection@@AEAAJPEAVCVisual@@@Z
 *     ?Create@CapturedWindowRepresentation@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?SendLinkVisualCommand@VisualCollection@@AEAAJPEAVCVisualProxy@@0_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisualProxy::InsertChild(
        CContainerVisualProxy *this,
        struct CVisualProxy *a2,
        struct CVisualProxy *a3,
        unsigned __int8 a4)
{
  __int64 v4; // rcx
  unsigned int v5; // r10d
  __int64 v6; // r9

  v4 = *((_QWORD *)this + 3);
  v5 = a4;
  v6 = 0LL;
  if ( a3 )
  {
    v6 = *((_QWORD *)a3 + 3);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v4 + 128LL))(
           v4,
           *((_QWORD *)a2 + 3),
           v5,
           v6);
}
