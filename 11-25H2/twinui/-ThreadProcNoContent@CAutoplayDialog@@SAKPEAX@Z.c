/*
 * XREFs of ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1800C86C0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1800C87E0 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18010172C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18010DEAC (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18016CA7C (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::ThreadProcNoContent(LONG_PTR a1, __int64 a2, __int64 a3)
{
  unsigned int Chooser; // edi
  CAutoplayUIManager *v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_DialogNoContentThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  Chooser = CAutoPlayHandlerChooser::CreateChooser(a1);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 23LL, &WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  Sleep(0xBB8u);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376), *(_QWORD *)(a1 + 16));
  CAutoplayUIManager::RemoveUIData(v5, *(const unsigned __int16 **)(a1 + 16));
  SetEvent(*(HANDLE *)(a1 + 368));
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)a1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_DialogNoContentThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return Chooser;
}
