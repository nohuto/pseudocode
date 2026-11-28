/*
 * XREFs of ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1801105F0
 * Callers:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800B3674 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803464E4 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1803AD110 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x1803AD1D4 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1803B499C (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x1802E0758 (-IsStandardProxy@@YA_NPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
CAgileObjectContainer *__fastcall CAgileObjectContainer::CAgileObjectContainer(
        CAgileObjectContainer *this,
        struct IUnknown *a2,
        int a3)
{
  __int64 *v5; // rsi
  int (*v6)(struct IUnknown **); // rbx
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  *(_DWORD *)this = 1;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 7) = 0;
  v5 = (__int64 *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  v9 = 0;
  v8 = 0;
  if ( CoGetApartmentType((APTTYPE *)&v9, (APTTYPEQUALIFIER *)&v8) >= 0
    && (!v9 || v9 == 3)
    && v8 != 6
    && g_pfnGetThreadRef
    && IsStandardProxy(a2) )
  {
    v6 = g_pfnGetThreadRef;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v5);
    ((void (__fastcall *)(__int64 *))v6)(v5);
  }
  return this;
}
