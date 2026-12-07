/*
 * XREFs of ??1?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f____::_1_::dtor$3
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::~ComPtr<CImmersiveWindowFactory>(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release )
    {
      return (__int64 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(v2);
    }
    else
    {
      return (__int64 *)v3();
    }
  }
  return result;
}
