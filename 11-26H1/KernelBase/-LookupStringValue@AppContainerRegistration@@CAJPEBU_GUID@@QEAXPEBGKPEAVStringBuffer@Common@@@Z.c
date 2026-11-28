/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800681E4
 * Callers:
 *     ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1801002FC (-LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010A1D4 (-LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180067EA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        struct _GUID *a1,
        void *const a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct Common::StringBuffer *a5)
{
  int StringValue; // ebx
  int v10; // [rsp+30h] [rbp-31h]
  HKEY hKey[2]; // [rsp+40h] [rbp-21h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+50h] [rbp-11h] BYREF
  _QWORD v13[3]; // [rsp+58h] [rbp-9h] BYREF
  int v14; // [rsp+70h] [rbp+Fh]
  __int64 v15; // [rsp+78h] [rbp+17h]
  char v16; // [rsp+80h] [rbp+1Fh]
  struct _GUID **v17; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]
  struct _GUID *v19; // [rsp+C0h] [rbp+5Fh] BYREF

  v19 = a1;
  v12 = off_1801A9CC0;
  v13[0] = 0LL;
  v13[1] = &v12;
  v13[2] = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  v17 = &v19;
  hKey[0] = 0LL;
  StringValue = AppContainerRegistration::OpenAppContainerKey(v19, a2, (struct Common::RegistryKey *)hKey);
  if ( StringValue < 0 )
  {
    if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey[0]);
  }
  else
  {
    StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)hKey, a3, a4, a5, 0LL);
    if ( StringValue < 0 )
    {
      v10 = a4;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x154,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)StringValue,
        (__int64)"Name %ws len %u",
        (const char *)a3,
        v10);
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)hKey);
    }
    else
    {
      if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey[0]);
      StringValue = 0;
    }
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  return (unsigned int)StringValue;
}
