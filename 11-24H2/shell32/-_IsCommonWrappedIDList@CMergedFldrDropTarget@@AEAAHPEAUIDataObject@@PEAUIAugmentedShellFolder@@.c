/*
 * XREFs of ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x1803EE648
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803EB320 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EE528 (-_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DataObj_GetHIDA @ 0x1805322A8 (DataObj_GetHIDA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_IsCommonWrappedIDList(
        CMergedFldrDropTarget *this,
        struct IDataObject *a2,
        struct IAugmentedShellFolder *a3)
{
  unsigned int v4; // ebx
  __int64 HIDA; // rax
  const void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  int (__fastcall *v9)(struct IAugmentedShellFolder *, __int64, __int64, _OWORD *, LPCITEMIDLIST *, LPCITEMIDLIST *, int *); // rax
  int v10; // r14d
  int v11; // esi
  int v12; // r12d
  __int64 v13; // rdi
  const ITEMIDLIST *v14; // rax
  CMergedFldrDropTarget *v15; // rcx
  ITEMIDLIST *v16; // r15
  int v18; // [rsp+40h] [rbp-59h] BYREF
  struct tagSTGMEDIUM v19; // [rsp+48h] [rbp-51h] BYREF
  LPCITEMIDLIST pidl1[2]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v21; // [rsp+70h] [rbp-29h]
  LPCITEMIDLIST pidl2[2]; // [rsp+80h] [rbp-19h] BYREF
  __int128 v23; // [rsp+90h] [rbp-9h]
  _OWORD v24[2]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = 0;
  memset(&v19, 0, sizeof(v19));
  HIDA = DataObj_GetHIDA(a2, &v19);
  if ( HIDA )
  {
    v7 = HIDA + *(unsigned int *)(HIDA + 8);
    if ( v7 )
    {
      v8 = *(_QWORD *)a3;
      v18 = 0;
      v9 = *(int (__fastcall **)(struct IAugmentedShellFolder *, __int64, __int64, _OWORD *, LPCITEMIDLIST *, LPCITEMIDLIST *, int *))(v8 + 136);
      memset(v24, 0, sizeof(v24));
      *(_OWORD *)pidl1 = 0LL;
      v21 = 0LL;
      *(_OWORD *)pidl2 = 0LL;
      v23 = 0LL;
      if ( v9(a3, v7, 4LL, v24, pidl1, pidl2, &v18) >= 0 )
      {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        if ( v18 > 0 )
        {
          v13 = 0LL;
          do
          {
            v14 = ILCombine(pidl1[v13], pidl2[v13]);
            v16 = (ITEMIDLIST *)v14;
            if ( v14 )
            {
              if ( (unsigned int)CMergedFldrDropTarget::_IsCommonIDList(v15, v14) )
                v10 = 1;
              else
                v11 = 1;
              ILFree(v16);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)((char *)v24 + v13 * 8) + 16LL))(*(_QWORD *)((char *)v24 + v13 * 8));
            ILFree((LPITEMIDLIST)pidl1[v13]);
            ILFree((LPITEMIDLIST)pidl2[v13]);
            ++v12;
            ++v13;
          }
          while ( v12 < v18 );
          if ( v10 && !v11 )
            v4 = 1;
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v6, &v19);
  }
  return v4;
}
