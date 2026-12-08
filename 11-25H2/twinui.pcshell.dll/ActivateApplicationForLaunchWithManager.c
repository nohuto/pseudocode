/*
 * XREFs of ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z
 * Callers:
 *     ?ActivateApp@CDelayedTileActivation@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z
 * Callees:
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall ActivateApplicationForLaunchWithManager(
        IUnknown *a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        char *a4,
        int a5,
        CImmersiveWindowFactory *a6,
        void *a7,
        CImmersiveWindowFactory *a8)
{
  CImmersiveWindowFactory *v8; // r14
  __int64 v9; // rbx
  CImmersiveWindowFactory *v10; // rdi
  CImmersiveWindowFactory **v15; // rax
  CImmersiveWindowFactory *v16; // rcx
  void (*v17)(void); // rax
  unsigned int v18; // edi
  __int64 (__fastcall *v19)(__int64); // rax
  char v21; // [rsp+40h] [rbp-38h] BYREF

  v8 = a8;
  v9 = 0LL;
  v10 = a6;
  *(_DWORD *)a8 = 0;
  if ( v10 && (a5 & 0x10001) == 0 )
  {
    v15 = Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(&a6);
    if ( &v21 != (char *)v15 )
    {
      v9 = (__int64)*v15;
      *v15 = 0LL;
    }
    v16 = a6;
    if ( a6 )
    {
      a6 = 0LL;
      v17 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
      if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release((__int64)v16);
      }
      else
      {
        v17();
      }
    }
    if ( !v9 )
    {
      return (unsigned int)-2147024882;
    }
    if ( !*(_BYTE *)(v9 + 104) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( *(CImmersiveWindowFactory **)(v9 + 160) != v10 )
    {
      a8 = v10;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)&a8);
      a8 = *(CImmersiveWindowFactory **)(v9 + 160);
      *(_QWORD *)(v9 + 160) = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
    }
  }
  v18 = _ActivateApplicationForLaunchHelperWithWindowFactory(a1, a2, a3, a4, a5, a7, v9, v8);
  if ( v9 )
  {
    v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL);
    if ( v19 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(v9);
    }
    else
    {
      v19(v9);
    }
  }
  return v18;
}
