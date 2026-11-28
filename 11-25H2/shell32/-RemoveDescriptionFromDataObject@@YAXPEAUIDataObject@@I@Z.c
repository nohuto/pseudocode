/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800C5F7C
 * Callers:
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800C5E40 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E4F20 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1803291C0 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1803E9440 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1803EF020 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x180408070 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x18057DBE4 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall RemoveDescriptionFromDataObject(struct IDataObject *a1, __int16 a2)
{
  HGLOBAL v4; // rax
  void *v5; // rbx
  __int64 v6; // rdx
  _OWORD *v7; // rcx
  int *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // eax
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[1052]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v22; // [rsp+450h] [rbp+350h] BYREF
  int v23; // [rsp+452h] [rbp+352h]
  __int16 v24; // [rsp+456h] [rbp+356h]
  __int64 v25; // [rsp+458h] [rbp+358h]
  int v26; // [rsp+460h] [rbp+360h]
  int v27; // [rsp+464h] [rbp+364h]
  __int64 v28; // [rsp+468h] [rbp+368h]
  _DWORD v29[2]; // [rsp+470h] [rbp+370h] BYREF
  void *v30; // [rsp+478h] [rbp+378h]
  __int64 v31; // [rsp+480h] [rbp+380h]

  if ( a1 )
  {
    v20 = -1;
    memset_0(v21, 0, 0x410uLL);
    v4 = GlobalAlloc(0x40u, 0x414uLL);
    v5 = v4;
    if ( v4 )
    {
      v6 = 8LL;
      v7 = v4;
      v8 = &v20;
      do
      {
        v9 = *((_OWORD *)v8 + 1);
        *v7 = *(_OWORD *)v8;
        v10 = *((_OWORD *)v8 + 2);
        v7[1] = v9;
        v11 = *((_OWORD *)v8 + 3);
        v7[2] = v10;
        v12 = *((_OWORD *)v8 + 4);
        v7[3] = v11;
        v13 = *((_OWORD *)v8 + 5);
        v7[4] = v12;
        v14 = *((_OWORD *)v8 + 6);
        v7[5] = v13;
        v15 = *((_OWORD *)v8 + 7);
        v8 += 32;
        v7[6] = v14;
        v7 += 8;
        *(v7 - 1) = v15;
        --v6;
      }
      while ( v6 );
      v16 = *(_OWORD *)v8;
      v17 = v8[4];
      v27 = -1;
      *v7 = v16;
      *((_DWORD *)v7 + 4) = v17;
      v22 = a2;
      v25 = 0LL;
      v29[1] = 0;
      v31 = 0LL;
      v23 = 0;
      v24 = 0;
      lpVtbl = a1->lpVtbl;
      v26 = 1;
      v28 = 1LL;
      v29[0] = 1;
      SetData = lpVtbl->SetData;
      v30 = v5;
      if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, _DWORD *))SetData)(a1, &v22, v29) < 0 )
        GlobalFree(v5);
    }
  }
}
