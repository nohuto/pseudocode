/*
 * XREFs of ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180143218
 * Callers:
 *     ??$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJAEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@@Z @ 0x18014313C (--$AwaitOperationResult@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWe.c)
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x18014B8DC (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x180164588 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 *     ??1?$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180192290 (--1-$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WR.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
