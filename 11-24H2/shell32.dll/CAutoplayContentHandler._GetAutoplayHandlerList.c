/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayContentHandler::_GetAutoplayHandlerList(
        CAutoplayContentHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  HRESULT v8; // esi
  _DWORD *v9; // rbx
  unsigned int i; // esi
  int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // r9d
  _DWORD *v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v19; // [rsp+50h] [rbp-29h] BYREF
  __int128 v20; // [rsp+58h] [rbp-21h]
  __int128 v21; // [rsp+68h] [rbp-11h]
  __int128 v22; // [rsp+78h] [rbp-1h]
  __int64 v23; // [rsp+88h] [rbp+Fh]

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = operator new(0x20uLL);
  if ( !v9 )
  {
    return (unsigned int)v8;
  }
  *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
  v9[2] = 1;
  *((_QWORD *)v9 + 2) = 0LL;
  v8 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v9);
  if ( v8 < 0 )
  {
    goto LABEL_27;
  }
  for ( i = 1; i <= 0x40000; i *= 2 )
  {
    if ( (i & *((_DWORD *)this + 4)) == 0 )
    {
      continue;
    }
    if ( i == 1 )
    {
      if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoAutorun) != 1 )
      {
        CAutoplayContentHandler::_AddAutorunHandlerToList((WCHAR *)this, (struct CAutoplayHandlerList *)v9, a3);
        continue;
      }
    }
    else if ( i == 256 )
    {
      continue;
    }
    v11 = CAutoplayContentHandler::IndexFromType(i);
    _AddEventHandlerToList(
      (struct CAutoplayHandlerList *)v9,
      (char *)(&off_18060B5B0)[5 * v11],
      (const unsigned __int16 *)this + 10,
      *((_DWORD *)this + 4),
      a2,
      a3);
    CAutoplayContentHandler::_AddLegacyHandlerToList(this, (struct CAutoplayHandlerList *)v9, i, a3);
    if ( i == 0x20000 )
    {
      _AddEventHandlerToList(
        (struct CAutoplayHandlerList *)v9,
        (char *)L"PlayVideoFilesOnArrival",
        (const unsigned __int16 *)this + 10,
        *((_DWORD *)this + 4),
        a2,
        a3);
    }
  }
  v12 = *((_DWORD *)this + 4);
  if ( (v12 & 0xC030) != 0 || a2 )
  {
    _AddHandlerToList(
      (struct CAutoplayHandlerList *)v9,
      L"MSTakeNoAction",
      (const unsigned __int16 *)this + 10,
      v12,
      a2,
      a3,
      0LL);
    if ( a2 )
    {
      v13 = *((_DWORD *)this + 4);
      if ( v13 != 16 && v13 != 32 && v13 != 0x4000 )
      {
        _AddEventHandlerToList(
          (struct CAutoplayHandlerList *)v9,
          (char *)L"UnknownContentOnArrival",
          (const unsigned __int16 *)this + 10,
          v13,
          a2,
          a3);
      }
      _AddHandlerToList(
        (struct CAutoplayHandlerList *)v9,
        L"MSPromptEachTime",
        (const unsigned __int16 *)this + 10,
        *((_DWORD *)this + 4),
        a2,
        a3,
        0LL);
    }
  }
  v8 = QISearch(v9, &stru_18060B900, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
  if ( v8 >= 0 && !a2 )
  {
    v14 = (_DWORD *)*((_QWORD *)v9 + 2);
    if ( v14 )
    {
      LODWORD(v14) = *v14;
    }
    if ( (int)v14 >= 0 )
    {
      v19 = 1;
      v23 = 0LL;
      v15 = *((_DWORD *)this + 4);
      v21 = 0LL;
      LODWORD(v21) = (_DWORD)v14;
      v20 = 0LL;
      LODWORD(v20) = v15;
      v16 = v9[6];
      v22 = 0LL;
      DWORD2(v20) = 1;
      LODWORD(v22) = v16;
      v17 = v9[7];
      DWORD2(v21) = 1;
      DWORD2(v22) = 1;
      LODWORD(v23) = v17;
      WinSqmAddToStream(0LL, 5130LL, 4LL, (__int64)&v19);
    }
  }
LABEL_27:
  CAutoplayHandlerList::Release((CAutoplayHandlerList *)v9);
  return (unsigned int)v8;
}
