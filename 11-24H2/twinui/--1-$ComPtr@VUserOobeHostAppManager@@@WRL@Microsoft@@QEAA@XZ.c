/*
 * XREFs of ??1?$ComPtr@VUserOobeHostAppManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18039A23C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_UserOobeHostAppManager_IHostAppManager_unsigned_short_const___&_bool__::_1_::dtor$2 @ 0x1803C401A (_Microsoft--WRL--Details--MakeAndInitialize_UserOobeHostAppManager_IHostAppManager__ea_1803C401A.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18039C4B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_18039C4B0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<UserOobeHostAppManager>::~ComPtr<UserOobeHostAppManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase,IOOBEExperienceNotification>::Release(result);
  }
  return result;
}
