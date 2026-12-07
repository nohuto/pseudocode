/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppCrusher::_ShowPopup(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // rdi
  CAppCrusherPopup *v7; // rcx
  int Instance; // esi
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF

  v3 = (__int64 *)(a1 + 256);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 256));
  Instance = CAppCrusherPopup_CreateInstance(v7, *(_QWORD *)a3, a2, (__int64)&v11, v10, v3);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite((IUnknown *)*v3, (IUnknown *)a1);
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)(a1 + 224), (__int64 *)a3);
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(a1 + 236) = *(_DWORD *)(a3 + 12);
    *(_DWORD *)(a1 + 240) = *(_DWORD *)(a3 + 16);
    *(_DWORD *)(a1 + 244) = *(_DWORD *)(a3 + 20);
    *(_BYTE *)(a1 + 248) = *(_BYTE *)(a3 + 24);
    Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v3 + 56LL))(*v3);
    if ( Instance < 0 )
    {
      IUnknown_SetSite((IUnknown *)*v3, 0LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 224));
      *(_DWORD *)(a1 + 240) = 0;
      *(_DWORD *)(a1 + 244) = 0;
      *(_DWORD *)(a1 + 232) = 10;
      *(_DWORD *)(a1 + 236) = 11;
      *(_BYTE *)(a1 + 248) = 0;
    }
  }
  return (unsigned int)Instance;
}
