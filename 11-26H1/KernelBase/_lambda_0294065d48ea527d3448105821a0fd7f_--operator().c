/*
 * XREFs of _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x180125650
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180064F8C (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003828 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180043354 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800A1F2C (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800A35A0 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180119B8C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x180124760 (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x18015C9B0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_0294065d48ea527d3448105821a0fd7f_::operator()(__int64 a1)
{
  int EffectiveToken; // ebx
  __int64 v3; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  void *const *v7; // rdx
  struct _SID *v8; // rbx
  const struct _GUID *v9; // rcx
  int v10; // eax
  unsigned int v11; // r14d
  LSTATUS v12; // edi
  HANDLE v13; // rcx
  bool v14; // cc
  char *v15; // r9
  struct _GUID *v16; // rcx
  int v17; // eax
  PSID *v18; // rcx
  int v19; // eax
  const char *v20; // rsi
  struct _SID *v21; // [rsp+30h] [rbp-20h] BYREF
  char *v22[2]; // [rsp+38h] [rbp-18h] BYREF
  int v23; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v25; // [rsp+88h] [rbp+38h] BYREF
  HKEY v26; // [rsp+90h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+98h] [rbp+48h] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  if ( EffectiveToken < 0 )
  {
    v3 = 762LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)EffectiveToken);
LABEL_4:
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return (unsigned int)EffectiveToken;
  }
  v25 = 0;
  EffectiveToken = AppContainerRegistration::IsAppContainerToken(hObject, &v25);
  if ( EffectiveToken < 0 )
  {
    v3 = 765LL;
    goto LABEL_3;
  }
  v21 = 0LL;
  if ( v25 )
  {
    v5 = (_QWORD *)(a1 + 8);
    EffectiveToken = AppContainerRegistration::GetAppContainerSidFromToken(
                       (const struct _GUID *)(*(_QWORD *)(a1 + 8) + 8LL),
                       hObject,
                       (void **)&v21);
    if ( EffectiveToken < 0 )
    {
      v6 = 770LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)EffectiveToken);
      Common::GlobalHeap::Free(v21);
      goto LABEL_4;
    }
    if ( v25 )
      goto LABEL_17;
  }
  v5 = (_QWORD *)(a1 + 8);
  EffectiveToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                     (const struct _GUID *)(*(_QWORD *)(a1 + 8) + 8LL),
                     hObject,
                     &v25,
                     &v21);
  if ( EffectiveToken < 0 )
  {
    v6 = 775LL;
    goto LABEL_12;
  }
  if ( v25 )
  {
LABEL_17:
    v7 = *(void *const **)a1;
    v8 = v21;
    v9 = (const struct _GUID *)(*v5 + 8LL);
    LODWORD(v26) = 0;
    v10 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(v9, *v7, v21, (int *)&v26);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30F,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v10);
      Common::GlobalHeap::Free(v8);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return v11;
    }
    if ( !(_DWORD)v26 )
    {
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x311,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)0x80070057LL);
      Common::GlobalHeap::Free(v8);
      v13 = hObject;
      v14 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_23:
      if ( v14 )
        CloseHandle(v13);
      return (unsigned int)v12;
    }
  }
  else
  {
    v8 = v21;
  }
  v15 = *(char **)(a1 + 16);
  v16 = (struct _GUID *)(*v5 + 8LL);
  v26 = 0LL;
  v17 = AppContainerRegistration::OpenMappingsRegistryKey(v16, v8, &v26, v15);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x315,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v17);
LABEL_29:
    Common::RegistryKey::~RegistryKey(&v26);
    Common::GlobalHeap::Free(v8);
    v13 = hObject;
    v14 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_23;
  }
  v18 = *(PSID **)a1;
  *(_OWORD *)v22 = 0LL;
  v23 = 0;
  v19 = Common::SidHelper::ConvertSidToString(*v18, (struct Common::StringBuffer *)v22);
  v12 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x318,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v19);
LABEL_32:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v22);
    goto LABEL_29;
  }
  v20 = v22[1];
  v12 = Common::RegistryKey::DeleteSubKeyTree(&v26, (const unsigned __int16 *)v22[1]);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x31A,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v12,
      (__int64)"Sid %ws",
      v20);
    goto LABEL_32;
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v22);
  Common::RegistryKey::~RegistryKey(&v26);
  Common::GlobalHeap::Free(v8);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
