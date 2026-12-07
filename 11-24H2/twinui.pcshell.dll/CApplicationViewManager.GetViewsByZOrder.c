/*
 * XREFs of ?GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshCollection@CApplicationViewManager@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationViewManager::GetViewsByZOrder(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  struct IObjectArray *v9; // rax
  void *v10; // rcx
  void *v12; // rcx
  LPARAM lParam[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char *v15; // [rsp+78h] [rbp+38h] BYREF
  void *v16; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v6 = CEnumerableObjectCollection::CreateInstance(v5, v4, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      169LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v6);
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v7;
  }
  else
  {
    v17 = this + 49;
    AcquireSRWLockShared(this + 49);
    LODWORD(v15) = 0;
    lParam[0] = (LPARAM)&v15;
    lParam[1] = (LPARAM)&this[-17];
    lParam[2] = (LPARAM)&v16;
    EnumWindows(EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_41d14996f06832153f35f30c97717118___, (LPARAM)lParam);
    v8 = (unsigned int)v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        201LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v15);
      CAutoSRWSharedLock::~CAutoSRWSharedLock(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      return v8;
    }
    else
    {
      CApplicationViewManager::RefreshCollection((CApplicationViewManager *)this);
      v9 = (struct IObjectArray *)v16;
      v10 = 0LL;
      v16 = 0LL;
      *a2 = v9;
      if ( this != (RTL_SRWLOCK *)-392LL )
      {
        ReleaseSRWLockShared(this + 49);
        v10 = v16;
      }
      if ( v10 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return 0LL;
    }
  }
}
