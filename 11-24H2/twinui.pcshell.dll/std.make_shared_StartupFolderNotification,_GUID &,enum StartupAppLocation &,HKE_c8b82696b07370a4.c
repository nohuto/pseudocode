/*
 * XREFs of ??$make_shared@VStartupFolderNotification@@AEAU_GUID@@AEAW4StartupAppLocation@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VStartupFolderNotification@@@0@AEAU_GUID@@AEAW4StartupAppLocation@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 * Callers:
 *     ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0StartupFolderNotification@@QEAA@U_GUID@@W4StartupAppLocation@@PEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<StartupFolderNotification,_GUID &,enum StartupAppLocation &,HKEY__ * &,std::wstring &>(
        _QWORD *a1,
        KNOWNFOLDERID *a2,
        int *a3,
        void **a4,
        __int64 a5)
{
  void **v9; // rax
  KNOWNFOLDERID v11; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-38h] BYREF
  char *v13; // [rsp+90h] [rbp+8h]

  v13 = (char *)operator new(120LL);
  *(_OWORD *)v13 = 0LL;
  *((_DWORD *)v13 + 2) = 1;
  *((_DWORD *)v13 + 3) = 1;
  *(_QWORD *)v13 = &std::_Ref_count_obj2<StartupFolderNotification>::`vftable';
  v9 = (void **)std::wstring::wstring((__int64)v12, (_RTL_CRITICAL_SECTION *)a5);
  v11 = *a2;
  StartupFolderNotification::StartupFolderNotification((void **)v13 + 2, &v11, *a3, *a4, v9);
  *a1 = v13 + 16;
  a1[1] = v13;
  return a1;
}
