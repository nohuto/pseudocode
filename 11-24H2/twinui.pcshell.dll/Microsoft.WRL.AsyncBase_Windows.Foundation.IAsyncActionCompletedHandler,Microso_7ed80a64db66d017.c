/*
 * XREFs of ?ErrorCode@?$AsyncBase@UIAsyncActionCompletedHandler@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncCausalityOptions@$1?c_gammaFlashAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@IEAAXPEAJ@Z
 * Callers:
 *     ?get_ErrorCode@?$AsyncBase@UIAsyncActionCompletedHandler@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncCausalityOptions@$1?c_gammaFlashAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@UEAAJPEAJ@Z
 *     ?GetResults@GammaFlashAsyncOperation@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::ErrorCode(
        __int64 a1,
        volatile signed __int32 *a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v6; // rcx
  signed __int32 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(unsigned int *)(a1 + 56);
  v7 = -2;
  result = (unsigned int)_InterlockedCompareExchange(&v7, v3, -2);
  if ( v7 == 3 )
  {
    result = (unsigned int)_InterlockedCompareExchange(a2, *(_DWORD *)(a1 + 60), *a2);
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 )
    {
      return SetRestrictedErrorInfo(v6, v3, a2, a1);
    }
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
