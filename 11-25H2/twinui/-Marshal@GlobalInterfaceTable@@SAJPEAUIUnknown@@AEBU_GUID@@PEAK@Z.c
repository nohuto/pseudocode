/*
 * XREFs of ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800B37C4
 * Callers:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18007DF00 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800B3684 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803457C4 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1803AC910 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x1803AC9D4 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1803B419C (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800B381C (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GlobalInterfaceTable::Marshal(struct IUnknown *a1, const struct _GUID *a2, unsigned int *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = GlobalInterfaceTable::s_Retrieve();
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, struct IUnknown *, const struct _GUID *, unsigned int *))GlobalInterfaceTable::s_pGlobalInterfaceTable->RegisterInterfaceInGlobal)(
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             a1,
             a2,
             a3);
  return result;
}
