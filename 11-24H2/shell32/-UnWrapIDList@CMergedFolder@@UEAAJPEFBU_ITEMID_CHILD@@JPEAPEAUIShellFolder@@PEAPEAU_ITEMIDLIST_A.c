/*
 * XREFs of ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z @ 0x1803ED3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1800404A0 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::UnWrapIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IShellFolder **a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMID_CHILD **a6,
        int *a7)
{
  int v10; // edi
  signed int v11; // ebx
  struct _ITEMID_CHILD **v12; // r14
  struct CMergedFldrNamespace *v13; // r15
  struct _ITEMID_CHILD *v14; // rcx
  int v15; // r14d
  __int64 v16; // rbp
  LPITEMIDLIST *v17; // rbx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-58h] BYREF
  struct CMergedFldrNamespace *v19; // [rsp+48h] [rbp-50h] BYREF
  signed __int64 v20; // [rsp+50h] [rbp-48h]
  CMergedFolder *v21; // [rsp+A0h] [rbp+8h]
  const struct _ITEMID_CHILD *v22; // [rsp+A8h] [rbp+10h]

  v22 = a2;
  v21 = this;
  if ( a3 <= 0 )
    return 2147942487LL;
  v10 = 0;
  pidl = 0LL;
  v11 = 0;
  v19 = 0LL;
  v20 = (char *)a4 - (char *)a6;
  v12 = a6;
  while ( v11 < a3 )
  {
    if ( (int)CMergedFolder::_GetSubPidl(
                (CMergedFolder *)((char *)this - 16),
                a2,
                v11,
                0LL,
                0LL,
                (struct _ITEMID_CHILD **)&pidl,
                &v19) >= 0 )
    {
      v13 = v19;
      if ( a4 )
      {
        v14 = *(struct _ITEMID_CHILD **)v19;
        *(struct _ITEMID_CHILD **)((char *)v12 + v20) = *(struct _ITEMID_CHILD **)v19;
        if ( v14 )
          (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v14 + 8LL))(v14);
      }
      if ( a5 )
        v10 = SHILClone(*((const ITEMIDLIST **)v13 + 3), &a5[v11]);
      if ( a6 )
      {
        *v12 = 0LL;
        if ( v10 >= 0 )
          v10 = SHILCloneFirst(pidl, &a6[v11]);
      }
      ILFree(pidl);
      a2 = v22;
      ++v11;
      this = v21;
      ++v12;
      if ( v10 >= 0 )
        continue;
    }
    if ( v10 < 0 )
    {
      v15 = 0;
      v16 = v11;
      if ( v11 > 0 )
      {
        v17 = (LPITEMIDLIST *)a6;
        do
        {
          if ( a4 )
            SafeRelease<IViewSettings>((__int64 *)&a4[v15]);
          if ( a5 )
            ILFree(*(LPITEMIDLIST *)((char *)v17 + (char *)a5 - (char *)a6));
          if ( a6 )
            ILFree(*v17);
          ++v15;
          ++v17;
          --v16;
        }
        while ( v16 );
      }
      return (unsigned int)v10;
    }
    break;
  }
  if ( a7 )
    *a7 = v11;
  return v11 != a3;
}
