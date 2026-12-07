/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@QEAA_NXZ
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveShellHookService::UpdateWindowApplicationId(
        wil **this,
        WPARAM a2,
        const unsigned __int16 *a3)
{
  HRESULT v6; // ebx
  HWND *v7; // rcx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(HWND *, UINT, WPARAM, LPARAM); // rax
  int v10; // eax
  LPWSTR ppwsz; // [rsp+58h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiShellSupport>::GetImpl'::`2'::impl) )
  {
    wil::handle_wait(this[38], (void *)0xFFFFFFFFLL);
  }
  ppwsz = 0LL;
  v6 = SHStrDupW(a3, &ppwsz);
  if ( v6 >= 0 )
  {
    v7 = (HWND *)this[32];
    v8 = *((unsigned int *)this + 56);
    v9 = (__int64 (__fastcall *)(HWND *, UINT, WPARAM, LPARAM))*((_QWORD *)*v7 + 6);
    if ( v9 == CImmersiveWindowMessageService::PostMessageW )
    {
      v10 = CImmersiveWindowMessageService::PostMessageW(v7, v8, a2, (LPARAM)ppwsz);
    }
    else
    {
      v10 = v9(v7, v8, a2, (LPARAM)ppwsz);
    }
    v6 = v10;
    if ( v10 < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v6;
}
