/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1802C1224
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1802C118C (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800CDE40 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1802C0EA4 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1802C1358 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v10; // rcx
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v13, (RTL_SRWLOCK *)this + 7);
  if ( *((_BYTE *)this + 64) )
  {
    AgileReference = -2147023673;
  }
  else
  {
    pUnk = 0LL;
    v7 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
      v7 = &CLSID_PickerControllerLocalServer;
    v8 = *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 - *(_QWORD *)&v7->Data1;
    if ( *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 == *(_QWORD *)&v7->Data1 )
      v8 = *(_QWORD *)CLSID_PickerControllerLocalServer.Data4 - *(_QWORD *)v7->Data4;
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      PickerController = FindAndCreatePickerController(a2, (LPVOID *)&pUnk);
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
      v10 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         pUnk,
                         (IAgileReference **)this + 6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  if ( AgileReference >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, a3);
  return (unsigned int)AgileReference;
}
