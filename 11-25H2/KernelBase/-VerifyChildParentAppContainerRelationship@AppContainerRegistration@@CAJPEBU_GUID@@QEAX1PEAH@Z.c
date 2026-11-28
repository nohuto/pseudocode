/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x180156D90
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x1801221DC (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     ?DeleteSid@Common@@YAXPEAU_SID@@@Z @ 0x1800290D4 (-DeleteSid@Common@@YAXPEAU_SID@@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180086690 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AE4EC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        struct _GUID *a1,
        void *const a2,
        void *const a3,
        int *a4)
{
  int IsChildAppContainerSid; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  NTSTATUS AppContainerParent; // eax
  struct _SID *v12; // rdx
  BOOLEAN v13; // al
  Common *v14; // rcx
  struct _SID *v15; // rdx
  int v17; // [rsp+20h] [rbp-50h] BYREF
  PSID AppContainerSidParent; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+30h] [rbp-40h] BYREF
  _BYTE v20[48]; // [rsp+38h] [rbp-38h] BYREF
  struct _GUID **v21; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct _GUID *v23; // [rsp+90h] [rbp+20h] BYREF

  v23 = a1;
  v19 = off_180234650;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v20,
    (struct wil::details::IFailureCallback *)&v19,
    0LL,
    1);
  v17 = 0;
  v21 = &v23;
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(v23, a2, &v17);
  v8 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    v9 = (unsigned int)IsChildAppContainerSid;
    v10 = 153LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v9);
    goto LABEL_9;
  }
  if ( !v17 )
  {
    v8 = -2147024809;
    v10 = 154LL;
    v9 = 2147942487LL;
    goto LABEL_5;
  }
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
  if ( AppContainerParent >= 0 )
  {
    v13 = RtlEqualSid(AppContainerSidParent, a3);
    v14 = (Common *)AppContainerSidParent;
    *a4 = v13;
    Common::DeleteSid(v14, v15);
    v8 = 0;
  }
  else
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x9E,
           (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)AppContainerParent);
    Common::DeleteSid((Common *)AppContainerSidParent, v12);
  }
LABEL_9:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
  return v8;
}
