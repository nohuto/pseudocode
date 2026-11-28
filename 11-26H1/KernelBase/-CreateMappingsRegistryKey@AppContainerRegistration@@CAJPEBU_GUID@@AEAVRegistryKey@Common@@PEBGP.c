/*
 * XREFs of ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180123DB0
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006897C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800BA2C0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180107240 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z @ 0x180117CF4 (-SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x180124760 (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall AppContainerRegistration::CreateMappingsRegistryKey(
        struct _GUID *a1,
        void **a2,
        const unsigned __int16 *a3,
        void *a4,
        struct Common::RegistryKey *a5,
        unsigned __int16 *a6)
{
  __int64 v8; // r9
  unsigned int SubKey; // ebx
  int v10; // eax
  __int64 v11; // rdx
  HKEY v12; // rbx
  struct Common::RegistryKey *v13; // rdi
  HKEY v14; // rcx
  struct _SECURITY_ATTRIBUTES *v16; // [rsp+28h] [rbp-39h]
  HKEY v17; // [rsp+48h] [rbp-19h] BYREF
  void *v18; // [rsp+50h] [rbp-11h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+58h] [rbp-9h] BYREF
  _BYTE v20[48]; // [rsp+60h] [rbp-1h] BYREF
  struct _GUID **v21; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+4Fh]
  struct _GUID *v23; // [rsp+B8h] [rbp+57h] BYREF
  const unsigned __int16 *v24; // [rsp+C8h] [rbp+67h] BYREF

  v24 = a3;
  v23 = a1;
  v19 = off_180232AF8;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v20,
    (struct wil::details::IFailureCallback *)&v19,
    0LL,
    1);
  v17 = 0LL;
  v21 = &v23;
  SubKey = Common::RegistryKey::CreateSubKey(
             a2,
             L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
             983103,
             v8,
             v16,
             (struct Common::AutoHandleHKEY *)&v17);
  if ( (SubKey & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x168,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)SubKey,
      (__int64)"Key %ws",
      L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    goto LABEL_13;
  }
  LODWORD(v24) = 0;
  v18 = 0LL;
  v10 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
          v23,
          a4,
          0LL,
          0LL,
          0,
          (unsigned int *)&v24,
          &v18,
          (char *)a6);
  SubKey = v10;
  if ( v10 < 0 )
  {
    v11 = 377LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v10);
    Common::RegistryKey::DeleteSubKeyTree(
      (Common::RegistryKey *)a2,
      L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)SubKey);
    Common::GlobalHeap::Free(v18);
    goto LABEL_13;
  }
  v10 = Common::RegistryKey::SetKeySecurity(&v17, (SECURITY_INFORMATION)v24, v18);
  SubKey = v10;
  if ( v10 < 0 )
  {
    v11 = 380LL;
    goto LABEL_7;
  }
  v12 = v17;
  v13 = a5;
  v17 = 0LL;
  v14 = *(HKEY *)a5;
  if ( *(HKEY *)a5 != v12 )
  {
    if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v14);
    *(_QWORD *)v13 = v12;
  }
  Common::GlobalHeap::Free(v18);
  SubKey = 0;
LABEL_13:
  Common::RegistryKey::~RegistryKey(&v17);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
  return SubKey;
}
