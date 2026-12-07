/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 * Callees:
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hDrop)
{
  int v4; // ebx
  __int64 v5; // r8
  const unsigned __int16 *v6; // r15
  bool v7; // zf
  __int16 v8; // ax
  int DestNames; // eax
  unsigned __int16 *v10; // rsi
  UINT v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+4Ch] [rbp-B4h]
  const unsigned __int16 *v17; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+60h] [rbp-A0h]
  HDSA hdsa[2]; // [rsp+64h] [rbp-9Ch]
  int v21; // [rsp+74h] [rbp-8Ch]
  _DWORD v22[7]; // [rsp+78h] [rbp-88h] BYREF
  int v23; // [rsp+94h] [rbp-6Ch]
  _DWORD v24[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v25; // [rsp+B4h] [rbp-4Ch]
  int v26; // [rsp+CCh] [rbp-34h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v29[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  v22[0] = 32;
  v23 = 0;
  memset(&v22[1], 0, 24);
  v4 = 0;
  if ( (unsigned int)DragQueryInfo((__int64)hDrop, (__int64)v22) )
  {
    memset_0(v29, 0, 0x20AuLL);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)this, 0x8000u, v29, 0x104u, 0LL);
    if ( *((_DWORD *)this + 4) != 1 )
    {
      if ( *((_DWORD *)this + 4) != 2 )
      {
LABEL_32:
        CoTaskMemFree(*(LPVOID *)&v22[4]);
        return;
      }
      if ( *((_DWORD *)this + 7) && *((_QWORD *)this + 9) )
      {
        CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, hDrop);
        goto LABEL_32;
      }
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v6 = _RootSpecialCasePath(*(PCWSTR *)&v22[4], pszPathOut, v5, v29);
    v14 = *((_QWORD *)this + 1);
    v7 = *((_DWORD *)this + 4) == 1;
    v17 = v6;
    v16 = 0;
    v15 = v7 + 1;
    v18 = v29;
    v8 = 608;
    v21 = 0;
    v19 = 608;
    *(_OWORD *)hdsa = 0LL;
    if ( !*((_DWORD *)this + 7) )
    {
      if ( *((_DWORD *)this + 4) != 1 || !(unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
      {
LABEL_12:
        pv[0] = 0LL;
        DestNames = CFSDropTargetHelper::_GetDestNames(this, v29, (unsigned __int16 **)pv);
        if ( DestNames < 0 )
        {
          if ( DestNames == -2147024773 )
          {
            LODWORD(pv[0]) = 0;
            memset_0(v24, 0, 0x68uLL);
            v13 = *((_QWORD *)this + 1);
            LOBYTE(v4) = *((_DWORD *)this + 4) != 2;
            v24[0] = 104;
            v26 = 1;
            v24[3] = v4 + 1;
            v25 = STCONFIRM_DEST_PATH_TOO_LONG;
            v27 = v13;
            STORAGE_SHConfirmOperation((__int64)v24, (__int64)pv, 0LL);
          }
        }
        else
        {
          v10 = (unsigned __int16 *)pv[0];
          if ( pv[0] )
          {
            v18 = (unsigned __int16 *)pv[0];
            LOWORD(v19) = v19 & 0xFFBE | 1;
          }
          LOWORD(v11) = dword_180763CF0;
          if ( !dword_180763CF0 )
          {
            v11 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_180763CF0 = v11;
          }
          LOWORD(v19) = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v11, (unsigned __int16)v19);
          if ( !(unsigned int)STORAGE_SHFileOperation((__int64)&v14) && !LODWORD(hdsa[0]) )
          {
            if ( *((_DWORD *)this + 5) )
            {
              v12 = *((_QWORD *)this + 9);
              if ( v12 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
              }
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *((_DWORD *)this + 5) && *((_QWORD *)this + 9) )
            {
              CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, *(HDSA *)((char *)hdsa + 4), v10, hDrop);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
            }
          }
          if ( *(HDSA *)((char *)hdsa + 4) )
          {
            STORAGE_SHFreeNameMappings();
          }
          if ( v10 )
          {
            CoTaskMemFree(v10);
            if ( *((_DWORD *)this + 4) == 2 )
            {
              CFSDropTargetHelper::s_CheckRestoredFiles(v6);
            }
          }
        }
        goto LABEL_32;
      }
      v8 = v19;
    }
    LOWORD(v19) = v8 | 8;
    goto LABEL_12;
  }
}
