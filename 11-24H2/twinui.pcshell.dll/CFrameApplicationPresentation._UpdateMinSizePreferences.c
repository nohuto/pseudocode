/*
 * XREFs of ?_UpdateMinSizePreferences@CFrameApplicationPresentation@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     _lambda_ffa95d5ea910b6ca98d895ec7ec1025e_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c487b8ddfbb456201be9b3312a7435d___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMinimumSize@CApplicationFrameWrapper@@UEAAJPEBUtagSIZE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFrameApplicationPresentation::_UpdateMinSizePreferences(
        CFrameApplicationPresentation *this,
        HWND a2)
{
  HWND *v4; // rax
  unsigned int PropW; // ebx
  unsigned int v6; // eax
  unsigned int *v7; // rax
  CApplicationFrameWrapper *v8; // rcx
  __int64 (__fastcall *v9)(CApplicationFrameWrapper *, const struct tagSIZE *); // rax
  const struct tagSIZE *v10; // rdx
  int v11; // eax
  int v12; // eax
  void *v13; // rcx
  bool v15; // zf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v19; // [rsp+44h] [rbp+1Ch]

  if ( *((_DWORD *)this + 14) == 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2035LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    v4 = (HWND *)*((_QWORD *)this + 14);
    if ( a2 && (a2 == *v4 || !*v4) )
    {
      PropW = (unsigned int)GetPropW(a2, L"Windows.ApplicationView.PreferredMinSize.X");
      v6 = (unsigned int)GetPropW(a2, L"Windows.ApplicationView.PreferredMinSize.Y");
      v18 = PropW;
      v19 = v6;
      if ( !PropW || (v15 = v6 == 0, v7 = &v18, v15) )
      {
        v7 = (unsigned int *)((char *)this + 160);
      }
      *((_QWORD *)this + 19) = *(_QWORD *)v7;
      v8 = (CApplicationFrameWrapper *)*((_QWORD *)this + 15);
      v9 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, const struct tagSIZE *))(*(_QWORD *)v8 + 80LL);
      v10 = (const struct tagSIZE *)((char *)this + 152);
      if ( v9 == CApplicationFrameWrapper::SetMinimumSize )
      {
        v11 = CApplicationFrameWrapper::SetMinimumSize(v8, v10);
      }
      else
      {
        v11 = v9(v8, v10);
      }
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2047LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
          (const char *)(unsigned int)v11);
      }
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      (*(void (__fastcall **)(CFrameApplicationPresentation *))(*(_QWORD *)this + 224LL))(this);
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             (IUnknown *)CApplicationManagerUtility::g_pIAMGlobals[14].Ptr,
             &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
             &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
             &ppvOut) >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(
                ppvOut,
                *((_QWORD *)this + 77),
                *((_QWORD *)this + 19));
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2060LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      v13 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    return 0LL;
  }
}
