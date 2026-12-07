/*
 * XREFs of ?GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveApp::GetUniqueId(CImmersiveApp *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v4; // rbx
  CImmersiveApp *v5; // rcx
  __int64 (__fastcall *v6)(CImmersiveApp *, struct IApplicationFrameProxy **); // rax
  int FrameInternal; // eax
  unsigned int v8; // edi
  int v9; // eax
  int v10; // eax
  struct IApplicationFrameProxy *v11; // rcx
  struct IApplicationFrameProxy *v13; // rcx
  struct IApplicationFrameProxy *v14; // rcx
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IApplicationFrameProxy *v17; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF
  PSRWLOCK v19; // [rsp+90h] [rbp+40h] BYREF

  *a2 = 0LL;
  v4 = CApplicationManagerUtility::g_pIAMGlobals;
  v19 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v17 = 0LL;
  v5 = (CImmersiveApp *)((char *)this + 24);
  v6 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IApplicationFrameProxy **))(*((_QWORD *)this + 3) + 496LL);
  if ( v6 == CImmersiveApp::GetFrameInternal )
  {
    FrameInternal = CImmersiveApp::GetFrameInternal(v5, &v17);
  }
  else
  {
    FrameInternal = v6(v5, &v17);
  }
  v8 = FrameInternal;
  if ( FrameInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1553LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)(unsigned int)FrameInternal);
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_13;
  }
  v18 = 0LL;
  v9 = (*(__int64 (__fastcall **)(struct IApplicationFrameProxy *, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1556LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)(unsigned int)v9);
    v14 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v14 + 16LL))(v14);
    }
LABEL_13:
    if ( v4 )
    {
      ReleaseSRWLockShared(v4);
    }
    return v8;
  }
  memset(v15, 0, 24);
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          v15,
          L"%s+%u+%p",
          *((_QWORD *)this + 61),
          *((unsigned int *)this + 124),
          v18);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1560LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    CAutoSRWSharedLock::~CAutoSRWSharedLock(&v19);
    return v8;
  }
  *a2 = (unsigned __int16 *)v15[0];
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return 0LL;
}
