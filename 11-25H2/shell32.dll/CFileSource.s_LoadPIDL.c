/*
 * XREFs of ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_NH@Z
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z
 * Callees:
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_NH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFileSource::s_LoadPIDL(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        LPCITEMIDLIST pidl1,
        const ITEMIDLIST *pidl,
        bool *a7)
{
  LPITEMIDLIST *ppidl; // rdi
  bool *v8; // rbx
  HRESULT v13; // ebx
  LPITEMIDLIST v15; // rax
  ITEMIDLIST *v16; // rcx
  PROPVARIANT pstm; // [rsp+40h] [rbp-38h] BYREF

  ppidl = (LPITEMIDLIST *)pidl;
  v8 = a7;
  memset(&pstm, 0, sizeof(pstm));
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  if ( v8 )
  {
    *v8 = 1;
  }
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
    return (unsigned int)CFileSource::s_LoadPIDLFromPath(a1, a2, a3, a4, ppidl, v8);
  }
  return (unsigned int)v13;
}
