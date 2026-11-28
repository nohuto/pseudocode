/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CC0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800224B0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x1800771E0 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180077228 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800772B4 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077314 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     DeepCopyString @ 0x18009C554 (DeepCopyString.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x1800E2338 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800F3D08 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800F3DD0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800F8844 (-Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x180122AA4 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180125268 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1801505B4 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  ARI::Internal *v5; // rdx
  unsigned int *v6; // rsi
  int v7; // r12d
  int v8; // eax
  int v9; // edi
  ARI::DependencyMiniRepository *v10; // r15
  signed int v11; // eax
  int v12; // r8d
  int v13; // eax
  _DWORD *v14; // rax
  unsigned int i; // ecx
  ARI::DependencyMiniRepository::_GLOBALIZATION *v16; // r11
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v18; // r11
  unsigned int *v19; // rcx
  unsigned int j; // eax
  ARI::DependencyMiniRepository::_GLOBALIZATION *v21; // r11
  _DWORD *v22; // rcx
  unsigned int k; // eax
  bool v24; // zf
  ARI::DependencyMiniRepository::_GLOBALIZATION *v25; // rax
  unsigned int v26; // eax
  unsigned __int64 v27; // r9
  unsigned int v28; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v29; // r11
  unsigned int v31; // [rsp+20h] [rbp-B8h]
  unsigned __int16 *v32; // [rsp+28h] [rbp-B0h]
  unsigned __int16 *v33; // [rsp+28h] [rbp-B0h]
  void *v34; // [rsp+30h] [rbp-A8h]
  ARI::DependencyMiniRepository::_GLOBALIZATION *v35; // [rsp+38h] [rbp-A0h]
  ARI::DependencyMiniRepository::_GLOBALIZATION *v36; // [rsp+38h] [rbp-A0h]
  unsigned __int16 v37[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-90h]
  unsigned int v39; // [rsp+4Ch] [rbp-8Ch]
  PVOID P; // [rsp+50h] [rbp-88h] BYREF
  int v41; // [rsp+58h] [rbp-80h]
  PVOID BaseAddress; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-70h]
  HANDLE hObject; // [rsp+70h] [rbp-68h] BYREF
  void *v45; // [rsp+78h] [rbp-60h]
  void *v46; // [rsp+80h] [rbp-58h]
  unsigned int *v47; // [rsp+88h] [rbp-50h]
  _DWORD *v48; // [rsp+90h] [rbp-48h]
  _DWORD *v49; // [rsp+98h] [rbp-40h]
  unsigned int *v50; // [rsp+A0h] [rbp-38h]
  ARI::Internal *v51; // [rsp+A8h] [rbp-30h]

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  *(_QWORD *)(a4 + 64) = 0LL;
  *(_QWORD *)(a4 + 72) = 0LL;
  v5 = *(ARI::Internal **)(a4 + 24);
  v51 = v5;
  P = 0LL;
  hObject = (HANDLE)-1LL;
  v6 = 0LL;
  BaseAddress = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v7 = 0;
  v41 = 0;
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
  *(_QWORD *)v37 = 0LL;
  v10 = (ARI::DependencyMiniRepository *)P;
  v11 = ARI::DependencyMiniRepository::Open((WCHAR *)P, v37, (unsigned __int16 **)&BaseAddress, &hObject);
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
          *(unsigned __int64 *)v37);
  v9 = v13;
  LODWORD(v34) = v13;
  if ( v13 < 0 )
  {
    v33 = (unsigned __int16 *)v6;
    v31 = 944329281;
    v27 = 0LL;
    goto LABEL_36;
  }
  v47 = v6 + 4;
  v13 = ARI::DependencyMiniRepository::_TOC::Verify(
          (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
          *(_DWORD *)v37 - 16);
  v9 = v13;
  LODWORD(v34) = v13;
  if ( v13 < 0 )
  {
    v33 = (unsigned __int16 *)v6;
    v31 = 943935316;
    v27 = 16LL;
    goto LABEL_36;
  }
  HIDWORD(v34) = 0;
  v14 = v6 + 7;
  v47 = v6 + 7;
  for ( i = 0; ; ++i )
  {
    v43 = i;
    v49 = v14;
    if ( i >= v6[6] )
      break;
    if ( *v14 == 1347701825 )
    {
      HIDWORD(v34) = i;
      v16 = (ARI::DependencyMiniRepository::_GLOBALIZATION *)((char *)v6 + (unsigned int)v14[1]);
      goto LABEL_12;
    }
    v14 += 2;
  }
  v16 = 0LL;
LABEL_12:
  v35 = v16;
  if ( !v16 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(
      0LL,
      (const unsigned __int16 *)0x50544C41,
      *(int *)v37,
      0x50544C41uLL,
      (unsigned __int16 *)v6,
      v32);
    goto LABEL_53;
  }
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
                              HIDWORD(v34),
                              v6[2]);
  v13 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v18, AccessibleBytesForEntry);
  v9 = v13;
  LODWORD(v34) = v13;
  if ( v13 < 0 )
  {
    v33 = (unsigned __int16 *)v6;
    v31 = 1347701825;
LABEL_50:
    v27 = (unsigned int)((_DWORD)v35 - (_DWORD)v6);
    goto LABEL_36;
  }
  v9 = DeepCopyString((unsigned __int16 *)v35 + 4);
  if ( v9 < 0 )
    goto LABEL_53;
  v19 = v6 + 7;
  for ( j = 0; ; ++j )
  {
    v38 = j;
    v50 = v19;
    if ( j >= v6[6] )
    {
      v21 = 0LL;
      v35 = 0LL;
      goto LABEL_20;
    }
    if ( *v19 == 1279542354 )
      break;
LABEL_18:
    v19 += 2;
    v47 = v19;
  }
  v35 = (ARI::DependencyMiniRepository::_GLOBALIZATION *)((char *)v6 + v19[1]);
  v24 = _wcsicmp(a2, (const wchar_t *)v35 + ((unsigned __int64)*((unsigned int *)v35 + 3) >> 1) + 10) == 0;
  j = v38;
  if ( !v24 )
  {
    v19 = v47;
    goto LABEL_18;
  }
  HIDWORD(v34) = v38;
  v21 = v35;
LABEL_20:
  if ( !v21 )
  {
LABEL_21:
    v22 = v6 + 7;
    for ( k = 0; ; ++k )
    {
      v39 = k;
      v48 = v22;
      if ( k >= v6[6] )
        break;
      if ( *v22 == 1112493127 )
      {
        v36 = (ARI::DependencyMiniRepository::_GLOBALIZATION *)((char *)v6 + (unsigned int)v22[1]);
        v24 = _wcsicmp(a2, (const wchar_t *)v36 + 10) == 0;
        k = v39;
        if ( v24 )
        {
          HIDWORD(v34) = v39;
          v25 = v36;
          goto LABEL_27;
        }
        v22 = v48;
      }
      v22 += 2;
    }
    v25 = 0LL;
    v36 = 0LL;
LABEL_27:
    if ( !v25 )
      goto LABEL_53;
    v26 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
            HIDWORD(v34),
            v6[2]);
    v13 = ARI::DependencyMiniRepository::_GLOBALIZATION::Verify(v36, v26);
    v9 = v13;
    LODWORD(v34) = v13;
    if ( v13 >= 0 )
    {
      if ( (*((_BYTE *)v36 + 8) & 1) != 0 )
        v7 = 1;
      v41 = v7;
      goto LABEL_53;
    }
    v33 = (unsigned __int16 *)v6;
    v31 = 1112493127;
    v27 = (unsigned int)((_DWORD)v36 - (_DWORD)v6);
LABEL_36:
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      0LL,
      (const unsigned __int16 *)(unsigned int)v13,
      *(int *)v37,
      v27,
      v31,
      v33,
      v34);
    goto LABEL_53;
  }
  v28 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
          (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
          HIDWORD(v34),
          v6[2]);
  v13 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v29, v28);
  v9 = v13;
  LODWORD(v34) = v13;
  if ( v13 < 0 )
  {
    v33 = (unsigned __int16 *)v6;
    v31 = 1279542354;
    goto LABEL_50;
  }
  v9 = DeepCopyString((unsigned __int16 *)v35 + 10);
  if ( v9 >= 0 )
    goto LABEL_21;
LABEL_53:
  if ( v9 < 0 )
  {
    if ( v6 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Common::GlobalHeap::Free(v45);
    Common::GlobalHeap::Free(v46);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
  }
  else
  {
    *(_QWORD *)(a4 + 88) = v46;
    *(_QWORD *)(a4 + 8) = v45;
    *(_QWORD *)(a4 + 56) = hObject;
    *(_QWORD *)(a4 + 64) = v6;
    *(_QWORD *)(a4 + 72) = 0LL;
    *(_BYTE *)(a4 + 80) = *(_BYTE *)(a4 + 80) & 0xFD | (2 * (v7 & 1));
  }
  return (unsigned int)v9;
}
