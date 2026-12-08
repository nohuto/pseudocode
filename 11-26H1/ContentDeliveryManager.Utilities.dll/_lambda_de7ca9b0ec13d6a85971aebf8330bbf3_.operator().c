/*
 * XREFs of _lambda_de7ca9b0ec13d6a85971aebf8330bbf3_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_de7ca9b0ec13d6a85971aebf8330bbf3__Windows::Internal::CBasicResult_unsigned_char_0___::Run
 * Callees:
 *     ??$wait_for_completion@UIAsyncAction@Foundation@Windows@@@wil@@YAXPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z
 *     ??_9IStorageFileStatics@Storage@Windows@@$BDA@AA
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_de7ca9b0ec13d6a85971aebf8330bbf3_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // eax
  DWORD v7; // edx
  int v8; // r8d
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = *a1;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)&v17);
  try
  {
    v6 =  Windows::Storage::IStorageFileStatics::`vcall'{48,{flat}}(v4, (__int64)&v17, v5);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1845LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
        (const char *)(unsigned int)v6,
        v11);
    }
    wil::wait_for_completion<Windows::Foundation::IAsyncAction>(v17, v7, v8);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)&v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4E,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\unlockactionhelper.cpp",
      v9);
    v3 = a1;
    v2 = a2;
  }
  *(_BYTE *)(v2 + 16) = 1;
  wil::com_ptr_t<IInspectable,wil::err_exception_policy>::reset((struct IUnknown *)v3 + 1);
  return 0LL;
}
