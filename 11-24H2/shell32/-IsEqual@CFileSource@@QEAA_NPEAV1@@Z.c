/*
 * XREFs of ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x1805897DC
 * Callers:
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1801BE3D0 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x1801BBBBC (-s_CompareArrays@CFileSource@@CA_NPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_GetShellItem@CFileSource@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180589D04 (-_GetShellItem@CFileSource@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CFileSource::IsEqual(CFileSource *this, struct CFileSource *a2)
{
  __int64 v3; // rcx
  bool v5; // bl
  HDPA *v6; // rdx
  HDPA *v7; // r8
  int v9; // [rsp+50h] [rbp+8h] BYREF
  struct IShellItem *v10; // [rsp+58h] [rbp+10h] BYREF
  struct IShellItem *v11; // [rsp+60h] [rbp+18h] BYREF

  v3 = *((_QWORD *)this + 1);
  v5 = 1;
  if ( (v3 != 0) != (*((_QWORD *)a2 + 1) != 0LL) )
    return 0;
  if ( !v3 )
    return v5;
  v11 = 0LL;
  if ( (int)CFileSource::_GetShellItem(this, &v11) < 0 )
    return 0;
  v10 = 0LL;
  if ( (int)CFileSource::_GetShellItem(a2, &v10) < 0 )
  {
    v5 = 0;
  }
  else
  {
    v6 = (HDPA *)*((_QWORD *)a2 + 2);
    v7 = (HDPA *)*((_QWORD *)this + 2);
    v9 = 0;
    if ( (v7 != 0LL) == (v6 != 0LL) )
    {
      if ( v7 )
      {
        v5 = CFileSource::s_CompareArrays(v7, v6);
      }
      else if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v11->lpVtbl->Compare)(
                  v11,
                  v10,
                  805306368LL,
                  &v9) >= 0 )
      {
        v5 = v9 == 0;
      }
    }
    else
    {
      v5 = 0;
    }
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  return v5;
}
