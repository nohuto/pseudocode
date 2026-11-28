/*
 * XREFs of ??1?$ComPtr@VCTestExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180077328
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTestExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1803BCE14 (_Microsoft--WRL--Details--MakeAndInitialize_CTestExperienceManager_IInspectable_IServiceProvider.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800778B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceMa.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTestExperienceManager>::~ComPtr<CTestExperienceManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
