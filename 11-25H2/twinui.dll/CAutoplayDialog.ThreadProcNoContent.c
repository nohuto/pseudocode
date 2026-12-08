/*
 * XREFs of ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     WPP_SF_
 */

__int64 __fastcall CAutoplayDialog::ThreadProcNoContent(LONG_PTR lpThreadParameter, __int64 a2, __int64 a3)
{
  unsigned int Chooser; // edi
  CAutoplayUIManager *v5; // rcx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_DialogNoContentThread_Start,
      a3,
      1u,
      &v8);
  }
  Chooser = CAutoPlayHandlerChooser::CreateChooser(lpThreadParameter);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0x17u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  Sleep(0xBB8u);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(lpThreadParameter + 376) + 24LL))(
    *(_QWORD *)(lpThreadParameter + 376),
    *(_QWORD *)(lpThreadParameter + 16));
  CAutoplayUIManager::RemoveUIData(v5, *(const unsigned __int16 **)(lpThreadParameter + 16));
  SetEvent(*(HANDLE *)(lpThreadParameter + 368));
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)lpThreadParameter);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_DialogNoContentThread_Stop,
      v6,
      1u,
      &v8);
  }
  return Chooser;
}
