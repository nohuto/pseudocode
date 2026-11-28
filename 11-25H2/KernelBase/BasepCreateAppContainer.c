/*
 * XREFs of BasepCreateAppContainer @ 0x18018DCA0
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     CreateAppContainerToken @ 0x18011DC00 (CreateAppContainerToken.c)
 * Callees:
 *     GetPackageFamilyNameFromToken @ 0x180004140 (GetPackageFamilyNameFromToken.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086EA4 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     GetSidSubAuthority @ 0x1800E15B0 (GetSidSubAuthority.c)
 *     AppModelPolicy_GetPolicy @ 0x180107660 (AppModelPolicy_GetPolicy.c)
 *     BasepCreateTokenFromLowboxToken @ 0x18011D938 (BasepCreateTokenFromLowboxToken.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     BasepCreateAppContainerObjectDirectories @ 0x18018E3C8 (BasepCreateAppContainerObjectDirectories.c)
 *     BasepVerifyIsSameAppContainer @ 0x18018EF58 (BasepVerifyIsSameAppContainer.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepCreateAppContainer(__int64 a1, char a2, HANDLE *a3)
{
  char v4; // r14
  __int64 v5; // r12
  __int64 v6; // rax
  void *v7; // rdi
  __int64 v8; // r13
  int v9; // ecx
  __int64 v10; // r15
  HANDLE v11; // rsi
  NTSTATUS result; // eax
  int PackageFamilyNameFromToken; // ebx
  ULONG v14; // r15d
  char v15; // al
  void *v16; // r9
  NTSTATUS IsSameAppContainer; // eax
  void **v18; // r8
  void **v19; // r8
  PVOID Heap; // rax
  PSID v21; // rbx
  ULONG SubAuthority7; // r12d
  ULONG SubAuthority6; // r15d
  ULONG SubAuthority5; // r14d
  ULONG SubAuthority4; // esi
  ULONG SubAuthority3; // edi
  ULONG *SidSubAuthority; // rax
  NTSTATUS v28; // eax
  PVOID v29; // rax
  PVOID v30; // r14
  PVOID v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+78h] [rbp-88h] BYREF
  ULONG ReturnLength; // [rsp+7Ch] [rbp-84h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+80h] [rbp-80h] BYREF
  int TokenInformation; // [rsp+84h] [rbp-7Ch] BYREF
  PSID pSid; // [rsp+88h] [rbp-78h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+90h] [rbp-70h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp-68h] BYREF
  int v41; // [rsp+A0h] [rbp-60h]
  HANDLE v42; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-50h]
  HANDLE v44; // [rsp+B8h] [rbp-48h]
  __int128 v45; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE v47; // [rsp+E0h] [rbp-20h] BYREF
  PSID Sid; // [rsp+E8h] [rbp-18h] BYREF
  HANDLE v49; // [rsp+F0h] [rbp-10h]
  HANDLE *v50; // [rsp+F8h] [rbp-8h]
  __int64 v51; // [rsp+100h] [rbp+0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp+8h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+138h] [rbp+38h] BYREF
  HANDLE Handles[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v55; // [rsp+150h] [rbp+50h]
  __int128 v56; // [rsp+160h] [rbp+60h]
  HANDLE v57; // [rsp+170h] [rbp+70h]
  WCHAR packageFamilyName[72]; // [rsp+180h] [rbp+80h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+210h] [rbp+110h] BYREF

  v51 = a1;
  TokenHandle = 0LL;
  v45 = 0uLL;
  v4 = a2;
  v50 = a3;
  v5 = a1;
  TokenInformation = 0;
  memset(&ObjectAttributes, 0, 44);
  Handle = 0LL;
  ReturnLength = 0;
  v44 = 0LL;
  v46 = 0uLL;
  v47 = 0LL;
  v42 = 0LL;
  *(_OWORD *)Handles = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  memset_0(ParentAppContainerSid, 0, 0x4CuLL);
  v6 = *(_QWORD *)(v5 + 8);
  v7 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  v8 = v6 + 16;
  v9 = *(_DWORD *)(v6 + 32);
  v10 = *(_QWORD *)(v6 + 24);
  *a3 = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  pSid = 0LL;
  v32 = 0LL;
  v11 = *(HANDLE *)(v6 + 8);
  v41 = v9;
  packageFamilyNameLength = 65;
  v34 = 1179650;
  v33 = v10;
  v49 = v11;
  if ( v11 )
  {
LABEL_7:
    if ( *(_DWORD *)(v8 + 16) && !*(_QWORD *)(v8 + 8) )
    {
      PackageFamilyNameFromToken = -1073741811;
LABEL_41:
      if ( Handle )
        NtClose(Handle);
      if ( v44 )
        NtClose(v44);
      if ( (_QWORD)v45 )
        NtClose((HANDLE)v45);
      if ( *((_QWORD *)&v45 + 1) )
        NtClose(*((HANDLE *)&v45 + 1));
      if ( (_QWORD)v46 )
        NtClose((HANDLE)v46);
      if ( *((_QWORD *)&v46 + 1) )
        NtClose(*((HANDLE *)&v46 + 1));
      if ( v47 )
        NtClose(v47);
      if ( TokenHandle )
        NtClose(TokenHandle);
      if ( pSid )
        RtlFreeSid(pSid);
      if ( Sid )
        RtlFreeSid(Sid);
      if ( v7 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      *(_DWORD *)(v8 + 16) = v41;
      *(_QWORD *)(v8 + 8) = v10;
      return PackageFamilyNameFromToken;
    }
    PackageFamilyNameFromToken = NtQueryInformationToken(v11, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
    if ( PackageFamilyNameFromToken < 0 )
      goto LABEL_41;
    AppModelPolicy_GetPolicy((int)v11, 33, (int)&v34);
    v14 = 6;
    if ( TokenInformation )
    {
      ReturnLength = 76;
      result = NtQueryInformationToken(v11, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &ReturnLength);
      PackageFamilyNameFromToken = result;
      if ( result < 0 )
        return result;
      if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *(PSID *)v8) )
      {
        v15 = 1;
        v16 = 0LL;
      }
      else
      {
        if ( v4 )
          IsSameAppContainer = BasepCreateTokenFromLowboxToken(v11, v8, &v42);
        else
          IsSameAppContainer = BasepVerifyIsSameAppContainer(v11);
        PackageFamilyNameFromToken = IsSameAppContainer;
        if ( IsSameAppContainer < 0 )
          goto LABEL_40;
        v16 = 0LL;
        v15 = 0;
      }
    }
    else
    {
      if ( v34 != 2162689 )
        goto LABEL_67;
      if ( GetPackageFamilyNameFromToken(v11, &packageFamilyNameLength, packageFamilyName) > 0 )
        PackageFamilyNameFromToken = (unsigned __int16)GetPackageFamilyNameFromToken(
                                                         v11,
                                                         &packageFamilyNameLength,
                                                         packageFamilyName) | 0xC0070000;
      else
        PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(v11, &packageFamilyNameLength, packageFamilyName);
      if ( PackageFamilyNameFromToken < 0 )
        goto LABEL_40;
      PackageFamilyNameFromToken = (int)ARI::Internal::PackageSidFromFamilyName(
                                          packageFamilyName,
                                          (unsigned __int16 *)&pSid,
                                          v18) > 0
                                 ? (unsigned __int16)ARI::Internal::PackageSidFromFamilyName(
                                                       packageFamilyName,
                                                       (unsigned __int16 *)&pSid,
                                                       v19) | 0xC0070000
                                 : ARI::Internal::PackageSidFromFamilyName(
                                     packageFamilyName,
                                     (unsigned __int16 *)&pSid,
                                     v19);
      if ( PackageFamilyNameFromToken < 0 )
        goto LABEL_40;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (unsigned int)(*(_DWORD *)(v8 + 16) + 1));
      v32 = Heap;
      if ( !Heap )
      {
        PackageFamilyNameFromToken = -1073741801;
        v7 = 0LL;
LABEL_40:
        v10 = v33;
        goto LABEL_41;
      }
      if ( *(_DWORD *)(v8 + 16) )
        memcpy_0(Heap, *(const void **)(v8 + 8), 16LL * *(unsigned int *)(v8 + 16));
      v21 = pSid;
      SubAuthority7 = *GetSidSubAuthority(pSid, 7u);
      SubAuthority6 = *GetSidSubAuthority(v21, 6u);
      SubAuthority5 = *GetSidSubAuthority(v21, 5u);
      SubAuthority4 = *GetSidSubAuthority(v21, 4u);
      SubAuthority3 = *GetSidSubAuthority(v21, 3u);
      LODWORD(v21) = *GetSidSubAuthority(v21, 2u);
      SidSubAuthority = GetSidSubAuthority(pSid, 1u);
      PackageFamilyNameFromToken = RtlAllocateAndInitializeSid(
                                     &IdentifierAuthority,
                                     8u,
                                     3u,
                                     *SidSubAuthority,
                                     (ULONG)v21,
                                     SubAuthority3,
                                     SubAuthority4,
                                     SubAuthority5,
                                     SubAuthority6,
                                     SubAuthority7,
                                     &Sid);
      if ( PackageFamilyNameFromToken < 0 )
      {
        v7 = v32;
        goto LABEL_40;
      }
      v14 = 6;
      v16 = v32;
      v11 = v49;
      v4 = a2;
      v5 = v51;
      *((_QWORD *)v32 + 2 * *(unsigned int *)(v8 + 16)) = Sid;
      *((_DWORD *)v32 + 4 * (unsigned int)(*(_DWORD *)(v8 + 16))++ + 2) = 4;
      v15 = 0;
      *(_QWORD *)(v8 + 8) = v32;
    }
    if ( TokenInformation && !v15 )
    {
      if ( PackageFamilyNameFromToken < 0 || v4 )
      {
        v7 = v16;
        goto LABEL_40;
      }
      return PackageFamilyNameFromToken;
    }
    v7 = v32;
LABEL_67:
    PackageFamilyNameFromToken = BasepCreateAppContainerObjectDirectories(
                                   *(PSID *)v8,
                                   v11,
                                   (__int64)&v45,
                                   (__int64)&v45 + 8,
                                   (__int64)&v46,
                                   (__int64)&v46 + 8,
                                   (__int64)&v47);
    if ( PackageFamilyNameFromToken < 0 )
      goto LABEL_40;
    Handles[0] = Handle;
    Handles[1] = v44;
    v55 = v45;
    v56 = v46;
    PackageFamilyNameFromToken = RtlGetAppContainerSidType(*(PSID *)v8, &AppContainerSidType);
    if ( PackageFamilyNameFromToken < 0 )
      goto LABEL_40;
    if ( AppContainerSidType == ChildAppContainerSidType )
    {
      v14 = 7;
      v57 = v47;
    }
    if ( v4 )
    {
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.Length = 48;
      v28 = NtCreateLowBoxToken(
              &v42,
              v11,
              0xF01FFu,
              &ObjectAttributes,
              *(PSID *)v8,
              *(_DWORD *)(v8 + 16),
              *(PSID_AND_ATTRIBUTES *)(v8 + 8),
              v14,
              Handles);
      v10 = v33;
      PackageFamilyNameFromToken = v28;
      if ( v28 >= 0 )
        *v50 = v42;
      goto LABEL_41;
    }
    v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * v14);
    v30 = v29;
    if ( !v29 )
    {
      PackageFamilyNameFromToken = -1073741801;
      goto LABEL_40;
    }
    memcpy_0(v29, Handles, 8LL * v14);
    *(_QWORD *)(v5 + 16) = v30;
    *(_DWORD *)(v5 + 24) = v14;
    return PackageFamilyNameFromToken;
  }
  if ( NtCurrentTeb()->IsImpersonating )
    result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &TokenHandle);
  else
    result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &TokenHandle);
  if ( result >= 0 )
  {
    v11 = TokenHandle;
    v49 = TokenHandle;
    goto LABEL_7;
  }
  return result;
}
