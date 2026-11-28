/*
 * XREFs of ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B500
 * Callers:
 *     _lambda_2491d1b35770b3c6a28e1dccdfc954be_::operator() @ 0x18004B054 (_lambda_2491d1b35770b3c6a28e1dccdfc954be_--operator().c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180086730 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ??$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@Z @ 0x18031376C (--$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_la.c)
 *     CreationThreadDispatcher::RunSync__lambda_f4bb99ca2542a2c641a23efc726e9726__&_ @ 0x180359500 (CreationThreadDispatcher--RunSync__lambda_f4bb99ca2542a2c641a23efc726e9726__-_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  result = 0LL;
  *a2 = 0LL;
  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
             a2);
  return result;
}
