/*
 * XREFs of ?ConfirmCompositionFrame@CComposition@@IEAAJXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?CollectStats@CRenderTargetManager@@QEAAIPEAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@Z
 *     ?ConfirmFrame@CKernelTransport@@UEAAJAEBUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qxqNR2_EventWriteTransfer
 */

__int64 __fastcall CComposition::ConfirmCompositionFrame(CComposition *this)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  CKernelTransport *v5; // rcx
  __int64 (__fastcall *v6)(CKernelTransport *, const struct tagCOMPOSITION_CONFIRM_FRAME_INFO *); // rax
  unsigned int v7; // eax
  int v8; // ebx
  int v10; // [rsp+20h] [rbp-60h]
  int v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+48h] [rbp-38h]
  __int128 v14; // [rsp+58h] [rbp-28h]
  struct tagCOMPOSITION_TARGET_ID_AND_STATS *v15[2]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !*((_QWORD *)this + 116) )
  {
    return 0LL;
  }
  v12 = *((_QWORD *)this + 116);
  v2 = *((_QWORD *)this + 42);
  v3 = *((_QWORD *)this + 44);
  v13 = v2;
  v14 = 0LL;
  *(_OWORD *)v15 = 0LL;
  *((_QWORD *)&v13 + 1) = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  *(_QWORD *)&v14 = *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 24LL))(*((_QWORD *)this + 44))
                              + 8);
  LODWORD(v15[0]) = CRenderTargetManager::CollectStats(*((CRenderTargetManager **)this + 82), &v15[1]);
  v4 = 0LL;
  if ( CFlipAwayFence::s_fenceIdsToDestroy != qword_18044D050 )
  {
    v4 = *(_QWORD *)(qword_18044D050 - 8);
    qword_18044D050 -= 8LL;
  }
  *((_QWORD *)&v14 + 1) = v4;
  v5 = (CKernelTransport *)*((_QWORD *)this + 714);
  v6 = *(__int64 (__fastcall **)(CKernelTransport *, const struct tagCOMPOSITION_CONFIRM_FRAME_INFO *))(*(_QWORD *)v5 + 16LL);
  v7 = v6 == CKernelTransport::ConfirmFrame
     ? CKernelTransport::ConfirmFrame(v5, (const struct tagCOMPOSITION_CONFIRM_FRAME_INFO *)&v12)
     : v6(v5, (const struct tagCOMPOSITION_CONFIRM_FRAME_INFO *)&v12);
  v8 = v7;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    v11 = 120 * LODWORD(v15[0]);
    v10 = (int)v15[0];
    McTemplateU0qxqNR2_EventWriteTransfer(
      (unsigned int)(120 * LODWORD(v15[0])),
      LODWORD(v15[0]),
      v7,
      *((_QWORD *)this + 116),
      v10,
      v11,
      v15[1]);
  }
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3085LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\composition.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
