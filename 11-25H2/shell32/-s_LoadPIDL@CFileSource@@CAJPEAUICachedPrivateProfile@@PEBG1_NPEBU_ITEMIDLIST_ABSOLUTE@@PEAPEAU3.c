/*
 * XREFs of ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_NH@Z @ 0x1800B3E50
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z @ 0x1800B3B78 (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z.c)
 * Callees:
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_NH@Z @ 0x1800B3F7C (-s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_LoadPIDL(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        LPCITEMIDLIST pidl1,
        const ITEMIDLIST *pidl,
        bool *a7)
{
  LPITEMIDLIST *ppidl; // rdi
  bool *v8; // rbx
  HRESULT v13; // ebx
  LPITEMIDLIST v15; // rax
  ITEMIDLIST *v16; // rcx
  int v17; // [rsp+30h] [rbp-48h]
  PROPVARIANT pstm; // [rsp+40h] [rbp-38h] BYREF

  ppidl = (LPITEMIDLIST *)pidl;
  v8 = a7;
  memset(&pstm, 0, sizeof(pstm));
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  if ( v8 )
    *v8 = 1;
  if ( (*(int (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, const unsigned __int16 *, __int64, __int16, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         a3,
         1LL,
         66,
         &pstm) >= 0 )
  {
    pidl = 0LL;
    v13 = ILLoadFromStreamEx(pstm.pStream, (LPITEMIDLIST *)&pidl);
    if ( v13 >= 0 )
    {
      v15 = ILCombine(pidl1, pidl);
      v16 = (ITEMIDLIST *)pidl;
      *ppidl = v15;
      ILFree(v16);
    }
    PropVariantClear(&pstm);
  }
  else
  {
    return (unsigned int)CFileSource::s_LoadPIDLFromPath(a1, a2, a3, a4, ppidl, v8, v17);
  }
  return (unsigned int)v13;
}
