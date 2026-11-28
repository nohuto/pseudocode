/*
 * XREFs of ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x1800693BC
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z @ 0x1800A217C (-SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@S.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x18015C9B0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::IsChildAppContainerSid(const struct _GUID *a1, void *const a2, int *a3)
{
  NTSTATUS v5; // eax
  int v6; // eax
  unsigned int v8; // ebx
  int v9; // [rsp+20h] [rbp-50h]
  char *v10; // [rsp+28h] [rbp-48h]
  __int64 (__fastcall **v11)(); // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  char v15; // [rsp+60h] [rbp-10h]
  const struct _GUID **v16; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  const struct _GUID *v18; // [rsp+80h] [rbp+10h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+98h] [rbp+28h] BYREF

  v18 = a1;
  v12[0] = 0LL;
  v11 = &off_1801A9CE0;
  v12[2] = 0LL;
  v12[1] = &v11;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (__int64)a2);
  AppContainerSidType = NotAppContainerSidType;
  v16 = &v18;
  v5 = RtlGetAppContainerSidType(a2, &AppContainerSidType);
  if ( v5 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x7E,
           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)v5,
           v9);
  }
  else
  {
    v6 = 1;
    if ( AppContainerSidType == ChildAppContainerSidType )
    {
LABEL_5:
      *a3 = v6;
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
      return 0LL;
    }
    if ( AppContainerSidType == ParentAppContainerSidType )
    {
      v6 = 0;
      goto LABEL_5;
    }
    LODWORD(v10) = AppContainerSidType;
    v8 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      (__int64)"SidType %u",
      v10);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  return v8;
}
