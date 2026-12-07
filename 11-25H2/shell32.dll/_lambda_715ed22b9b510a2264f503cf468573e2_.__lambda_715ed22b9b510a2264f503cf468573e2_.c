/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::__lambda_715ed22b9b510a2264f503cf468573e2_
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___::_CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAKXZ
 */

void __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::__lambda_715ed22b9b510a2264f503cf468573e2_(
        void *a1,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)a1 + 13);
  if ( v3 )
  {
    *((_QWORD *)a1 + 13) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::Release(
      v3,
      a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)a1 + 8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)a1 + 4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)a1);
}
