/*
 * XREFs of ?DragEnterForView@CAppViewManager@@UEAAJAEBU_GUID@@PEBGUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_CheckTabletMode@CAppViewManager@@AEAAJXZ
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?AcquireShared@CIAMGlobals@@QEAA?AVCAutoSRWSharedLock@@XZ
 *     ?EnsureApplication@CAppViewManager@@AEAAJPEBGPEAPEAUIImmersiveApplicationInternal@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppViewManager::DragEnterForView(
        CAppViewManager *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagPOINT a4)
{
  __int64 v7; // rcx
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-20h] BYREF
  struct IImmersiveApplicationInternal *v19; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v20; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    || (result = CAppViewManager::_CheckTabletMode((IUnknown **)this - 7), (int)result >= 0) )
  {
    v18 = 0;
    CIAMGlobals::AcquireShared(v7, &v20);
    v9 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, int *))(**((_QWORD **)this + 16) + 24LL))(
           *((_QWORD *)this + 16),
           a2,
           &v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1055LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v9);
      CAutoSRWSharedLock::~CAutoSRWSharedLock(&v20);
      return v10;
    }
    CAutoSRWSharedLock::~CAutoSRWSharedLock(&v20);
    if ( !v18 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v11 = CAppViewManager::EnsureApplication((CAppViewManager *)((char *)this - 56), a3, &v19);
      v10 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1073LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v11);
        CIAMGlobals::AcquireExclusive(v12, &v21);
        (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *))(**((_QWORD **)this + 8) + 176LL))(
          *((_QWORD *)this + 8),
          v19);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        return v10;
      }
      v20 = 0LL;
      v13 = Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::As<IImmersiveApplication>(
              (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))&v19,
              (__int64 *)&v20);
      v10 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1078LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
        CIAMGlobals::AcquireExclusive(v15, &v21);
        (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *))(**((_QWORD **)this + 8) + 176LL))(
          *((_QWORD *)this + 8),
          v19);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
        goto LABEL_13;
      }
      CIAMGlobals::AcquireExclusive(v14, &v21);
      v16 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, RTL_SRWLOCK *))(**((_QWORD **)this + 16) + 32LL))(
              *((_QWORD *)this + 16),
              a2,
              v20);
      v10 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1080LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v16);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
        CIAMGlobals::AcquireExclusive(v17, &v21);
        (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *))(**((_QWORD **)this + 8) + 176LL))(
          *((_QWORD *)this + 8),
          v19);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
        goto LABEL_13;
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    return 0LL;
  }
  return result;
}
