/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x18007C230
 * Callers:
 *     <none>
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x18003D908 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x18007C2F0 (-PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@QEAA_NXZ @ 0x1800F4CBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::UpdateWindowApplicationId(
        wil **this,
        unsigned __int64 a2,
        const WCHAR *a3)
{
  HRESULT v6; // ebx
  CImmersiveWindowMessageService *v7; // rcx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v10; // eax
  LPWSTR ppwsz; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MultiShellSupport>::GetImpl'::`2'::impl) )
    wil::handle_wait(this[38], (void *)0xFFFFFFFFLL);
  ppwsz = 0LL;
  v6 = SHStrDupW(a3, &ppwsz);
  if ( v6 >= 0 )
  {
    v7 = this[32];
    v8 = *((unsigned int *)this + 56);
    v9 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v7 + 48LL);
    if ( v9 == CImmersiveWindowMessageService::PostMessageW )
      v10 = CImmersiveWindowMessageService::PostMessageW(v7, v8, a2, (__int64)ppwsz);
    else
      v10 = v9(v7, v8, a2, (__int64)ppwsz);
    v6 = v10;
    if ( v10 < 0 )
      CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v6;
}
