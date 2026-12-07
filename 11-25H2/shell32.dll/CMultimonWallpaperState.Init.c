/*
 * XREFs of ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callers:
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 * Callees:
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_GetMaxEntryCount@CMultimonWallpaperState@@KAHXZ
 *     __security_check_cookie
 *     DPA_Create
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultimonWallpaperState::Init(CMultimonWallpaperState *this, HWND a2, bool *a3)
{
  LSTATUS ValueW; // eax
  bool v6; // sf
  HDPA v7; // rax
  __int64 v8; // rax
  signed int v9; // ebx
  int v10; // r13d
  __int64 v11; // rax
  int v12; // r12d
  __int64 i; // rbp
  CTranscodedImage *v14; // rax
  CTranscodedImage *v15; // rdi
  int v16; // eax
  int v17; // r14d
  int v18; // edx
  int inserted; // eax
  int refreshed; // eax
  int pvData; // [rsp+48h] [rbp-50h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *((_QWORD *)this + 7) = a2;
  if ( a3 )
  {
    *a3 = 0;
  }
  CMultimonWallpaperState::Reset((struct _DPA **)this);
  *((_DWORD *)this + 87) = -1;
  pvData = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", 0x10u, 0LL, &pvData, pcbData);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v6 = 1;
  }
  if ( !v6 )
  {
    *((_DWORD *)this + 87) = pvData;
  }
  v7 = DPA_Create(4);
  *(_QWORD *)this = v7;
  v8 = -(__int64)v7;
  v9 = v8 == 0 ? 0x80004005 : 0;
  if ( !v8 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4968LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = 0;
  LODWORD(v11) = CMultimonWallpaperState::s_GetMaxEntryCount();
  v12 = 0;
  if ( v9 >= 0 )
  {
    v11 = (int)v11;
    *(_QWORD *)pcbData = (int)v11;
    for ( i = 0LL; i < v11; ++i )
    {
      v14 = (CTranscodedImage *)operator new(0xB68uLL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v14;
      if ( v14 )
      {
        CTranscodedImage::CTranscodedImage(v14, v12);
        *((_QWORD *)v15 + 359) = 0LL;
        *((_DWORD *)v15 + 722) = -1;
        *((_BYTE *)v15 + 2892) = 0;
        *((_DWORD *)v15 + 724) = 1117782016;
        *((_QWORD *)v15 + 363) = 0LL;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v15 )
      {
        v16 = CTranscodedImage::InitFromCache(v15);
        v17 = v16;
        if ( v16 >= 0 )
        {
          v18 = v10++;
          inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                       (HDPA *)this,
                       v18,
                       v15);
          v9 = inserted;
          if ( inserted < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4980LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)inserted);
          }
          *((_BYTE *)this + i + 72) = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4978LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v16);
        }
        if ( v9 < 0 || v17 < 0 )
        {
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v15);
        }
      }
      else
      {
        v9 = wil::details::in1diag3::Log_Hr(
               retaddr,
               4990LL,
               (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
               (const char *)0x8007000ELL);
      }
      ++v12;
      v11 = *(_QWORD *)pcbData;
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
    }
    refreshed = CMultimonWallpaperState::RefreshDisplayConfig(this, a3);
    v9 = refreshed;
    if ( refreshed >= 0 )
    {
      if ( !*(_QWORD *)this || **(int **)this < 1 )
      {
        return (unsigned int)wil::details::in1diag3::Log_Hr(
                               retaddr,
                               5001LL,
                               (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                               (const char *)0x80004005LL);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4999LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)refreshed);
    }
  }
  return (unsigned int)v9;
}
