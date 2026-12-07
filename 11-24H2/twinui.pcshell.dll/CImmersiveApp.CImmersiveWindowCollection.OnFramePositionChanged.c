/*
 * XREFs of ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 * Callers:
 *     ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z
 *     ?OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?OnFramePositionChanged@CImmersiveApp@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 *     ?ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSource@@@Z
 *     ?GetDesiredApplicationRect@CFrameApplicationPresentation@@UEAAJPEAUtagRECT@@@Z
 *     ?IsPillarBoxed@CFrameApplicationPresentation@@UEAAJPEA_N@Z
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ
 *     ?SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4VisibilityOverrideSource@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::OnFramePositionChanged(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  char v2; // al
  CFrameApplicationPresentation *v3; // rcx
  __int64 (__fastcall *v4)(CFrameApplicationPresentation *, struct APPLICATION_VIEW_DATA_UPDATE *); // rax
  int v5; // eax
  unsigned int v6; // edi
  __m128i v7; // xmm1
  CFrameApplicationPresentation *v8; // rcx
  __int64 (__fastcall *v9)(CFrameApplicationPresentation *, bool *); // rax
  int IsPillarBoxed; // eax
  CFrameApplicationPresentation *v11; // rcx
  int v12; // esi
  int v13; // esi
  __int64 (__fastcall *v14)(CFrameApplicationPresentation *, struct tagRECT *); // rax
  int DesiredApplicationRect; // eax
  struct tagRECT *v16; // rdx
  int v17; // eax
  __int128 v18; // xmm1
  __int64 v19; // xmm0_8
  int v21; // eax
  bool v22[40]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v23; // [rsp+48h] [rbp-71h]
  _BYTE v24[80]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v26; // [rsp+C0h] [rbp+7h]
  __int64 v27; // [rsp+D0h] [rbp+17h]
  int v28; // [rsp+D8h] [rbp+1Fh]
  struct tagRECT v29; // [rsp+E0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 248LL))(*((_QWORD *)this + 18));
  if ( v2 != *((_BYTE *)this + 193) )
  {
    *((_BYTE *)this + 193) = v2;
    if ( v2 )
    {
      CImmersiveApp::CImmersiveWindowCollection::SetVisibilityOverride(this, 0, 0);
    }
    else
    {
      CImmersiveApp::CImmersiveWindowCollection::ClearVisibilityOverride((__int64 **)this, 0);
    }
    CImmersiveApp::_UpdateAppStateAndSendNotifications(*((CImmersiveApp **)this + 19));
  }
  v3 = (CFrameApplicationPresentation *)*((_QWORD *)this + 18);
  v27 = 0LL;
  v28 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v4 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *, struct APPLICATION_VIEW_DATA_UPDATE *))(*(_QWORD *)v3 + 120LL);
  if ( v4 == CFrameApplicationPresentation::ReconcileApplicationViewState )
  {
    v5 = CFrameApplicationPresentation::ReconcileApplicationViewState(v3, (struct APPLICATION_VIEW_DATA_UPDATE *)&v25);
  }
  else
  {
    v5 = v4(v3, (struct APPLICATION_VIEW_DATA_UPDATE *)&v25);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7173LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v7 = *(__m128i *)((char *)this + 88);
    v23 = *((_QWORD *)this + 13);
    DWORD2(v26) = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)this + 6));
    LODWORD(v27) = v23;
    LODWORD(v26) = _mm_cvtsi128_si32(v7);
    memset_0(v24, 0, sizeof(v24));
    if ( *((_DWORD *)this + 8) != -1 && *((_DWORD *)this + 18) != -1 )
    {
      HIDWORD(v26) = HIDWORD(*((_QWORD *)this + 7));
    }
    v8 = (CFrameApplicationPresentation *)*((_QWORD *)this + 18);
    v22[0] = 0;
    v6 = 0;
    v9 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *, bool *))(*(_QWORD *)v8 + 272LL);
    if ( v9 == CFrameApplicationPresentation::IsPillarBoxed )
    {
      IsPillarBoxed = CFrameApplicationPresentation::IsPillarBoxed(v8, v22);
    }
    else
    {
      IsPillarBoxed = v9(v8, v22);
    }
    if ( IsPillarBoxed >= 0 && v22[0] != *((_BYTE *)this + 195) )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 264LL))(
              *((_QWORD *)this + 18),
              (unsigned int)-!v22[0]);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          7751LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
          (const char *)(unsigned int)v21);
      }
      *((_BYTE *)this + 195) = v22[0];
    }
    v11 = (CFrameApplicationPresentation *)*((_QWORD *)this + 18);
    v12 = *((_DWORD *)this + 51);
    v29 = 0LL;
    v13 = v12 & 2;
    v14 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *, struct tagRECT *))(*(_QWORD *)v11 + 128LL);
    if ( v14 == CFrameApplicationPresentation::GetDesiredApplicationRect )
    {
      DesiredApplicationRect = CFrameApplicationPresentation::GetDesiredApplicationRect(v11, &v29);
    }
    else
    {
      DesiredApplicationRect = v14(v11, &v29);
    }
    v16 = &v29;
    if ( DesiredApplicationRect < 0 )
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      CopyRect((LPRECT)this + 1, v16);
    }
    v17 = v28;
    v18 = v26;
    *(_OWORD *)((char *)this + 72) = v25;
    v19 = v27;
    *(_OWORD *)((char *)this + 88) = v18;
    *((_QWORD *)this + 13) = v19;
    *((_DWORD *)this + 28) = v17;
    if ( *((_QWORD *)this + 21) && !v13 )
    {
      CImmersiveApp::CImmersiveWindowCollection::SendDeferredInfoToAllWindows((__int64)this);
    }
  }
  return v6;
}
