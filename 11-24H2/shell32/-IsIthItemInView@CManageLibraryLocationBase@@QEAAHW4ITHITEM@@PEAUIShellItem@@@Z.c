/*
 * XREFs of ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z @ 0x180518BB4
 * Callers:
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x18051C030 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1805188A0 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::IsIthItemInView(__int64 a1, int a2, __int64 *a3)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rax
  const struct _GUID *v11; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+3Ch] [rbp-2Ch] BYREF

  v5 = *(_QWORD *)(a1 + 344);
  v6 = 0;
  v13 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 120LL))(v5, &v13) >= 0 && v13 )
  {
    ppv = 0LL;
    v8 = 0;
    if ( a2 )
      v8 = v13 - 1;
    if ( (int)GetRealItemFromResFolder(
                *(struct IResultsFolderEx **)(a1 + 344),
                (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                v8,
                0LL,
                v11,
                &ppv) >= 0 )
    {
      v9 = *a3;
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64 *, void *, __int64, int *))(v9 + 56))(a3, ppv, 805306368LL, &v14) >= 0 && !v14 )
        v6 = 1;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v6;
}
