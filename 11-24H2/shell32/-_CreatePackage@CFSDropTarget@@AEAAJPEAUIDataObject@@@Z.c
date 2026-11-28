/*
 * XREFs of ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18046315C
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180462020 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180027B44 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x180461E70 (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180462A74 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?StringReadFromStream@@YAJPEAUIStream@@PEADI@Z @ 0x180462FCC (-StringReadFromStream@@YAJPEAUIStream@@PEADI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_CreatePackage(IUnknown **this, struct IDataObject *a2)
{
  int DocfileOnILockBytes; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 v6; // r8
  struct IFolderView2 *v7; // rcx
  struct IStream *v9; // [rsp+40h] [rbp-C0h] BYREF
  LPLOCKBYTES pplkbyt; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h]
  __int16 v13; // [rsp+68h] [rbp-98h] BYREF
  int v14; // [rsp+6Ah] [rbp-96h]
  __int16 v15; // [rsp+6Eh] [rbp-92h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+7Ch] [rbp-84h]
  __int64 v19; // [rsp+80h] [rbp-80h]
  _WORD v20[2]; // [rsp+88h] [rbp-78h] BYREF
  char v21[8]; // [rsp+8Ch] [rbp-74h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR pwszDst[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszPath[264]; // [rsp+6D0h] [rbp+5D0h] BYREF

  pplkbyt = 0LL;
  DocfileOnILockBytes = CreateILockBytesOnHGlobal(0LL, 1, &pplkbyt);
  if ( DocfileOnILockBytes >= 0 )
  {
    v11 = 0LL;
    LODWORD(v11) = 8;
    v12 = 0LL;
    DocfileOnILockBytes = StgCreateDocfileOnILockBytes(pplkbyt, 0x1012u, 0, (IStorage **)&v11 + 1);
    if ( DocfileOnILockBytes >= 0 )
    {
      v18 = -1;
      v13 = word_18074262A;
      v16 = 0LL;
      v14 = 0;
      v15 = 0;
      lpVtbl = a2->lpVtbl;
      v17 = 1;
      v19 = 8LL;
      DocfileOnILockBytes = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, __int128 *))lpVtbl->GetDataHere)(
                              a2,
                              &v13,
                              &v11);
      if ( DocfileOnILockBytes >= 0 )
      {
        v9 = 0LL;
        DocfileOnILockBytes = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, __int64, _DWORD, struct IStream **))(**((_QWORD **)&v11 + 1) + 32LL))(
                                *((_QWORD *)&v11 + 1),
                                &unk_180692BA0,
                                0LL,
                                18LL,
                                0,
                                &v9);
        if ( DocfileOnILockBytes >= 0 )
        {
          *(_DWORD *)v21 = 0;
          v20[0] = 0;
          if ( ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v21, 4LL, 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v20, 2LL, 0LL) < 0
            || v20[0] != 2
            || (int)StringReadFromStream(v9, pszSrc) < 0
            || (int)StringReadFromStream(v9, &v21[4]) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v20, 2LL, 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v20, 2LL, 0LL) < 0
            || v20[0] != 3
            || ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v21, 4LL, 0LL) < 0 )
          {
            goto LABEL_24;
          }
          v6 = 260LL;
          if ( *(_DWORD *)v21 < 0x104u )
            v6 = *(unsigned int *)v21;
          if ( ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v9->lpVtbl->Read)(v9, &v21[4], v6, 0LL) >= 0
            && ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v9->lpVtbl->Read)(v9, v21, 4LL, 0LL) >= 0 )
          {
            DisplayNameOfFolder(this[5], 0x8000u, pszPath);
            SHAnsiToUnicode(pszSrc, pwszDst, 260);
            PathCchAppend(pszPath, 0x104uLL, pwszDst);
            if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPath, 0LL, pwszDst) )
            {
              DocfileOnILockBytes = CopyRemainderOfStreamToFile(v9, pszUniqueName);
              if ( DocfileOnILockBytes >= 0 )
              {
                SHChangeNotify(2, 5u, pszUniqueName, 0LL);
                if ( *((_DWORD *)this + 25) )
                {
                  v7 = (struct IFolderView2 *)this[15];
                  if ( v7 )
                    PositionItemFromName(
                      v7,
                      pszUniqueName,
                      a2,
                      (const struct tagPOINT *)(((unsigned __int64)this + 108) & -(__int64)(*((_DWORD *)this + 26) != 0)));
                }
              }
            }
            else
            {
              DocfileOnILockBytes = -2147467259;
            }
          }
          else
          {
LABEL_24:
            DocfileOnILockBytes = -2147418113;
          }
          ((void (__fastcall *)(struct IStream *))v9->lpVtbl->Release)(v9);
        }
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v11 + 1) + 16LL))(*((_QWORD *)&v11 + 1));
    }
    ((void (__fastcall *)(LPLOCKBYTES))pplkbyt->lpVtbl->Release)(pplkbyt);
  }
  return (unsigned int)DocfileOnILockBytes;
}
