/*
 * XREFs of ??$PerformFileOperations@V_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@FileOperationHelpers@@YAJKAEBV_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@Z @ 0x1802B80D0
 * Callers:
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x1802BD954 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FileOperationHelpers::PerformFileOperations<_lambda_81d18549c461d2a3f03d12cf7b108b63_>(
        __int64 a1,
        _QWORD **a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_FileOperation, 0LL, 0x17u, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 9748LL);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 144LL))(ppv, **a2, 0LL);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 168LL))(ppv);
        goto LABEL_9;
      }
      v5 = 17LL;
    }
    else
    {
      v5 = 16LL;
    }
  }
  else
  {
    v5 = 13LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\FileOperationHelpers.h",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
