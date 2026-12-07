/*
 * XREFs of ?DragCompleteWorker@CAppViewManager@@AEAAJAEBU_GUID@@UtagPOINT@@@Z
 * Callers:
 *     ?DragComplete@CAppViewManager@@UEAAJAEBU_GUID@@UtagPOINT@@@Z
 *     _lambda_a438b0fa36b7a8b204c2fdad76d51327_::operator()
 * Callees:
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z
 *     ?_TransferAllWindowsToNextGlomWorker@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIImmersiveApplication@@W4ApplicationDisappearReason@@@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_107ada97ff1c8014cd1cbc74ca9b56fe___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppViewManager::DragCompleteWorker(
        CAppViewManager *this,
        const struct _GUID *a2,
        struct tagPOINT a3)
{
  int v6; // eax
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, const struct _GUID *, _QWORD); // rdi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  struct IApplicationView **v18; // r9
  int ViewForApplication; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  struct IApplicationView *v24; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v25; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v26[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v28; // [rsp+90h] [rbp+40h] BYREF
  __int64 (__fastcall ***v29)(__int64, GUID *, __int64 *); // [rsp+98h] [rbp+48h] BYREF
  __int64 (__fastcall ***v30)(__int64, GUID *, __int64 *); // [rsp+A8h] [rbp+58h] BYREF

  v29 = 0LL;
  CIAMGlobals::AcquireExclusive((__int64)this, &v25);
  v28 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, int *))(**((_QWORD **)this + 23) + 24LL))(
         *((_QWORD *)this + 23),
         a2,
         &v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1162LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v6);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v25);
    if ( (int)CAppViewManager::_ObliterateOperation(this, a2) < 0 && v29 )
    {
      CIAMGlobals::AcquireExclusive(v8, &v30);
      CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)this, (GUID *)v29, 0LL, -3);
      (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(**((_QWORD **)this + 15)
                                                                                           + 176LL))(
        *((_QWORD *)this + 15),
        v29);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v30);
    }
    goto LABEL_39;
  }
  if ( v28 )
  {
    v30 = 0LL;
    v9 = *((_QWORD *)this + 23);
    v10 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, _QWORD))(*(_QWORD *)v9 + 56LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
    v11 = v10(v9, a2, &v30);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1167LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v25);
      if ( (int)CAppViewManager::_ObliterateOperation(this, a2) < 0 && v29 )
      {
        CIAMGlobals::AcquireExclusive(v12, &v25);
        CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)this, (GUID *)v29, 0LL, -3);
        (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(**((_QWORD **)this + 15)
                                                                                             + 176LL))(
          *((_QWORD *)this + 15),
          v29);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v25);
      }
      goto LABEL_39;
    }
    if ( v30 )
    {
      v13 = Microsoft::WRL::ComPtr<IImmersiveApplication>::As<IImmersiveApplicationInternal>(&v30, (__int64 *)&v29);
      v7 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1170LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v25);
        if ( (int)CAppViewManager::_ObliterateOperation(this, a2) < 0 && v29 )
        {
          CIAMGlobals::AcquireExclusive(v14, &v25);
          CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)this, (GUID *)v29, 0LL, -3);
          (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(**((_QWORD **)this + 15)
                                                                                               + 176LL))(
            *((_QWORD *)this + 15),
            v29);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v25);
        }
        goto LABEL_39;
      }
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, __int64, __int64))(**((_QWORD **)this + 23) + 40LL))(
            *((_QWORD *)this + 23),
            a2,
            1LL,
            1LL);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1174LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v25);
  if ( !v29 )
  {
LABEL_38:
    v7 = 0;
    goto LABEL_39;
  }
  v25 = 0LL;
  v16 = Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::As<IImmersiveApplication>(&v29, (__int64 *)&v25);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1182LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    if ( (int)CAppViewManager::_ObliterateOperation(this, a2) < 0 && v29 )
    {
      CIAMGlobals::AcquireExclusive(v17, v26);
      CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)this, (GUID *)v29, 0LL, -3);
      (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(**((_QWORD **)this + 15)
                                                                                           + 176LL))(
        *((_QWORD *)this + 15),
        v29);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v26);
    }
    goto LABEL_39;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         *((IUnknown **)this + 15),
                         (__int64 (__fastcall ***)(__int64, int *, __int64 *))v25,
                         &v24,
                         v18);
  v7 = ViewForApplication;
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1186LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    if ( (int)CAppViewManager::_ObliterateOperation(this, a2) < 0 && v29 )
    {
      CIAMGlobals::AcquireExclusive(v20, v26);
      CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)this, (GUID *)v29, 0LL, -3);
      (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(**((_QWORD **)this + 15)
                                                                                           + 176LL))(
        *((_QWORD *)this + 15),
        v29);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v26);
    }
    goto LABEL_39;
  }
  v26[0] = (RTL_SRWLOCK *)v24;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v26);
  v26[1] = (RTL_SRWLOCK *)a3;
  v7 = ShellPositionerHelpers::PerformCallbackOnView__lambda_107ada97ff1c8014cd1cbc74ca9b56fe___(
         *((IUnknown **)this + 15),
         (__int64)v24,
         (volatile signed __int32 *)v26);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v26);
  if ( v7 >= 0 )
  {
    CIAMGlobals::AcquireExclusive(v21, v26);
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD))(*v29)[69])(v29, 0LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v26);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1200LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  if ( (int)CAppViewManager::_ObliterateOperation(this, a2) < 0 && v29 )
  {
    CIAMGlobals::AcquireExclusive(v22, v26);
    CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)this, (GUID *)v29, 0LL, -3);
    (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(**((_QWORD **)this + 15)
                                                                                         + 176LL))(
      *((_QWORD *)this + 15),
      v29);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v26);
  }
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)v7;
}
