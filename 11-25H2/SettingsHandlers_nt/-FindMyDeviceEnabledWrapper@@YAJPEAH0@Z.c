/*
 * XREFs of ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x18024E2FC
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18024E4B4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18009422C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FindMyDeviceEnabledWrapper(int *a1, int *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int (*v7)(int *, int *); // rax
  HMODULE v8; // rcx
  HMODULE Library; // rax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0;
  if ( !a1 )
  {
    v4 = 122LL;
LABEL_3:
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80070057LL);
    return v5;
  }
  if ( !a2 )
  {
    v4 = 123LL;
    goto LABEL_3;
  }
  *a1 = 0;
  *a2 = 0;
  if ( !g_mdmCommonDll || (v7 = g_fnMdmCommon_MdmIsFindMyDeviceEnabled) == 0LL )
  {
    EnterCriticalSection(&g_csMdmCommonDllLock);
    v8 = g_mdmCommonDll;
    v16 = &g_csMdmCommonDllLock;
    if ( !g_mdmCommonDll )
    {
      Library = LoadLibraryExW(L"mdmcommon.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        &g_mdmCommonDll,
        Library);
      v8 = g_mdmCommonDll;
      if ( !g_mdmCommonDll )
      {
        v10 = 138LL;
LABEL_12:
        v5 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)0x80004005LL);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
        return v5;
      }
    }
    if ( !g_fnMdmCommon_MdmIsFindMyDeviceEnabled )
    {
      g_fnMdmCommon_MdmIsFindMyDeviceEnabled = (int (*)(int *, int *))GetProcAddress(v8, "MdmIsFindMyDeviceEnabled");
      if ( !g_fnMdmCommon_MdmIsFindMyDeviceEnabled )
      {
        v10 = 144LL;
        goto LABEL_12;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
    v7 = g_fnMdmCommon_MdmIsFindMyDeviceEnabled;
  }
  v11 = ((__int64 (__fastcall *)(int *, int *))v7)(&v14, &v15);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *a1 = v14;
    *a2 = v15;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
}
