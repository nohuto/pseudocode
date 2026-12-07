/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  _locale_t v6; // r15
  __int64 v7; // rax
  KnownGameList **v8; // rsi
  unsigned int i; // edi
  __int64 (__fastcall *v10)(CQueryKnownGameList *, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  int TOCByIndex; // eax
  unsigned int v12; // ebx
  unsigned int v13; // r14d
  unsigned __int8 *v14; // rsi
  unsigned __int8 *v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v22; // edi
  int EnumerateEntriesInstance; // eax
  CQueryKnownGameList *v24; // rdi
  _locale_t v25; // rsi
  _locale_t v26; // r14
  CEnumerateEntries *v27; // r12
  __int64 (__fastcall *v28)(CEnumerateEntries *, struct KnownGameList::IGameEntry **); // r13
  struct KnownGameList::IGameEntry *v29; // rcx
  int NextEntry; // eax
  const struct std::nothrow_t *v31; // rdx
  unsigned int v32; // r13d
  int v33; // eax
  int v34; // r12d
  int v35; // r12d
  __crt_locale_pointers *v36; // rcx
  unsigned int v37; // eax
  bool v38; // zf
  int v39; // r12d
  wint_t v40; // ax
  unsigned __int16 v41; // cx
  _RTL_CRITICAL_SECTION *v42; // r13
  const unsigned __int16 *v43; // r9
  int ProcessArgsByPID; // eax
  unsigned int v45; // esi
  __int64 v46; // r8
  struct KnownGameList::IGameEntry *v47; // rcx
  CEnumerateEntries *v48; // rcx
  __int64 (__fastcall *v49)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *); // rax
  int v50; // eax
  const struct std::nothrow_t *v51; // rdx
  const struct std::nothrow_t *v52; // rdx
  struct KnownGameList::IGameEntry *v53; // rcx
  CEnumerateEntries *v54; // rcx
  CEnumerateEntries *v55; // rcx
  struct KnownGameList::IGameEntry *v56; // rcx
  CEnumerateEntries *v57; // rcx
  int ProcessWorkingDirectoryByPID; // eax
  unsigned int v59; // r14d
  int ProcessParentDirectoryByPID; // eax
  unsigned int v61; // r15d
  struct KnownGameList::IGameEntry *v62; // r12
  const struct std::nothrow_t *v63; // rdx
  const struct std::nothrow_t *v64; // rdx
  const struct std::nothrow_t *v65; // rdx
  const struct std::nothrow_t *v66; // rdx
  const struct std::nothrow_t *v67; // rdx
  const struct std::nothrow_t *v68; // rdx
  const struct std::nothrow_t *v69; // rdx
  const struct std::nothrow_t *v70; // rdx
  const struct std::nothrow_t *v71; // rdx
  const struct std::nothrow_t *v72; // rdx
  const struct std::nothrow_t *v73; // rdx
  const struct std::nothrow_t *v74; // rdx
  const struct std::nothrow_t *v75; // rdx
  const struct std::nothrow_t *v76; // rdx
  const struct std::nothrow_t *v77; // rdx
  __int64 v78; // rdx
  const struct std::nothrow_t *v79; // rdx
  const struct std::nothrow_t *v80; // rdx
  const struct std::nothrow_t *v81; // rdx
  int v82; // eax
  _locale_t v83; // rax
  struct KnownGameList::IGameEntry **v84; // r12
  const struct std::nothrow_t *v85; // rdx
  const struct std::nothrow_t *v86; // rdx
  const struct std::nothrow_t *v87; // rdx
  struct KnownGameList::IGameEntry *v88; // [rsp+30h] [rbp-D0h] BYREF
  CEnumerateEntries *v89; // [rsp+38h] [rbp-C8h] BYREF
  int v90; // [rsp+40h] [rbp-C0h] BYREF
  _locale_t Locale; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v92; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v93; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v94; // [rsp+58h] [rbp-A8h]
  _locale_t v95; // [rsp+60h] [rbp-A0h] BYREF
  _locale_t v96; // [rsp+68h] [rbp-98h] BYREF
  _locale_t v97; // [rsp+70h] [rbp-90h] BYREF
  struct KnownGameList::IGameEntry *v98; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v99; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v100; // [rsp+84h] [rbp-7Ch] BYREF
  int v101; // [rsp+88h] [rbp-78h]
  int v102; // [rsp+8Ch] [rbp-74h]
  CQueryKnownGameList *v103; // [rsp+90h] [rbp-70h] BYREF
  KnownGameList *v104; // [rsp+98h] [rbp-68h] BYREF
  __int64 v105; // [rsp+A0h] [rbp-60h]
  struct KnownGameList::IGameEntry **v106; // [rsp+A8h] [rbp-58h]
  const unsigned __int16 *v107; // [rsp+B0h] [rbp-50h]
  KnownGameList *v108[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v109; // [rsp+C8h] [rbp-38h] BYREF
  struct KnownGameList::IEnumerateEntries *v110[512]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1138h] [rbp+1038h]

  v106 = a4;
  v94 = a3;
  v107 = a2;
  v103 = this;
  v6 = 0LL;
  *a4 = 0LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  v105 = v7;
  v8 = 0LL;
  v109 = 0LL;
  if ( !a2 )
  {
    v12 = -2147467261;
    v20 = 1069LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v12);
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      646LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v12);
    return v12;
  }
  for ( i = 0; i < *((_DWORD *)this + 200); ++i )
  {
    v10 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 88LL);
    if ( v10 == CQueryKnownGameList::GetTOCByIndex )
    {
      TOCByIndex = CQueryKnownGameList::GetTOCByIndex(this, i, (struct KnownGameList::CookedKGLTableOfContents *)&v109);
    }
    else
    {
      TOCByIndex = v10(this, i, (struct KnownGameList::CookedKGLTableOfContents *)&v109);
    }
    v12 = TOCByIndex;
    if ( TOCByIndex < 0 )
    {
      v20 = 1075LL;
      goto LABEL_18;
    }
    if ( !(_WORD)v109 || (int)_o__wcsnicmp((__int64)&v109, (__int64)a2, 4LL) > 0 )
    {
      break;
    }
    v8 = v108;
  }
  if ( !v8 )
  {
    v12 = -2147024894;
    goto LABEL_19;
  }
  v13 = i - 1;
  v14 = (unsigned __int8 *)v110;
  v15 = 0LL;
  *(_QWORD *)&v109 = 0LL;
  v92 = 4096;
  v16 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned int *))(*(_QWORD *)this + 96LL))(
          this,
          i - 1,
          v110,
          &v92);
  v17 = v16;
  if ( v16 )
  {
    if ( v16 != -2147024774 )
    {
      if ( v16 < 0 )
      {
        v18 = (unsigned int)v16;
        v19 = 654LL;
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v18);
      }
      return v17;
    }
    v14 = (unsigned __int8 *)operator new[](v92, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    *(_QWORD *)&v109 = v14;
    if ( !v14 )
    {
      v17 = -2147024882;
      v18 = 2147942414LL;
      v19 = 659LL;
      goto LABEL_69;
    }
    v49 = *(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned __int8 *, unsigned int *))(*(_QWORD *)this + 96LL);
    v50 = v49 == CQueryKnownGameList::GetRawEntriesByTOCIdx
        ? CQueryKnownGameList::GetRawEntriesByTOCIdx((_RTL_CRITICAL_SECTION *)this, v13, v14, &v92)
        : v49((_RTL_CRITICAL_SECTION *)this, v13, v14, &v92);
    v17 = v50;
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        663LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v50);
LABEL_66:
      operator delete(v15, v51);
      return v17;
    }
  }
  v89 = 0LL;
  v22 = v92;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
  EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                               (KnownGameList *)&v89,
                               (struct KnownGameList::IEnumerateEntries **)v14,
                               (unsigned __int8 *)v22);
  v17 = EnumerateEntriesInstance;
  if ( EnumerateEntriesInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      667LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)EnumerateEntriesInstance);
    v55 = v89;
    if ( v89 )
    {
      v89 = 0LL;
      (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v55 + 16LL))(v55);
    }
LABEL_89:
    if ( !v15 )
    {
      return v17;
    }
    goto LABEL_66;
  }
  v88 = 0LL;
  v24 = 0LL;
  v98 = 0LL;
  v25 = 0LL;
  v97 = 0LL;
  v26 = 0LL;
  v96 = 0LL;
  v95 = 0LL;
  while ( 1 )
  {
LABEL_22:
    v27 = v89;
    v28 = *(__int64 (__fastcall **)(CEnumerateEntries *, struct KnownGameList::IGameEntry **))(*(_QWORD *)v89 + 24LL);
    v29 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v29 + 16LL))(v29);
    }
    if ( v28 == CEnumerateEntries::GetNextEntry )
    {
      NextEntry = CEnumerateEntries::GetNextEntry(v27, &v88);
    }
    else
    {
      NextEntry = v28(v27, &v88);
    }
    v102 = NextEntry;
    v32 = 0;
    if ( NextEntry )
    {
LABEL_97:
      if ( !v24 )
      {
        if ( NextEntry == 1 )
        {
          goto LABEL_99;
        }
        v84 = v106;
LABEL_152:
        if ( *v84 )
        {
          std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v95, v31);
          std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v96, v85);
          std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v97, v86);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
          if ( v15 )
          {
            operator delete(v15, v87);
          }
          return 0LL;
        }
LABEL_99:
        if ( v6 )
        {
          operator delete(v6, v31);
        }
        if ( v26 )
        {
          operator delete(v26, v31);
        }
        if ( v25 )
        {
          operator delete(v25, v31);
        }
        if ( v24 )
        {
          (*(void (__fastcall **)(CQueryKnownGameList *))(*(_QWORD *)v24 + 16LL))(v24);
        }
        v56 = v88;
        if ( v88 )
        {
          v88 = 0LL;
          (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v56 + 16LL))(v56);
        }
        v57 = v89;
        if ( v89 )
        {
          v89 = 0LL;
          (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v57 + 16LL))(v57);
        }
        goto LABEL_58;
      }
LABEL_149:
      Locale = 0LL;
      v103 = v24;
      v82 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
              &Locale,
              &v103);
      v34 = v82;
      if ( v82 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          789LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v82);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Locale);
LABEL_148:
        std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v95, v79);
        std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v96, v80);
        std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v97, v81);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
LABEL_83:
        if ( v15 )
        {
          operator delete(v15, v52);
        }
        return (unsigned int)v34;
      }
      v83 = Locale;
      Locale = 0LL;
      v84 = v106;
      *v106 = (struct KnownGameList::IGameEntry *)v83;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Locale);
      goto LABEL_152;
    }
    v104 = 0LL;
    v99 = 0;
    v33 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, KnownGameList **, unsigned int *))(*(_QWORD *)v88 + 24LL))(
            v88,
            &v104,
            &v99);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        681LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v33);
      if ( v6 )
      {
        operator delete(v6, v52);
      }
      if ( v26 )
      {
        operator delete(v26, v52);
      }
      if ( v25 )
      {
        operator delete(v25, v52);
      }
      if ( v24 )
      {
        (*(void (__fastcall **)(CQueryKnownGameList *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v53 = v88;
      if ( v88 )
      {
        v88 = 0LL;
        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v53 + 16LL))(v53);
      }
      v54 = v89;
      if ( v89 )
      {
        v89 = 0LL;
        (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v54 + 16LL))(v54);
      }
      goto LABEL_83;
    }
    v93 = v99;
    v108[0] = v104;
    v35 = 0;
    v90 = 0;
    v36 = _create_locale(0, "C");
    Locale = v36;
    while ( 1 )
    {
      v37 = v93;
      v38 = v32 == v93;
      if ( v32 >= v93 )
      {
        break;
      }
      if ( v32 >= (unsigned int)v105 )
      {
        goto LABEL_33;
      }
      v39 = _towlower_l(*((_WORD *)v108[0] + v32), v36);
      v40 = _towlower_l(v107[v32], Locale);
      v32 = ++v90;
      v35 = v39 - v40;
      v36 = Locale;
      if ( v35 )
      {
        v37 = v93;
LABEL_33:
        if ( v35 )
        {
          goto LABEL_34;
        }
        v38 = v32 == v37;
        break;
      }
    }
    if ( v38 )
    {
      if ( v32 != (_DWORD)v105 )
      {
        v35 = -1;
      }
    }
    else
    {
      v35 = 1;
    }
LABEL_34:
    _free_locale(v36);
    if ( v35 > 0 )
    {
      break;
    }
    if ( !v35 )
    {
      LOWORD(v90) = 0;
      v34 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, int *))(*(_QWORD *)v88 + 40LL))(v88, &v90);
      if ( v34 < 0 )
      {
        v78 = 703LL;
LABEL_146:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v78,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v34);
        goto LABEL_148;
      }
      v41 = v90;
      if ( !(_WORD)v90 || v94 )
      {
        v31 = 0LL;
        v42 = (_RTL_CRITICAL_SECTION *)v103;
        while ( 1 )
        {
          v101 = (int)v31;
          if ( (unsigned int)v31 >= v41 )
          {
            break;
          }
          v93 = 0;
          v108[0] = 0LL;
          v100 = 0;
          Locale = 0LL;
          v34 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, const struct std::nothrow_t *, unsigned int *, KnownGameList **, unsigned int *))(*(_QWORD *)v88 + 56LL))(
                  v88,
                  v31,
                  &v93,
                  v108,
                  &v100);
          if ( v34 < 0 )
          {
            v78 = 724LL;
            goto LABEL_146;
          }
          if ( v93 )
          {
            if ( v93 == 1 )
            {
              if ( !v26 )
              {
                ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                 v42,
                                                 v94,
                                                 (const unsigned __int16 **)&Locale);
                v59 = ProcessWorkingDirectoryByPID;
                if ( ProcessWorkingDirectoryByPID < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    739LL,
                    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v95,
                    v67);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v96,
                    v68);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v97,
                    v69);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
                  if ( v15 )
                  {
                    operator delete(v15, v70);
                  }
                  return v59;
                }
                v26 = Locale;
                v96 = Locale;
              }
              v46 = (__int64)v26;
            }
            else
            {
              if ( v93 != 2 )
              {
                v17 = -2147418113;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  755LL,
                  (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)0x8000FFFFLL);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v95,
                  v75);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v96,
                  v76);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v97,
                  v77);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
                goto LABEL_89;
              }
              if ( !v6 )
              {
                ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                v42,
                                                v94,
                                                (const unsigned __int16 **)&Locale);
                v61 = ProcessParentDirectoryByPID;
                if ( ProcessParentDirectoryByPID < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    748LL,
                    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)ProcessParentDirectoryByPID);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v95,
                    v71);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v96,
                    v72);
                  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                    (void **)&v97,
                    v73);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
                  if ( v15 )
                  {
                    operator delete(v15, v74);
                  }
                  return v61;
                }
                v6 = Locale;
                v95 = Locale;
              }
              v46 = (__int64)v6;
            }
          }
          else
          {
            if ( !v25 )
            {
              ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v42, v94, (const unsigned __int16 **)&Locale);
              v45 = ProcessArgsByPID;
              if ( ProcessArgsByPID < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  730LL,
                  (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)(unsigned int)ProcessArgsByPID);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v95,
                  v63);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v96,
                  v64);
                std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
                  (void **)&v97,
                  v65);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
                if ( v15 )
                {
                  operator delete(v15, v66);
                }
                return v45;
              }
              v25 = Locale;
              v97 = Locale;
            }
            v46 = (__int64)v25;
          }
          if ( !KnownGameList::StrStrInsensitive(v108[0], (const unsigned __int16 *)v100, v46, v43) )
          {
            goto LABEL_22;
          }
          v31 = (const struct std::nothrow_t *)(unsigned int)(v101 + 1);
          v41 = v90;
        }
        v62 = v88;
        if ( v24 != v88 )
        {
          if ( v88 )
          {
            (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v88 + 8LL))(v88);
          }
          v108[0] = v24;
          v24 = v62;
          v98 = v62;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v108);
          v41 = v90;
        }
        if ( v41 )
        {
          NextEntry = v102;
          goto LABEL_97;
        }
      }
    }
  }
  if ( v24 )
  {
    goto LABEL_149;
  }
  if ( v6 )
  {
    operator delete(v6, v31);
  }
  if ( v26 )
  {
    operator delete(v26, v31);
  }
  if ( v25 )
  {
    operator delete(v25, v31);
  }
  v47 = v88;
  if ( v88 )
  {
    v88 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v47 + 16LL))(v47);
  }
  v48 = v89;
  if ( v89 )
  {
    v89 = 0LL;
    (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v48 + 16LL))(v48);
  }
LABEL_58:
  if ( v15 )
  {
    operator delete(v15, v31);
  }
  return 2147943568LL;
}
