/*
 * XREFs of BasepCreateLowBox @ 0x1800F8C98
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     CreateAppContainerToken @ 0x18011DC00 (CreateAppContainerToken.c)
 * Callees:
 *     GetPackageFamilyNameFromToken @ 0x180004140 (GetPackageFamilyNameFromToken.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086EA4 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     GetSidSubAuthority @ 0x1800E15B0 (GetSidSubAuthority.c)
 *     BasepCreateTokenFromLowboxToken @ 0x18011D938 (BasepCreateTokenFromLowboxToken.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     BasepCreateAppContainerObjectDirectories @ 0x18018E3C8 (BasepCreateAppContainerObjectDirectories.c)
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline @ 0x18018F3A8 (Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepCreateLowBox(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  HANDLE *v3; // r15
  HANDLE v5; // rdi
  char v6; // r14
  __int64 v7; // rsi
  NTSTATUS result; // eax
  int TokenFromLowboxToken; // ebx
  NTSTATUS v10; // eax
  char v11; // cl
  ULONG Flags; // eax
  int v13; // ebx
  ULONG v14; // esi
  void *v15; // rdi
  void **v16; // r8
  void **v17; // r8
  PVOID Heap; // rax
  PSID v19; // rbx
  ULONG SubAuthority7; // r12d
  ULONG SubAuthority6; // r15d
  ULONG v22; // r14d
  ULONG v23; // esi
  ULONG v24; // edi
  ULONG *SidSubAuthority; // rax
  PSID v26; // rcx
  PVOID Environment; // [rsp+20h] [rbp-E0h]
  ULONG DynamicId; // [rsp+28h] [rbp-D8h]
  struct _SID_AND_ATTRIBUTES *PkgClaim; // [rsp+30h] [rbp-D0h]
  PVOID v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  ULONG ReturnLength; // [rsp+78h] [rbp-88h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+7Ch] [rbp-84h] BYREF
  int TokenInformation; // [rsp+80h] [rbp-80h] BYREF
  PSID Sid; // [rsp+88h] [rbp-78h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+90h] [rbp-70h] BYREF
  HANDLE TokenHandlea; // [rsp+98h] [rbp-68h] BYREF
  int v38; // [rsp+A0h] [rbp-60h]
  unsigned __int64 AttributesPresent; // [rsp+A8h] [rbp-58h] BYREF
  _PS_PKG_CLAIM v40; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v41; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-40h]
  HANDLE v43; // [rsp+C8h] [rbp-38h]
  __int128 v44; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v45; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE v46; // [rsp+F0h] [rbp-10h] BYREF
  PSID v47; // [rsp+F8h] [rbp-8h] BYREF
  HANDLE v48; // [rsp+100h] [rbp+0h]
  HANDLE *v49; // [rsp+108h] [rbp+8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+140h] [rbp+40h] BYREF
  HANDLE Handles[2]; // [rsp+148h] [rbp+48h] BYREF
  __int128 v53; // [rsp+158h] [rbp+58h]
  __int128 v54; // [rsp+168h] [rbp+68h]
  HANDLE v55; // [rsp+178h] [rbp+78h]
  WCHAR packageFamilyName[72]; // [rsp+180h] [rbp+80h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+210h] [rbp+110h] BYREF

  v49 = a3;
  v48 = TokenHandle;
  TokenHandlea = 0LL;
  v3 = a3;
  v44 = 0uLL;
  TokenInformation = 0;
  v5 = TokenHandle;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ReturnLength = 0;
  v43 = 0LL;
  v45 = 0uLL;
  v46 = 0LL;
  v41 = 0LL;
  *(_OWORD *)Handles = 0LL;
  v55 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  memset_0(ParentAppContainerSid, 0, 0x4CuLL);
  v6 = 0;
  v7 = *(_QWORD *)(a2 + 8);
  v31 = v7;
  v38 = *(_DWORD *)(a2 + 16);
  Sid = 0LL;
  packageFamilyNameLength = 65;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v47 = 0LL;
  v30 = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  if ( !*(_QWORD *)a2 )
    return -1073741811;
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
      result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &TokenHandlea);
    else
      result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &TokenHandlea);
    if ( result < 0 )
      return result;
    v5 = TokenHandlea;
    v48 = TokenHandlea;
  }
  if ( !*(_DWORD *)(a2 + 16) || *(_QWORD *)(a2 + 8) )
  {
    TokenFromLowboxToken = NtQueryInformationToken(v5, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
    if ( TokenFromLowboxToken < 0 )
      goto LABEL_48;
    AttributesPresent = 0LL;
    v40 = 0LL;
    v10 = RtlQueryPackageClaims(v5, 0LL, 0LL, 0LL, 0LL, 0LL, &v40, &AttributesPresent);
    if ( v10 == -1073741275 )
    {
      v11 = 0;
      Flags = 0;
      AttributesPresent = 0LL;
      v40.Flags = 0;
    }
    else
    {
      v13 = 0;
      if ( v10 < 0 )
        goto LABEL_42;
      v11 = AttributesPresent;
      Flags = v40.Flags;
    }
    if ( (v11 & 1) != 0 )
    {
      if ( (v11 & 8) != 0 )
      {
        v13 = 2162688;
      }
      else if ( (Flags & 0x10000) != 0 )
      {
        v13 = 2162688;
      }
      else if ( (Flags & 0x4000) != 0 )
      {
        v13 = 2162689;
      }
      else if ( (Flags & 4) != 0 )
      {
        v13 = 2162689;
      }
      else if ( (Flags & 0x400) != 0 )
      {
        v13 = 2162688;
      }
      else if ( (Flags & 0x800) != 0 )
      {
        v13 = 2162689;
      }
      else if ( (Flags & 0x40) != 0 )
      {
        v13 = 2162688;
      }
      else if ( (Flags & 8) != 0 )
      {
        v13 = 2162688;
      }
      else
      {
        v13 = 2162688;
        if ( (Flags & 0x40000) != 0 )
          v13 = 2162688;
      }
    }
    else
    {
      v13 = 2162688;
    }
    Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline();
LABEL_42:
    v14 = 6;
    if ( TokenInformation )
    {
      ReturnLength = 76;
      result = NtQueryInformationToken(v5, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &ReturnLength);
      TokenFromLowboxToken = result;
      if ( result < 0 )
        return result;
      if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *(PSID *)a2) )
      {
        v6 = 1;
        goto LABEL_89;
      }
      TokenFromLowboxToken = BasepCreateTokenFromLowboxToken(v5);
      if ( TokenFromLowboxToken >= 0 )
        goto LABEL_89;
    }
    else
    {
      if ( v13 != 2162689 )
        goto LABEL_91;
      if ( GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName) > 0 )
        TokenFromLowboxToken = (unsigned __int16)GetPackageFamilyNameFromToken(
                                                   v5,
                                                   &packageFamilyNameLength,
                                                   packageFamilyName) | 0xC0070000;
      else
        TokenFromLowboxToken = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
      if ( TokenFromLowboxToken >= 0 )
      {
        TokenFromLowboxToken = (int)ARI::Internal::PackageSidFromFamilyName(
                                      packageFamilyName,
                                      (unsigned __int16 *)&Sid,
                                      v16) > 0
                             ? (unsigned __int16)ARI::Internal::PackageSidFromFamilyName(
                                                   packageFamilyName,
                                                   (unsigned __int16 *)&Sid,
                                                   v17) | 0xC0070000
                             : ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (unsigned __int16 *)&Sid, v17);
        if ( TokenFromLowboxToken >= 0 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (unsigned int)(*(_DWORD *)(a2 + 16) + 1));
          v30 = Heap;
          v15 = Heap;
          if ( !Heap )
          {
            TokenFromLowboxToken = -1073741801;
LABEL_84:
            v7 = v31;
            goto LABEL_49;
          }
          if ( *(_DWORD *)(a2 + 16) )
            memcpy_0(Heap, *(const void **)(a2 + 8), 16LL * *(unsigned int *)(a2 + 16));
          v19 = Sid;
          SubAuthority7 = *GetSidSubAuthority(Sid, 7u);
          SubAuthority6 = *GetSidSubAuthority(v19, 6u);
          v22 = *GetSidSubAuthority(v19, 5u);
          v23 = *GetSidSubAuthority(v19, 4u);
          v24 = *GetSidSubAuthority(v19, 3u);
          LODWORD(v19) = *GetSidSubAuthority(v19, 2u);
          SidSubAuthority = GetSidSubAuthority(Sid, 1u);
          TokenFromLowboxToken = RtlAllocateAndInitializeSid(
                                   &IdentifierAuthority,
                                   8u,
                                   3u,
                                   *SidSubAuthority,
                                   (ULONG)v19,
                                   v24,
                                   v23,
                                   v22,
                                   SubAuthority6,
                                   SubAuthority7,
                                   &v47);
          if ( TokenFromLowboxToken < 0 )
          {
LABEL_97:
            v15 = v30;
            goto LABEL_84;
          }
          v14 = 6;
          v6 = 0;
          v5 = v48;
          v3 = v49;
          *((_QWORD *)v30 + 2 * *(unsigned int *)(a2 + 16)) = v47;
          *((_DWORD *)v30 + 4 * (unsigned int)(*(_DWORD *)(a2 + 16))++ + 2) = 4;
          *(_QWORD *)(a2 + 8) = v30;
LABEL_89:
          if ( TokenInformation && !v6 )
          {
LABEL_96:
            *v3 = v41;
            goto LABEL_97;
          }
LABEL_91:
          TokenFromLowboxToken = BasepCreateAppContainerObjectDirectories(
                                   *(PSID *)a2,
                                   v5,
                                   (__int64)&v44,
                                   (__int64)&v44 + 8,
                                   (__int64)&v45,
                                   (__int64)&v45 + 8,
                                   (__int64)&v46);
          if ( TokenFromLowboxToken < 0 )
            goto LABEL_97;
          v26 = *(PSID *)a2;
          Handles[0] = Handle;
          Handles[1] = v43;
          v53 = v44;
          v54 = v45;
          TokenFromLowboxToken = RtlGetAppContainerSidType(v26, &AppContainerSidType);
          if ( TokenFromLowboxToken < 0 )
            goto LABEL_97;
          if ( AppContainerSidType == ChildAppContainerSidType )
          {
            v14 = 7;
            v55 = v46;
          }
          ObjectAttributes.Length = 48;
          PkgClaim = *(struct _SID_AND_ATTRIBUTES **)(a2 + 8);
          DynamicId = *(_DWORD *)(a2 + 16);
          Environment = *(PVOID *)a2;
          memset(&ObjectAttributes.RootDirectory, 0, 20);
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          TokenFromLowboxToken = NtCreateLowBoxToken(
                                   &v41,
                                   v5,
                                   0xF01FFu,
                                   &ObjectAttributes,
                                   Environment,
                                   DynamicId,
                                   PkgClaim,
                                   v14,
                                   Handles);
          if ( TokenFromLowboxToken < 0 )
            goto LABEL_97;
          goto LABEL_96;
        }
      }
    }
    v7 = v31;
    goto LABEL_48;
  }
  TokenFromLowboxToken = -1073741811;
LABEL_48:
  v15 = 0LL;
LABEL_49:
  if ( Handle )
    NtClose(Handle);
  if ( v43 )
    NtClose(v43);
  if ( (_QWORD)v44 )
    NtClose((HANDLE)v44);
  if ( *((_QWORD *)&v44 + 1) )
    NtClose(*((HANDLE *)&v44 + 1));
  if ( (_QWORD)v45 )
    NtClose((HANDLE)v45);
  if ( *((_QWORD *)&v45 + 1) )
    NtClose(*((HANDLE *)&v45 + 1));
  if ( v46 )
    NtClose(v46);
  if ( TokenHandlea )
    NtClose(TokenHandlea);
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v47 )
    RtlFreeSid(v47);
  if ( v15 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  *(_DWORD *)(a2 + 16) = v38;
  result = TokenFromLowboxToken;
  *(_QWORD *)(a2 + 8) = v7;
  return result;
}
