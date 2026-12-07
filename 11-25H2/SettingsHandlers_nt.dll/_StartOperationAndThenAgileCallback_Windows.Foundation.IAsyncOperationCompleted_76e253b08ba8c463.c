/*
 * XREFs of _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD),
        int a3)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, _QWORD); // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, _QWORD); // rbx
  __int64 (__fastcall **v7)(_QWORD, GUID *, _QWORD); // rax
  int (__fastcall *v8)(_QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+20h] BYREF
  int v11; // [rsp+50h] [rbp+30h] BYREF

  v11 = 0;
  if ( a3 != 1 )
  {
    v5 = *a2;
    v10 = 0LL;
    v6 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v11 = v6(a2, &GUID_00000036_0000_0000_c000_000000000046, &v10);
    if ( v11 >= 0 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v10)[8])(v10, &v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  v7 = *a2;
  v10 = 0LL;
  v8 = (int (__fastcall *)(_QWORD, _QWORD))v7[8];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( v8(a2, &v10) >= 0 && v10 )
  {
    SystemSettings::DataModel::CCursor::UpdateCursorFile(*(SystemSettings::DataModel::CSettingBase **)(a1 + 48), &v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
