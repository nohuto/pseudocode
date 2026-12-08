/*
 * XREFs of ?Close@?$CMarshaledInterfaceResult@U?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@Internal@Windows@@QEAAXXZ
 * Callers:
 *     ?OnClose@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@23@V?$CMarshaledInterfaceResult@U?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::CMarshaledInterfaceResult<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>>::Close(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  void **v3; // rax
  void *v4; // rdx
  HSTRING_HEADER *v5; // rax
  PVOID Reserved1; // rbx
  __int64 result; // rax
  HSTRING_HEADER v8; // [rsp+20h] [rbp-18h] BYREF
  HSTRING_HEADER v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v3 = (void **)(a1 + 16);
  v4 = 0LL;
  if ( &v8 != (HSTRING_HEADER *)(a1 + 16) )
  {
    v4 = *v3;
    *v3 = 0LL;
  }
  v8.Reserved.Reserved1 = 0LL;
  v9.Reserved.Reserved1 = v4;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  v5 = (HSTRING_HEADER *)(a1 + 24);
  Reserved1 = 0LL;
  if ( &v8.Reserved.Reserved2[8] != (char *)v5 )
  {
    Reserved1 = v5->Reserved.Reserved1;
    v5->Reserved.Reserved1 = 0LL;
  }
  ReleaseSRWLockExclusive(v2);
  result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  if ( Reserved1 )
  {
    return (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
  }
  return result;
}
