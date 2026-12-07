/*
 * XREFs of ?ReconcileApplicationViewState@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callers:
 *     ?SetForceActiveWindowAppearance@CImmersiveApp@@UEAAJH@Z
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::ReconcileApplicationViewState(
        CImmersiveApp::CImmersiveWindowCollection *this,
        struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  CFrameApplicationPresentation *v4; // rcx
  __int64 (*v5)(void); // rax
  int v6; // eax
  unsigned int v7; // edi
  __m128i v8; // xmm1
  int v9; // eax
  _BYTE v11[32]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = (CFrameApplicationPresentation *)*((_QWORD *)this + 18);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 120LL);
  if ( (char *)v5 == (char *)CFrameApplicationPresentation::ReconcileApplicationViewState )
  {
    v6 = CFrameApplicationPresentation::ReconcileApplicationViewState(v4, a2);
  }
  else
  {
    v6 = v5();
  }
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7173LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    v8 = *(__m128i *)((char *)this + 88);
    v12 = *((_QWORD *)this + 13);
    v9 = v12;
    *((_DWORD *)a2 + 6) = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)this + 6));
    *((_DWORD *)a2 + 8) = v9;
    *((_DWORD *)a2 + 4) = _mm_cvtsi128_si32(v8);
    memset_0(v11, 0, 0x50uLL);
    if ( *((_DWORD *)this + 8) != -1 && *((_DWORD *)this + 18) != -1 )
    {
      *((_DWORD *)a2 + 7) = HIDWORD(*((_QWORD *)this + 7));
    }
    return 0LL;
  }
}
