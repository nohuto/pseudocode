/*
 * XREFs of BasepCreateLowBox @ 0x18009F5BC
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     CreateAppContainerToken @ 0x1801210B0 (CreateAppContainerToken.c)
 * Callees:
 *     GetPackageFamilyNameFromToken @ 0x180009B00 (GetPackageFamilyNameFromToken.c)
 *     BasepCreateTokenFromLowboxToken @ 0x18009E6C0 (BasepCreateTokenFromLowboxToken.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x18009FCF0 (AppModelPolicy_GetPolicy_Internal.c)
 *     GetSidSubAuthority @ 0x18009FEC0 (GetSidSubAuthority.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800A063C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     BasepCreateAppContainerObjectDirectories @ 0x18018D4B0 (BasepCreateAppContainerObjectDirectories.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepCreateLowBox(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  HANDLE *v3; // r14
  HANDLE v5; // rdi
  __int64 v6; // rsi
  int AppContainerObjectDirectories; // ebx
  ULONG HandleCount; // esi
  PSID v9; // rcx
  void *v10; // rdi
  NTSTATUS result; // eax
  void **v12; // r8
  void **v13; // r8
  _QWORD *Heap; // rax
  PSID v15; // rbx
  ULONG SubAuthority7; // r12d
  ULONG v17; // r15d
  ULONG v18; // r14d
  ULONG v19; // esi
  ULONG v20; // edi
  ULONG *SidSubAuthority; // rax
  char v22; // r8
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG CapabilityCount; // [rsp+28h] [rbp-D8h]
  struct _SID_AND_ATTRIBUTES *Capabilities; // [rsp+30h] [rbp-D0h]
  _QWORD *P; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  ULONG v28; // [rsp+70h] [rbp-90h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+74h] [rbp-8Ch] BYREF
  int TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  PSID Sid; // [rsp+80h] [rbp-80h] BYREF
  int v32; // [rsp+88h] [rbp-78h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+8Ch] [rbp-74h] BYREF
  HANDLE v34; // [rsp+90h] [rbp-70h] BYREF
  int v35; // [rsp+98h] [rbp-68h]
  HANDLE TokenHandlea; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-58h]
  HANDLE v38; // [rsp+B0h] [rbp-50h]
  __int128 v39; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v40; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v41; // [rsp+D8h] [rbp-28h] BYREF
  PSID v42; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE v43; // [rsp+E8h] [rbp-18h]
  __int64 v44; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-8h] BYREF
  HANDLE *v46; // [rsp+100h] [rbp+0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp+8h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+138h] [rbp+38h] BYREF
  HANDLE Handles[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v50; // [rsp+150h] [rbp+50h]
  __int128 v51; // [rsp+160h] [rbp+60h]
  HANDLE v52; // [rsp+170h] [rbp+70h]
  WCHAR packageFamilyName[72]; // [rsp+180h] [rbp+80h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+210h] [rbp+110h] BYREF

  v46 = a3;
  v43 = TokenHandle;
  v3 = a3;
  v34 = 0LL;
  v39 = 0uLL;
  v5 = TokenHandle;
  TokenInformation = 0;
  Handle = 0LL;
  v28 = 0;
  v38 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v40 = 0uLL;
  v41 = 0LL;
  TokenHandlea = 0LL;
  *(_OWORD *)Handles = 0LL;
  v52 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  memset_0(ParentAppContainerSid, 0, 0x4CuLL);
  Sid = 0LL;
  packageFamilyNameLength = 65;
  v32 = 1179650;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v42 = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  if ( !*(_QWORD *)a2 )
    return -1073741811;
  v6 = *(_QWORD *)(a2 + 8);
  v27 = v6;
  v35 = *(_DWORD *)(a2 + 16);
  if ( !ValuesQueried )
  {
    RtlQueryRegistryValuesEx(
      2u,
      L"Session Manager\\NamespaceSeparation",
      (PRTL_QUERY_REGISTRY_TABLE)&BnoRegistryConfigurationTable,
      0LL,
      0LL);
    if ( InteractiveUserNameSpaceSeparation )
    {
      AppcontainerUserNameSpaceSeparation = 1;
      InteractiveUserNameSpaceSeparation = 1;
    }
    ValuesQueried = 1;
  }
  if ( !v5 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
      result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &v34);
    else
      result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &v34);
    if ( result < 0 )
      return result;
    v5 = v34;
    v43 = v34;
  }
  P = 0LL;
  if ( *(_DWORD *)(a2 + 16) && !*(_QWORD *)(a2 + 8) )
  {
    AppContainerObjectDirectories = -1073741811;
    goto LABEL_62;
  }
  AppContainerObjectDirectories = NtQueryInformationToken(v5, TokenIsAppContainer, &TokenInformation, 4u, &v28);
  if ( AppContainerObjectDirectories < 0 )
  {
LABEL_62:
    v10 = 0LL;
    goto LABEL_16;
  }
  v44 = 0LL;
  v45 = 0LL;
  AppModelPolicy_GetPolicy_Internal((_DWORD)v5, 33, (unsigned int)&v32, (unsigned int)&v45, (__int64)&v44);
  HandleCount = 6;
  if ( TokenInformation )
  {
    v28 = 76;
    result = NtQueryInformationToken(v5, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &v28);
    AppContainerObjectDirectories = result;
    if ( result < 0 )
      return result;
    if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *(PSID *)a2) )
    {
      v22 = 1;
      goto LABEL_54;
    }
    AppContainerObjectDirectories = BasepCreateTokenFromLowboxToken(v5, a2, &TokenHandlea);
    if ( AppContainerObjectDirectories >= 0 )
    {
LABEL_53:
      v22 = 0;
LABEL_54:
      if ( TokenInformation && !v22 )
      {
LABEL_13:
        *v3 = TokenHandlea;
        goto LABEL_14;
      }
LABEL_8:
      AppContainerObjectDirectories = BasepCreateAppContainerObjectDirectories(
                                        *(PSID *)a2,
                                        v5,
                                        (__int64)&v39,
                                        (__int64)&v39 + 8,
                                        (__int64)&v40,
                                        (__int64)&v40 + 8,
                                        (__int64)&v41);
      if ( AppContainerObjectDirectories < 0 )
        goto LABEL_14;
      v9 = *(PSID *)a2;
      Handles[0] = Handle;
      Handles[1] = v38;
      v50 = v39;
      v51 = v40;
      AppContainerObjectDirectories = RtlGetAppContainerSidType(v9, &AppContainerSidType);
      if ( AppContainerObjectDirectories < 0 )
        goto LABEL_14;
      if ( AppContainerSidType == ChildAppContainerSidType )
      {
        HandleCount = 7;
        v52 = v41;
      }
      ObjectAttributes.Length = 48;
      Capabilities = *(struct _SID_AND_ATTRIBUTES **)(a2 + 8);
      CapabilityCount = *(_DWORD *)(a2 + 16);
      ReturnLength = *(PULONG *)a2;
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      AppContainerObjectDirectories = NtCreateLowBoxToken(
                                        &TokenHandlea,
                                        v5,
                                        0xF01FFu,
                                        &ObjectAttributes,
                                        ReturnLength,
                                        CapabilityCount,
                                        Capabilities,
                                        HandleCount,
                                        Handles);
      if ( AppContainerObjectDirectories < 0 )
        goto LABEL_14;
      goto LABEL_13;
    }
LABEL_61:
    v6 = v27;
    goto LABEL_62;
  }
  if ( v32 != 2162689 )
    goto LABEL_8;
  if ( GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName) > 0 )
    AppContainerObjectDirectories = (unsigned __int16)GetPackageFamilyNameFromToken(
                                                        v5,
                                                        &packageFamilyNameLength,
                                                        packageFamilyName) | 0xC0070000;
  else
    AppContainerObjectDirectories = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  if ( AppContainerObjectDirectories < 0 )
    goto LABEL_61;
  AppContainerObjectDirectories = (int)ARI::Internal::PackageSidFromFamilyName(
                                         packageFamilyName,
                                         (const unsigned __int16 *)&Sid,
                                         v12) > 0
                                ? (unsigned __int16)ARI::Internal::PackageSidFromFamilyName(
                                                      packageFamilyName,
                                                      (const unsigned __int16 *)&Sid,
                                                      v13) | 0xC0070000
                                : ARI::Internal::PackageSidFromFamilyName(
                                    packageFamilyName,
                                    (const unsigned __int16 *)&Sid,
                                    v13);
  if ( AppContainerObjectDirectories < 0 )
    goto LABEL_61;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (unsigned int)(*(_DWORD *)(a2 + 16) + 1));
  P = Heap;
  v10 = Heap;
  if ( !Heap )
  {
    AppContainerObjectDirectories = -1073741801;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a2 + 16) )
    memcpy_0(Heap, *(const void **)(a2 + 8), 16LL * *(unsigned int *)(a2 + 16));
  v15 = Sid;
  SubAuthority7 = *GetSidSubAuthority(Sid, 7u);
  v17 = *GetSidSubAuthority(v15, 6u);
  v18 = *GetSidSubAuthority(v15, 5u);
  v19 = *GetSidSubAuthority(v15, 4u);
  v20 = *GetSidSubAuthority(v15, 3u);
  LODWORD(v15) = *GetSidSubAuthority(v15, 2u);
  SidSubAuthority = GetSidSubAuthority(Sid, 1u);
  AppContainerObjectDirectories = RtlAllocateAndInitializeSid(
                                    &IdentifierAuthority,
                                    8u,
                                    3u,
                                    *SidSubAuthority,
                                    (ULONG)v15,
                                    v20,
                                    v19,
                                    v18,
                                    v17,
                                    SubAuthority7,
                                    &v42);
  if ( AppContainerObjectDirectories >= 0 )
  {
    HandleCount = 6;
    v5 = v43;
    v3 = v46;
    P[2 * *(unsigned int *)(a2 + 16)] = v42;
    LODWORD(P[2 * (unsigned int)(*(_DWORD *)(a2 + 16))++ + 1]) = 4;
    *(_QWORD *)(a2 + 8) = P;
    goto LABEL_53;
  }
LABEL_14:
  v10 = P;
LABEL_15:
  v6 = v27;
LABEL_16:
  if ( Handle )
    NtClose(Handle);
  if ( v38 )
    NtClose(v38);
  if ( (_QWORD)v39 )
    NtClose((HANDLE)v39);
  if ( *((_QWORD *)&v39 + 1) )
    NtClose(*((HANDLE *)&v39 + 1));
  if ( (_QWORD)v40 )
    NtClose((HANDLE)v40);
  if ( *((_QWORD *)&v40 + 1) )
    NtClose(*((HANDLE *)&v40 + 1));
  if ( v41 )
    NtClose(v41);
  if ( v34 )
    NtClose(v34);
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v42 )
    RtlFreeSid(v42);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  *(_DWORD *)(a2 + 16) = v35;
  result = AppContainerObjectDirectories;
  *(_QWORD *)(a2 + 8) = v6;
  return result;
}
