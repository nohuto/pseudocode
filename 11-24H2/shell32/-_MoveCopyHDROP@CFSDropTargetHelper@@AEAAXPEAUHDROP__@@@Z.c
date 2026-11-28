/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804641B4
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18046394C (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1801817C0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x180463030 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x180463F98 (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x180464518 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x180464828 (-s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hDrop)
{
  int v4; // ebx
  unsigned int v5; // r8d
  const WCHAR *v6; // r15
  bool v7; // zf
  FILEOP_FLAGS fFlags; // ax
  int DestNames; // eax
  unsigned __int16 *v10; // rsi
  UINT v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int hdsa; // [rsp+20h] [rbp-E0h]
  struct _SHFILEOPSTRUCTW v15; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v16[7]; // [rsp+78h] [rbp-88h] BYREF
  int v17; // [rsp+94h] [rbp-6Ch]
  _DWORD v18[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v19; // [rsp+B4h] [rbp-4Ch]
  int v20; // [rsp+CCh] [rbp-34h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v23[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  v16[0] = 32;
  v17 = 0;
  memset(&v16[1], 0, 24);
  v4 = 0;
  if ( (unsigned int)DragQueryInfo(hDrop, v16) )
  {
    memset_0(v23, 0, 0x20AuLL);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)this, 0x8000u, v23, 0x104u, 0LL);
    if ( *((_DWORD *)this + 4) != 1 )
    {
      if ( *((_DWORD *)this + 4) != 2 )
      {
LABEL_32:
        CoTaskMemFree(*(LPVOID *)&v16[4]);
        return;
      }
      if ( *((_DWORD *)this + 7) && *((_QWORD *)this + 9) )
      {
        CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, hDrop);
        goto LABEL_32;
      }
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v6 = _RootSpecialCasePath(*(PCWSTR *)&v16[4], pszPathOut, v5, v23, hdsa);
    v15.hwnd = (HWND)*((_QWORD *)this + 1);
    v7 = *((_DWORD *)this + 4) == 1;
    v15.pFrom = v6;
    *(&v15.wFunc + 1) = 0;
    v15.wFunc = v7 + 1;
    v15.pTo = v23;
    fFlags = 608;
    *(_DWORD *)&v15.fFlags = 608;
    memset(&v15.fAnyOperationsAborted, 0, 20);
    if ( !*((_DWORD *)this + 7) )
    {
      if ( *((_DWORD *)this + 4) != 1
        || !(unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder((struct IDataObject **)this) )
      {
LABEL_12:
        pv[0] = 0LL;
        DestNames = CFSDropTargetHelper::_GetDestNames(this, v23, (unsigned __int16 **)pv);
        if ( DestNames < 0 )
        {
          if ( DestNames == -2147024773 )
          {
            LODWORD(pv[0]) = 0;
            memset_0(v18, 0, 0x68uLL);
            v13 = *((_QWORD *)this + 1);
            LOBYTE(v4) = *((_DWORD *)this + 4) != 2;
            v18[0] = 104;
            v20 = 1;
            v18[3] = v4 + 1;
            v19 = STCONFIRM_DEST_PATH_TOO_LONG;
            v21 = v13;
            STORAGE_SHConfirmOperation(v18, pv, 0LL);
          }
        }
        else
        {
          v10 = (unsigned __int16 *)pv[0];
          if ( pv[0] )
          {
            v15.pTo = (PCZZWSTR)pv[0];
            v15.fFlags = v15.fFlags & 0xFFBE | 1;
          }
          LOWORD(v11) = dword_180748980;
          if ( !dword_180748980 )
          {
            v11 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_180748980 = v11;
          }
          v15.fFlags = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v11, v15.fFlags);
          if ( !STORAGE_SHFileOperation(&v15) && !v15.fAnyOperationsAborted )
          {
            if ( *((_DWORD *)this + 5) )
            {
              v12 = *((_QWORD *)this + 9);
              if ( v12 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *((_DWORD *)this + 5) && *((_QWORD *)this + 9) )
            {
              CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, (HDSA)v15.hNameMappings, v10, hDrop);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
            }
          }
          if ( v15.hNameMappings )
            STORAGE_SHFreeNameMappings(v15.hNameMappings);
          if ( v10 )
          {
            CoTaskMemFree(v10);
            if ( *((_DWORD *)this + 4) == 2 )
              CFSDropTargetHelper::s_CheckRestoredFiles(v6);
          }
        }
        goto LABEL_32;
      }
      fFlags = v15.fFlags;
    }
    v15.fFlags = fFlags | 8;
    goto LABEL_12;
  }
}
