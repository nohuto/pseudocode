/*
 * XREFs of ??1?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAA@XZ @ 0x1802B4158
 * Callers:
 *     ??_G?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802B4A90 (--_G-$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVecto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180110FB8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void **__fastcall Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::~COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>(
        __int64 a1)
{
  void **result; // rax

  `eh vector destructor iterator'(
    (char *)(a1 + 32),
    8LL,
    2LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  result = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  return result;
}
