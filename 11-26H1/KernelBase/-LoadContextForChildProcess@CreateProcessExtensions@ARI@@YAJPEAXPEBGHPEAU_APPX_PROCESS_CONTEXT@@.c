/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800482F8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18000A74C (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000A798 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180048B20 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180048B68 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     DeepCopyString @ 0x180048BF0 (DeepCopyString.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180048C78 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180048CD8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800F4C44 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800FC470 (-Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1801262A8 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18012A0EC (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18015849C (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  ARI::Internal *v5; // rdx
  unsigned int *v6; // rsi
  int v7; // r15d
  int v8; // eax
  int v9; // edi
  ARI::DependencyMiniRepository *v10; // r14
  int v11; // eax
  int v12; // r8d
  int v13; // eax
  _DWORD *v14; // rax
  unsigned int v15; // ecx
  unsigned __int16 *v16; // r12
  unsigned int AccessibleBytesForEntry; // eax
  _DWORD *v18; // rax
  unsigned int i; // ecx
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v20; // rax
  unsigned int *v21; // rcx
  unsigned int j; // eax
  bool v23; // zf
  unsigned int v24; // eax
  unsigned __int64 v25; // r9
  unsigned int v26; // eax
  int v27; // eax
  unsigned __int16 *v29; // [rsp+20h] [rbp-F8h]
  unsigned int v30; // [rsp+20h] [rbp-F8h]
  unsigned __int16 *v31; // [rsp+28h] [rbp-F0h]
  unsigned __int16 *v32; // [rsp+28h] [rbp-F0h]
  unsigned int v33; // [rsp+34h] [rbp-E4h]
  unsigned __int16 v34[4]; // [rsp+38h] [rbp-E0h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-D8h]
  unsigned int v36; // [rsp+44h] [rbp-D4h]
  PVOID P; // [rsp+48h] [rbp-D0h] BYREF
  unsigned __int16 *v38; // [rsp+50h] [rbp-C8h]
  int v39; // [rsp+58h] [rbp-C0h]
  PVOID BaseAddress; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-B0h]
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v42; // [rsp+70h] [rbp-A8h]
  HANDLE hObject; // [rsp+78h] [rbp-A0h] BYREF
  void *v44; // [rsp+80h] [rbp-98h]
  void *v45; // [rsp+88h] [rbp-90h]
  _DWORD *v46; // [rsp+90h] [rbp-88h]
  __int64 v47; // [rsp+98h] [rbp-80h]
  unsigned int *v48; // [rsp+A0h] [rbp-78h]
  __int64 v49; // [rsp+A8h] [rbp-70h]
  _DWORD *v50; // [rsp+B0h] [rbp-68h]
  unsigned int *v51; // [rsp+B8h] [rbp-60h]
  ARI::Internal *v52; // [rsp+C0h] [rbp-58h]
  void **v53; // [rsp+C8h] [rbp-50h]
  void **v54; // [rsp+D0h] [rbp-48h]
  HANDLE *v55; // [rsp+D8h] [rbp-40h]
  unsigned int **v56; // [rsp+E0h] [rbp-38h]
  _QWORD *v57; // [rsp+E8h] [rbp-30h]

  v54 = (void **)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  v53 = (void **)(a4 + 88);
  *(_QWORD *)(a4 + 88) = 0LL;
  v55 = (HANDLE *)(a4 + 56);
  *(_QWORD *)(a4 + 56) = 0LL;
  v56 = (unsigned int **)(a4 + 64);
  *(_QWORD *)(a4 + 64) = 0LL;
  v57 = (_QWORD *)(a4 + 72);
  *(_QWORD *)(a4 + 72) = 0LL;
  v5 = *(ARI::Internal **)(a4 + 24);
  v52 = v5;
  P = 0LL;
  hObject = (HANDLE)-1LL;
  v6 = 0LL;
  BaseAddress = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v7 = 0;
  v39 = 0;
  if ( (_DWORD)a3 )
    v8 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           (ARI::DependencyMiniRepository *)7,
           (__int64)L"machine",
           v5,
           (unsigned __int16 *)&P);
  else
    v8 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           this,
           v5,
           (const unsigned __int16 *)&P,
           (unsigned __int16 **)a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (ARI::DependencyMiniRepository *)P;
    goto LABEL_53;
  }
  *(_QWORD *)v34 = 0LL;
  v10 = (ARI::DependencyMiniRepository *)P;
  v11 = ARI::DependencyMiniRepository::Open(
          (ARI::DependencyMiniRepository *)P,
          v34,
          (unsigned __int64 *)&BaseAddress,
          &hObject,
          (void **)v29);
  v9 = v11;
  if ( v11 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMROpenFailed(v10, (const unsigned __int16 *)(unsigned int)v11, v12);
    v6 = (unsigned int *)BaseAddress;
    goto LABEL_53;
  }
  v6 = (unsigned int *)BaseAddress;
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
  v10 = 0LL;
  P = 0LL;
  v13 = ARI::DependencyMiniRepository::_HEADER::Verify(
          (ARI::DependencyMiniRepository::_HEADER *)v6,
          *(unsigned __int64 *)v34);
  v9 = v13;
  if ( v13 < 0 )
  {
    v32 = (unsigned __int16 *)v6;
    v30 = 944329281;
    v25 = 0LL;
    goto LABEL_36;
  }
  v13 = ARI::DependencyMiniRepository::_TOC::Verify(
          (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
          *(_DWORD *)v34 - 16);
  v9 = v13;
  if ( v13 < 0 )
  {
    v32 = (unsigned __int16 *)v6;
    v30 = 943935316;
    v25 = 16LL;
    goto LABEL_36;
  }
  v33 = 0;
  v14 = v6 + 7;
  v48 = v6 + 7;
  v15 = 0;
  v49 = 8LL;
  while ( 1 )
  {
    v41 = v15;
    v50 = v14;
    if ( v15 >= v6[6] )
      break;
    if ( *v14 == 1347701825 )
    {
      v33 = v15;
      v16 = (unsigned __int16 *)((char *)v6 + (unsigned int)v14[1]);
      goto LABEL_12;
    }
    ++v15;
    v14 += 2;
  }
  v16 = 0LL;
LABEL_12:
  if ( !v16 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(
      0LL,
      (const unsigned __int16 *)8,
      *(int *)v34,
      0x50544C41uLL,
      (unsigned __int16 *)v6,
      v31);
    goto LABEL_53;
  }
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
                              v33,
                              v6[2]);
  v13 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(
          (ARI::DependencyMiniRepository::_ALTERNATE_PATH *)v16,
          AccessibleBytesForEntry);
  v9 = v13;
  if ( v13 < 0 )
  {
    v32 = (unsigned __int16 *)v6;
    v30 = 1347701825;
    goto LABEL_35;
  }
  v9 = DeepCopyString(v16 + 4);
  if ( v9 < 0 )
    goto LABEL_53;
  v18 = v6 + 7;
  for ( i = 0; ; ++i )
  {
    v35 = i;
    v46 = v18;
    if ( i >= v6[6] )
    {
      v20 = 0LL;
      v47 = 12LL;
      v38 = (unsigned __int16 *)20;
      goto LABEL_20;
    }
    if ( *v18 == 1279542354 )
      break;
LABEL_18:
    v18 += 2;
  }
  v38 = (unsigned __int16 *)(unsigned int)v18[1];
  if ( _wcsicmp(
         a2,
         (const wchar_t *)((char *)v6
                         + 2 * ((unsigned __int64)*(unsigned int *)((char *)v6 + (_QWORD)v38 + 12) >> 1)
                         + (_QWORD)v38
                         + 20)) )
  {
    v18 = v46;
    i = v35;
    goto LABEL_18;
  }
  v33 = v35;
  v20 = (ARI::DependencyMiniRepository::_REDIRECTION_DLL *)((char *)v6 + (_QWORD)v38);
  v47 = (__int64)v38 + (_QWORD)v6 + 12;
  v38 = (unsigned __int16 *)((char *)v38 + (_QWORD)v6 + 20);
LABEL_20:
  v42 = v20;
  if ( !v20 )
  {
LABEL_21:
    v21 = v6 + 7;
    for ( j = 0; ; ++j )
    {
      v36 = j;
      v51 = v21;
      if ( j >= v6[6] )
        break;
      if ( *v21 == 1112493127 )
      {
        v38 = (unsigned __int16 *)v21[1];
        v23 = _wcsicmp(a2, (const wchar_t *)((char *)v6 + (_QWORD)v38 + 20)) == 0;
        j = v36;
        if ( v23 )
        {
          v33 = v36;
          v16 = (unsigned __int16 *)((char *)v6 + (_QWORD)v38);
          v49 = (__int64)v38 + (_QWORD)v6 + 8;
          goto LABEL_27;
        }
        v21 = v48;
      }
      v21 += 2;
      v48 = v21;
    }
    v16 = 0LL;
LABEL_27:
    if ( !v16 )
      goto LABEL_53;
    v24 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
            v33,
            v6[2]);
    v13 = ARI::DependencyMiniRepository::_GLOBALIZATION::Verify(
            (ARI::DependencyMiniRepository::_GLOBALIZATION *)v16,
            v24);
    v9 = v13;
    if ( v13 >= 0 )
    {
      if ( (*(_BYTE *)v49 & 1) != 0 )
        v7 = 1;
      v39 = v7;
      goto LABEL_53;
    }
    v32 = (unsigned __int16 *)v6;
    v30 = 1112493127;
LABEL_35:
    v25 = (unsigned int)((_DWORD)v16 - (_DWORD)v6);
LABEL_36:
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      0LL,
      (const unsigned __int16 *)(unsigned int)v13,
      *(int *)v34,
      v25,
      v30,
      v32);
    goto LABEL_53;
  }
  v26 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
          (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
          v33,
          v6[2]);
  v27 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v42, v26);
  v9 = v27;
  if ( v27 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      0LL,
      (const unsigned __int16 *)(unsigned int)v27,
      *(int *)v34,
      (unsigned int)((_DWORD)v42 - (_DWORD)v6),
      0x4C444452u,
      (unsigned __int16 *)v6);
  }
  else
  {
    v9 = DeepCopyString(v38);
    if ( v9 >= 0 )
      goto LABEL_21;
  }
LABEL_53:
  if ( v9 < 0 )
  {
    if ( v6 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Common::GlobalHeap::Free(v44);
    Common::GlobalHeap::Free(v45);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
  }
  else
  {
    *v53 = v45;
    *v54 = v44;
    *v55 = hObject;
    *v56 = v6;
    *v57 = 0LL;
    *(_BYTE *)(a4 + 80) &= ~2u;
    *(_BYTE *)(a4 + 80) |= 2 * (v7 & 1);
  }
  return (unsigned int)v9;
}
