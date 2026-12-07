/*
 * XREFs of _lambda_f4fa7812af484864817adddebc910232_::__lambda_f4fa7812af484864817adddebc910232_
 * Callers:
 *     ?Invoke@CImagePicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_f4fa7812af484864817adddebc910232____::_2_::FTMEventDelegate::_FTMEventDelegate
 *     _SystemSettings::Personalization::CImagePicker::Invoke_::_1_::dtor$5
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_f4fa7812af484864817adddebc910232_::__lambda_f4fa7812af484864817adddebc910232_(__int64 *a1)
{
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rcx

  v2 = (std::_Ref_count_base *)a1[3];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
