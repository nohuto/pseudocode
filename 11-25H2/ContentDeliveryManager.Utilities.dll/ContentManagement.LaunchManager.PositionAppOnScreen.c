/*
 * XREFs of ?PositionAppOnScreen@LaunchManager@ContentManagement@@UEAAJPEAUHSTRING__@@PEAU?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowExperienceManager@LaunchManager@ContentManagement@@AEAAJPEAPEAUIWindowExperienceManager@2@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::LaunchManager::PositionAppOnScreen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  ContentManagement::LaunchManager *v7; // rcx
  int WindowExperienceManager; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING_HEADER v13; // [rsp+40h] [rbp+8h] BYREF

  v13.Reserved.Reserved1 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  WindowExperienceManager = ContentManagement::LaunchManager::GetWindowExperienceManager(
                              v7,
                              (struct ContentManagement::IWindowExperienceManager **)&v13);
  v9 = WindowExperienceManager;
  if ( WindowExperienceManager < 0 )
  {
    v10 = 340LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)WindowExperienceManager);
    goto LABEL_6;
  }
  WindowExperienceManager = (*(__int64 (__fastcall **)(PVOID, __int64, __int64, _QWORD))(*(_QWORD *)v13.Reserved.Reserved1
                                                                                       + 48LL))(
                              v13.Reserved.Reserved1,
                              a2,
                              a3,
                              a4);
  v9 = WindowExperienceManager;
  if ( WindowExperienceManager < 0 )
  {
    v10 = 341LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  return v9;
}
