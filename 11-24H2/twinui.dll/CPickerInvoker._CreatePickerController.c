/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerInvoker::_CreatePickerController(
        CPickerInvoker *this,
        HWND a2,
        struct IPickerController **a3)
{
  HRESULT AgileReference; // ebx
  GUID *v7; // rdx
  __int64 v8; // rax
  int PickerController; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v15; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v15, (RTL_SRWLOCK *)this + 7);
  if ( *((_BYTE *)this + 64) )
  {
    AgileReference = -2147023673;
  }
  else
  {
    pUnk = 0LL;
    v7 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
    {
      v7 = &CLSID_PickerControllerLocalServer;
    }
    v8 = *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 - *(_QWORD *)&v7->Data1;
    if ( *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 == *(_QWORD *)&v7->Data1 )
    {
      v8 = *(_QWORD *)CLSID_PickerControllerLocalServer.Data4 - *(_QWORD *)v7->Data4;
    }
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      PickerController = FindAndCreatePickerController(a2, (LPVOID *)&pUnk, v10, v11);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      PickerController = CoCreateInstance(
                           &CLSID_PickerControllerLocalServer,
                           0LL,
                           4u,
                           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                           (LPVOID *)&pUnk);
    }
    AgileReference = PickerController;
    if ( PickerController >= 0 )
    {
      v12 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         pUnk,
                         (IAgileReference **)this + 6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
  if ( AgileReference >= 0 )
  {
    return (unsigned int)CPickerInvoker::_GetPickerController((RTL_SRWLOCK *)this, a3);
  }
  return (unsigned int)AgileReference;
}
