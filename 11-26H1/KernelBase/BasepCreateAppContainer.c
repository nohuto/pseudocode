/*
 * XREFs of BasepCreateAppContainer @ 0x18018CDB0
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     CreateAppContainerToken @ 0x1801210B0 (CreateAppContainerToken.c)
 * Callees:
 *     GetPackageFamilyNameFromToken @ 0x180009B00 (GetPackageFamilyNameFromToken.c)
 *     BasepCreateTokenFromLowboxToken @ 0x18009E6C0 (BasepCreateTokenFromLowboxToken.c)
 *     AppModelPolicy_GetPolicy @ 0x18009F584 (AppModelPolicy_GetPolicy.c)
 *     GetSidSubAuthority @ 0x18009FEC0 (GetSidSubAuthority.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800A063C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     BasepCreateAppContainerObjectDirectories @ 0x18018D4B0 (BasepCreateAppContainerObjectDirectories.c)
 *     BasepVerifyIsSameAppContainer @ 0x18018E024 (BasepVerifyIsSameAppContainer.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepCreateAppContainer(__int64 a1, char a2, HANDLE *a3)
{
  char v3; // r12
  __int64 v6; // r13
  __int64 v7; // r14
  int v8; // r15d
  HANDLE v9; // rdi
  NTSTATUS result; // eax
  void *v11; // rsi
  int AppContainerObjectDirectories; // ebx
  PSID *v13; // r14
  ULONG v14; // r15d
  NTSTATUS IsSameAppContainer; // eax
  void **v16; // r8
  void **v17; // r8
  PVOID v18; // rax
  PSID v19; // rbx
  ULONG SubAuthority7; // r12d
  ULONG SubAuthority6; // r15d
  ULONG SubAuthority5; // r14d
  ULONG SubAuthority4; // esi
  ULONG SubAuthority3; // edi
  ULONG *SidSubAuthority; // rax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  PVOID Heap; // rax
  PVOID v29; // rdi
  __int64 v30; // rax
  int v32; // [rsp+64h] [rbp-9Ch]
  __int64 v33; // [rsp+70h] [rbp-90h]
  ULONG ReturnLength; // [rsp+78h] [rbp-88h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+7Ch] [rbp-84h] BYREF
  int TokenInformation; // [rsp+80h] [rbp-80h] BYREF
  PVOID v37; // [rsp+88h] [rbp-78h] BYREF
  PSID pSid; // [rsp+90h] [rbp-70h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+98h] [rbp-68h] BYREF
  HANDLE TokenHandle; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v41; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-50h]
  HANDLE v43; // [rsp+B8h] [rbp-48h]
  __int128 v44; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE v46; // [rsp+E0h] [rbp-20h] BYREF
  PSID Sid; // [rsp+E8h] [rbp-18h] BYREF
  HANDLE v48; // [rsp+F0h] [rbp-10h]
  HANDLE *v49; // [rsp+F8h] [rbp-8h]
  __int64 v50; // [rsp+100h] [rbp+0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp+8h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+138h] [rbp+38h] BYREF
  HANDLE Handles[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v54; // [rsp+150h] [rbp+50h]
  __int128 v55; // [rsp+160h] [rbp+60h]
  HANDLE v56; // [rsp+170h] [rbp+70h]
  WCHAR packageFamilyName[72]; // [rsp+180h] [rbp+80h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+210h] [rbp+110h] BYREF

  v3 = 0;
  v49 = a3;
  v50 = a1;
  TokenHandle = 0LL;
  v44 = 0uLL;
  TokenInformation = 0;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ReturnLength = 0;
  v43 = 0LL;
  v45 = 0uLL;
  v46 = 0LL;
  v41 = 0LL;
  *(_OWORD *)Handles = 0LL;
  v56 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  memset_0(ParentAppContainerSid, 0, 0x4CuLL);
  v6 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_DWORD *)(v6 + 32);
  AppContainerSidType = NotAppContainerSidType;
  *a3 = 0LL;
  v9 = *(HANDLE *)(v6 + 8);
  pSid = 0LL;
  packageFamilyNameLength = 65;
  LODWORD(v37) = 1179650;
  v33 = v7;
  v32 = v8;
  v48 = v9;
  if ( v9 )
  {
LABEL_7:
    v11 = 0LL;
    if ( *(_DWORD *)(v6 + 32) && !*(_QWORD *)(v6 + 24) )
    {
      AppContainerObjectDirectories = -1073741811;
LABEL_51:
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
      if ( TokenHandle )
        NtClose(TokenHandle);
      if ( pSid )
        RtlFreeSid(pSid);
      if ( Sid )
        RtlFreeSid(Sid);
      if ( v11 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      *(_QWORD *)(v6 + 24) = v7;
      *(_DWORD *)(v6 + 32) = v8;
      return AppContainerObjectDirectories;
    }
    AppContainerObjectDirectories = NtQueryInformationToken(
                                      v9,
                                      TokenIsAppContainer,
                                      &TokenInformation,
                                      4u,
                                      &ReturnLength);
    if ( AppContainerObjectDirectories < 0 )
      goto LABEL_51;
    v13 = (PSID *)(v6 + 16);
    AppModelPolicy_GetPolicy((int)v9, 33, (int)&v37);
    v14 = 6;
    if ( TokenInformation )
    {
      ReturnLength = 76;
      result = NtQueryInformationToken(v9, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &ReturnLength);
      AppContainerObjectDirectories = result;
      if ( result < 0 )
        return result;
      if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *v13) )
      {
        v3 = 1;
      }
      else
      {
        if ( a2 )
          IsSameAppContainer = BasepCreateTokenFromLowboxToken(v9, v6 + 16, &v41);
        else
          IsSameAppContainer = BasepVerifyIsSameAppContainer(v9);
        AppContainerObjectDirectories = IsSameAppContainer;
        if ( IsSameAppContainer < 0 )
          goto LABEL_50;
      }
    }
    else
    {
      if ( (_DWORD)v37 != 2162689 )
      {
LABEL_39:
        AppContainerObjectDirectories = BasepCreateAppContainerObjectDirectories(
                                          *v13,
                                          v9,
                                          (__int64)&v44,
                                          (__int64)&v44 + 8,
                                          (__int64)&v45,
                                          (__int64)&v45 + 8,
                                          (__int64)&v46);
        if ( AppContainerObjectDirectories < 0 )
          goto LABEL_50;
        Handles[0] = Handle;
        Handles[1] = v43;
        v54 = v44;
        v55 = v45;
        AppContainerObjectDirectories = RtlGetAppContainerSidType(*v13, &AppContainerSidType);
        if ( AppContainerObjectDirectories < 0 )
          goto LABEL_50;
        if ( AppContainerSidType == ChildAppContainerSidType )
        {
          v14 = 7;
          v56 = v46;
        }
        if ( a2 )
        {
          ObjectAttributes.Length = 48;
          memset(&ObjectAttributes.RootDirectory, 0, 20);
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v27 = NtCreateLowBoxToken(
                  &v41,
                  v9,
                  0xF01FFu,
                  &ObjectAttributes,
                  *v13,
                  *(_DWORD *)(v6 + 32),
                  *(PSID_AND_ATTRIBUTES *)(v6 + 24),
                  v14,
                  Handles);
          v7 = v33;
          AppContainerObjectDirectories = v27;
          v8 = v32;
          if ( v27 >= 0 )
            *v49 = v41;
          goto LABEL_51;
        }
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * v14);
        v29 = Heap;
        if ( Heap )
        {
          memcpy_0(Heap, Handles, 8LL * v14);
          v30 = v50;
          *(_QWORD *)(v50 + 16) = v29;
          *(_DWORD *)(v30 + 24) = v14;
          return AppContainerObjectDirectories;
        }
        AppContainerObjectDirectories = -1073741801;
LABEL_50:
        v8 = v32;
        v7 = v33;
        goto LABEL_51;
      }
      if ( GetPackageFamilyNameFromToken(v9, &packageFamilyNameLength, packageFamilyName) > 0 )
        AppContainerObjectDirectories = (unsigned __int16)GetPackageFamilyNameFromToken(
                                                            v9,
                                                            &packageFamilyNameLength,
                                                            packageFamilyName) | 0xC0070000;
      else
        AppContainerObjectDirectories = GetPackageFamilyNameFromToken(v9, &packageFamilyNameLength, packageFamilyName);
      if ( AppContainerObjectDirectories < 0 )
        goto LABEL_50;
      AppContainerObjectDirectories = (int)ARI::Internal::PackageSidFromFamilyName(
                                             packageFamilyName,
                                             (unsigned __int16 *)&pSid,
                                             v16) > 0
                                    ? (unsigned __int16)ARI::Internal::PackageSidFromFamilyName(
                                                          packageFamilyName,
                                                          (unsigned __int16 *)&pSid,
                                                          v17) | 0xC0070000
                                    : ARI::Internal::PackageSidFromFamilyName(
                                        packageFamilyName,
                                        (unsigned __int16 *)&pSid,
                                        v17);
      if ( AppContainerObjectDirectories < 0 )
        goto LABEL_50;
      v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (unsigned int)(*(_DWORD *)(v6 + 32) + 1));
      v37 = v18;
      if ( !v18 )
      {
        AppContainerObjectDirectories = -1073741801;
        v11 = 0LL;
        goto LABEL_50;
      }
      if ( *(_DWORD *)(v6 + 32) )
        memcpy_0(v18, *(const void **)(v6 + 24), 16LL * *(unsigned int *)(v6 + 32));
      v19 = pSid;
      SubAuthority7 = *GetSidSubAuthority(pSid, 7u);
      SubAuthority6 = *GetSidSubAuthority(v19, 6u);
      SubAuthority5 = *GetSidSubAuthority(v19, 5u);
      SubAuthority4 = *GetSidSubAuthority(v19, 4u);
      SubAuthority3 = *GetSidSubAuthority(v19, 3u);
      LODWORD(v19) = *GetSidSubAuthority(v19, 2u);
      SidSubAuthority = GetSidSubAuthority(pSid, 1u);
      v26 = RtlAllocateAndInitializeSid(
              &IdentifierAuthority,
              8u,
              3u,
              *SidSubAuthority,
              (ULONG)v19,
              SubAuthority3,
              SubAuthority4,
              SubAuthority5,
              SubAuthority6,
              SubAuthority7,
              &Sid);
      v3 = 0;
      AppContainerObjectDirectories = v26;
      if ( v26 < 0 )
      {
        v11 = v37;
        goto LABEL_50;
      }
      v13 = (PSID *)(v6 + 16);
      v14 = 6;
      v9 = v48;
      v11 = v37;
      *((_QWORD *)v37 + 2 * *(unsigned int *)(v6 + 32)) = Sid;
      *((_DWORD *)v11 + 4 * (unsigned int)(*(_DWORD *)(v6 + 32))++ + 2) = 4;
      *(_QWORD *)(v6 + 24) = v11;
    }
    if ( TokenInformation && !v3 )
    {
      if ( a2 )
        goto LABEL_50;
      return AppContainerObjectDirectories;
    }
    goto LABEL_39;
  }
  if ( NtCurrentTeb()->IsImpersonating )
    result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &TokenHandle);
  else
    result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &TokenHandle);
  if ( result >= 0 )
  {
    v9 = TokenHandle;
    v48 = TokenHandle;
    goto LABEL_7;
  }
  return result;
}
