/*
 * XREFs of VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180005058 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180009E1C (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18000A718 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800433F0 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetSidSubAuthority @ 0x18009FEC0 (GetSidSubAuthority.c)
 *     GetSidSubAuthorityCount @ 0x1800ED120 (GetSidSubAuthorityCount.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        Common::StringBuffer *a5,
        bool *a6,
        bool *a7,
        bool *a8,
        _BYTE *a9,
        _BYTE *a10,
        _BYTE *a11)
{
  bool v15; // al
  NTSTATUS v16; // eax
  _QWORD *v18; // rbx
  NTSTATUS v19; // edi
  int v20; // eax
  char v21; // al
  PUCHAR SidSubAuthorityCount; // rax
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // ebx
  unsigned __int16 *v27; // r15
  __int64 v28; // rdi
  __int64 v29; // r14
  PVOID v30; // rbx
  int v31; // edi
  __int64 v32; // rdx
  NTSTATUS v33; // ebx
  int Length; // [rsp+20h] [rbp-E0h]
  int Lengtha; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  int v38; // [rsp+40h] [rbp-C0h] BYREF
  _PS_PKG_CLAIM v39; // [rsp+48h] [rbp-B8h] BYREF
  _PS_PKG_CLAIM v40; // [rsp+50h] [rbp-B0h] BYREF
  int v41[2]; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v43; // [rsp+70h] [rbp-90h]
  bool *v44; // [rsp+78h] [rbp-88h]
  Common::StringBuffer *v45; // [rsp+80h] [rbp-80h]
  PSID TokenInformation[14]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v47[72]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 Buf2[128]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *a6 = 0;
  *a7 = 0;
  v45 = a5;
  *a8 = 0;
  v43 = a9;
  *a10 = 0;
  *(_QWORD *)v41 = a11;
  v44 = a6;
  *a11 = 0;
  v38 = 0;
  LODWORD(Buffer) = 0;
  v40 = 0LL;
  v39 = 0LL;
  *(_OWORD *)P = 0LL;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 50, &Buffer, &v39, (unsigned __int64 *)&v40);
  v15 = (_DWORD)Buffer == 3276801;
  LODWORD(Buffer) = 0;
  v39 = 0LL;
  v40 = 0LL;
  *v44 = v15;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 51, &Buffer, &v40, (unsigned __int64 *)&v39);
  *a7 = (_DWORD)Buffer == 3342337;
  LODWORD(Buffer) = 0;
  v39 = 0LL;
  v40 = 0LL;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 5, &Buffer, &v40, (unsigned __int64 *)&v39);
  ReturnLength = 0;
  *a8 = (_DWORD)Buffer == 327680;
  v16 = NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength);
  if ( v16 == -1073741789 )
  {
    Buffer = 0LL;
    Common::GlobalHeap::Alloc(ReturnLength, &Buffer);
    v18 = Buffer;
    if ( !Buffer )
    {
      v26 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A9,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL,
        Length);
      Common::GlobalHeap::Free(0LL);
      return v26;
    }
    Common::GlobalHeap::Free(0LL);
    v19 = NtQuerySecurityAttributesToken(
            TokenHandle,
            (PUNICODE_STRING)&Attributes,
            1u,
            v18,
            ReturnLength,
            &ReturnLength);
    if ( v19 < 0 )
    {
      Common::GlobalHeap::Free(v18);
      return v19 | 0x10000000;
    }
    v20 = **(_DWORD **)(v18[1] + 32LL);
    if ( (v20 & 1) != 0 && (v20 & 8) != 0 )
    {
      *a10 = 1;
    }
    else
    {
      *a10 = 0;
      if ( (v20 & 1) == 0 )
        goto LABEL_8;
    }
    if ( (*(_QWORD *)&v20 & 0x40000LL) != 0 )
    {
      v21 = 1;
      goto LABEL_9;
    }
LABEL_8:
    v21 = 0;
LABEL_9:
    **(_BYTE **)v41 = v21;
    Common::GlobalHeap::Free(v18);
    goto LABEL_10;
  }
  if ( v16 != -1073741275 )
    return v16 | 0x10000000;
LABEL_10:
  ReturnLength = 108;
  v16 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v16 < 0 )
    return v16 | 0x10000000;
  SidSubAuthorityCount = GetSidSubAuthorityCount(TokenInformation[0]);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*SidSubAuthorityCount - 1)) <= 0x1000 )
  {
    v33 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v38, 4u, &ReturnLength);
    if ( v33 < 0 )
    {
      ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)P);
      return v33 | 0x10000000;
    }
    v23 = v38;
    if ( !v38 )
    {
      v24 = 1;
      goto LABEL_14;
    }
  }
  else
  {
    v23 = 0;
    v38 = 0;
  }
  v24 = 0;
  if ( v23 )
  {
    *v43 = 1;
LABEL_15:
    if ( v23 )
    {
      if ( a3 )
        return -2147024809;
    }
    else
    {
      LODWORD(Buffer) = 0;
      *(_QWORD *)v41 = 0LL;
      v39 = 0LL;
      AppModelPolicy_GetPolicy_Internal(TokenHandle, 33, &Buffer, &v39, (unsigned __int64 *)v41);
      if ( !*a2 && a3 && (_DWORD)Buffer != 2162689 )
      {
        Common::GlobalHeap::Free(*(void **)(a4 + 8));
        *(_QWORD *)(a4 + 8) = 0LL;
        *(_DWORD *)a4 = 0;
        *(_DWORD *)(a4 + 16) = 0;
        return 0;
      }
    }
    goto LABEL_17;
  }
LABEL_14:
  *v43 = 0;
  if ( !v24 )
    goto LABEL_15;
  if ( *v44 )
  {
    if ( *a2 || a3 )
    {
      v26 = -2147024809;
    }
    else
    {
      Common::GlobalHeap::Free(*(void **)(a4 + 8));
      *(_QWORD *)(a4 + 8) = 0LL;
      v26 = 0;
      *(_DWORD *)a4 = 0;
      *(_DWORD *)(a4 + 16) = 0;
    }
LABEL_46:
    ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)P);
    return v26;
  }
LABEL_17:
  v25 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)P, TokenHandle);
  v26 = v25;
  if ( v25 )
  {
    if ( v25 > 0 )
      v26 = (unsigned __int16)v25 | 0x80070000;
    goto LABEL_46;
  }
  v27 = (unsigned __int16 *)*((_QWORD *)P[1] + 4);
  v28 = *v27 >> 1;
  if ( (unsigned int)(v28 + 1) <= 0x80 )
  {
    memcpy_0(Buf2, *((const void **)v27 + 1), 2 * v28);
    v29 = v27[8] >> 1;
    Buf2[v28] = 0;
    if ( (unsigned int)(v29 + 1) <= 0x42 )
    {
      memcpy_0(v47, *((const void **)v27 + 3), 2 * v29);
      v47[v29] = 0;
      v30 = P[0];
      if ( P[0] )
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
        v30 = 0LL;
      }
      if ( *a2 && (*a2 != (_DWORD)v28 || memcmp_0(*((const void **)a2 + 1), Buf2, 2LL * *a2)) )
      {
        if ( v30 )
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v30);
        return -2147024809;
      }
      v31 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Buf2, v28);
      if ( v31 < 0 )
      {
        v32 = 546LL;
      }
      else
      {
        v31 = Common::StringBuffer::SetValue(v45, v47, v29);
        if ( v31 >= 0 )
        {
          if ( v30 )
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v30);
          return 0;
        }
        v32 = 547LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)v31,
        Lengtha);
      if ( v30 )
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v30);
      return v31;
    }
  }
  if ( P[0] )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
  return -2147024774;
}
