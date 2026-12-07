/*
 * XREFs of ?FireCompletionErrorPropagationPolicyFilter@?$ErrorPropagationPolicyTraits@$0?0@WRL@Microsoft@@SAJJPEAUIUnknown@@PEAX@Z
 * Callers:
 *     ?FireCompletion@?$AsyncBase@U?$IAsyncOperationCompletedHandler@PEAVModuleCommandResult@Devices@Media@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@UEAAJXZ
 *     ?FireCompletion@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PEAVModuleCommandResult@Devices@Media@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireCompletionErrorPropagationPolicyFilter(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  v3 = a1;
  if ( (_DWORD)a1 == -2147417848
    || (_DWORD)a1 == -2147023174
    || (_DWORD)a1 == -1996357631
    || (_DWORD)a1 == -2147418105
    || (_DWORD)a1 == -2147418094 )
  {
    RoTransformError(a1, 0LL, 0LL);
    v5 = 0;
    IsErrorPropagationEnabled();
  }
  else
  {
    v4 = IsErrorPropagationEnabled();
    v5 = 0;
    if ( (v3 & 0x80000000) == 0 )
    {
      return v3;
    }
    else if ( v4 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
      if ( (int)RoGetMatchingRestrictedErrorInfo(v3, (__int64)&v7) >= 0 && (int)RoReportFailedDelegate(a2, v7) >= 0 )
      {
        v3 = 0;
      }
      v5 = v3;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
    }
    else
    {
      RoTransformError(v3, 0LL, 0LL);
    }
  }
  return v5;
}
