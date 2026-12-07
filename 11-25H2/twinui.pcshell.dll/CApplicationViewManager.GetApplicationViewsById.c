/*
 * XREFs of ?GetApplicationViewsById@CApplicationViewManager@@AEAAJPEBG_K_NPEAPEAUIObjectArray@@@Z
 * Callers:
 *     ?GetViewsByAppUserModelId@CApplicationViewManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z
 *     ?SetViewStateForDesiredAppState@CApplicationViewManager@@UEAAJPEBGW4APPLICATION_DESIRED_STATE@@@Z
 *     ?SetViewStateForDesiredAppStateByHostId@CApplicationViewManager@@UEAAJ_KW4APPLICATION_DESIRED_STATE@@@Z
 * Callees:
 *     ??$As@UIApplicationView2@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationView2@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByAppUserModelId@CWin32ApplicationView@@UEAAJPEBGPEAH@Z
 *     ?RefreshCollection@CApplicationViewManager@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationViewManager::GetApplicationViewsById(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        __int64 a3,
        char a4,
        struct IObjectArray **a5)
{
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  void *v13; // rcx
  __int64 v15; // rdx
  void *i; // rsi
  CWin32ApplicationView **v17; // rcx
  CWin32ApplicationView *v18; // rcx
  __int64 (__fastcall *v19)(CWin32ApplicationView *, const unsigned __int16 *, int *); // rax
  int IsEqualByAppUserModelId; // eax
  int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  void *v25; // rcx
  int v26; // eax
  void *v27; // [rsp+20h] [rbp-20h] BYREF
  __int64 v28; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v29; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v31; // [rsp+88h] [rbp+48h] BYREF

  *a5 = 0LL;
  if ( a4 == 1 )
  {
    if ( a3 != -1 )
    {
      goto LABEL_4;
    }
    v15 = 861LL;
LABEL_9:
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)0x80070057LL);
    return v12;
  }
  if ( !a4 && !a2 )
  {
    v15 = 862LL;
    goto LABEL_9;
  }
LABEL_4:
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v11 = CEnumerableObjectCollection::CreateInstance(v10, v9, &v27);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v29 = this + 66;
    AcquireSRWLockShared(this + 66);
    for ( i = 0LL; i < this[68].Ptr; i = (char *)i + 1 )
    {
      v31 = 0;
      v17 = (CWin32ApplicationView **)((char *)this[67].Ptr + 8 * (_QWORD)i);
      if ( a4 )
      {
        v28 = 0LL;
        v26 = Microsoft::WRL::ComPtr<IApplicationView>::As<IApplicationView2>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v17,
                &v28);
        v23 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            878LL,
            (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          goto LABEL_34;
        }
        v21 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v28 + 56LL))(v28, a3, &v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      }
      else
      {
        v18 = *v17;
        v19 = *(__int64 (__fastcall **)(CWin32ApplicationView *, const unsigned __int16 *, int *))(*(_QWORD *)v18 + 152LL);
        if ( v19 == CWin32ApplicationView::IsEqualByAppUserModelId )
        {
          IsEqualByAppUserModelId = CWin32ApplicationView::IsEqualByAppUserModelId(v18, a2, &v31);
        }
        else
        {
          IsEqualByAppUserModelId = v19(v18, a2, &v31);
        }
        v21 = IsEqualByAppUserModelId;
      }
      if ( v21 >= 0 )
      {
        if ( v31 )
        {
          v22 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v27 + 40LL))(
                  v27,
                  *((_QWORD *)this[67].Ptr + (_QWORD)i));
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              888LL,
              (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
              (const char *)(unsigned int)v22);
LABEL_34:
            CAutoSRWSharedLock::~CAutoSRWSharedLock(&v29);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
            return v23;
          }
        }
      }
    }
    if ( this != (RTL_SRWLOCK *)-528LL )
    {
      ReleaseSRWLockShared(this + 66);
    }
    CApplicationViewManager::RefreshCollection((CApplicationViewManager *)&this[17]);
    v24 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v27)(
            v27,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            a5);
    v12 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        897LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v24);
    }
    v25 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      865LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v11);
    v13 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return v12;
}
