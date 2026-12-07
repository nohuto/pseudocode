/*
 * XREFs of _lambda_31520e38682400c193ecfa4924368fd9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e77611733156e07a25f619698f3ee1ef___::Run
 * Callees:
 *     ??$ClosedFrameShown@PEBG@CFramePresentationTelemetry@@SAX$$QEAPEBG@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1PresentedWindowChangeHandler@CFrameApplicationPresentation@@QEAA@XZ
 *     ?_FixDialogsIfNeeded@CFrameApplicationPresentation@@AEAAXXZ
 *     ?SetSystemVisual@CApplicationFrameWrapper@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Ld
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_31520e38682400c193ecfa4924368fd9_::operator()(unsigned int *a1)
{
  _DWORD *v2; // r8
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, __int64); // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // r14d
  char *v10; // rax
  __int64 v11; // rcx
  const WCHAR *v12; // rcx
  DWORD v13; // edx
  __int64 v14; // rcx
  char v15; // [rsp+30h] [rbp-29h] BYREF
  __int64 v16; // [rsp+38h] [rbp-21h] BYREF
  __int64 v17; // [rsp+40h] [rbp-19h]
  _OWORD v18[2]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v19[48]; // [rsp+70h] [rbp+17h] BYREF
  const WCHAR *v20; // [rsp+C0h] [rbp+67h] BYREF

  v2 = (_DWORD *)*((_QWORD *)a1 + 36);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v18,
      (struct wil::details::IFailureCallback *)(a1 + 4),
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    memset(v18, 0, sizeof(v18));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v19,
      0LL,
      0LL,
      0);
  }
  if ( !IsWindowVisible(*(HWND *)(*((_QWORD *)a1 + 1) + 128LL)) )
  {
    v14 = *((_QWORD *)a1 + 1);
    if ( **(_QWORD **)(v14 + 104) )
    {
      if ( !*a1 )
      {
        v20 = *(const WCHAR **)(v14 + 616);
        CFramePresentationTelemetry::ClosedFrameShown<unsigned short const *>(&v20);
        ShowWindowAsync(*(HWND *)(*((_QWORD *)a1 + 1) + 128LL), 4);
      }
    }
  }
  if ( *((_BYTE *)a1 + 5) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)a1 + 1) + 120LL) + 208LL))(
      *(_QWORD *)(*((_QWORD *)a1 + 1) + 120LL),
      0LL);
  }
  v3 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 120LL);
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 56LL);
  v5 = *a1;
  if ( v4 == CApplicationFrameWrapper::SetSystemVisual )
  {
    CApplicationFrameWrapper::SetSystemVisual(v3, v5);
  }
  else
  {
    v4(v3, v5);
  }
  if ( *((_BYTE *)a1 + 5) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)a1 + 1) + 120LL) + 208LL))(
      *(_QWORD *)(*((_QWORD *)a1 + 1) + 120LL),
      1LL);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    WPP_SF_Ld(
      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
      0x10u,
      &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
      *a1,
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 48LL));
  }
  v6 = *((_QWORD *)a1 + 1);
  v7 = **(_QWORD **)(v6 + 104);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 208LL))(
      v7,
      *(_QWORD *)(v6 + 128),
      (unsigned int)(*(_DWORD *)(v6 + 216) != 0) + 4);
  }
  v8 = *((_QWORD *)a1 + 1);
  v9 = *a1;
  v16 = v8;
  v17 = 0LL;
  v10 = (char *)(*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v8 + 64LL))(v8, &v20);
  v11 = 0LL;
  if ( &v15 != v10 )
  {
    v11 = *(_QWORD *)v10;
    *(_QWORD *)v10 = 0LL;
  }
  v17 = v11;
  v12 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v9 == *(_DWORD *)(v8 + 216) )
  {
    *(_BYTE *)(v8 + 560) = 1;
  }
  CFrameApplicationPresentation::PresentedWindowChangeHandler::~PresentedWindowChangeHandler((CFrameApplicationPresentation::PresentedWindowChangeHandler *)&v16);
  CFrameApplicationPresentation::_FixDialogsIfNeeded(*((CFrameApplicationPresentation **)a1 + 1));
  if ( *((_BYTE *)a1 + 4) )
  {
    (*(void (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr + 24LL))(
      CApplicationManagerUtility::g_pIAMGlobals[17].Ptr,
      *(_QWORD *)(*((_QWORD *)a1 + 1) + 128LL),
      0LL);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (_QWORD *)a1 + 2,
    v13);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v18);
}
