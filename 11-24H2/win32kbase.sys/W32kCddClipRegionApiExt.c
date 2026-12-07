/*
 * XREFs of ?W32kCddClipRegionApiExt@@YAHPEAPEAVREGION_CORE@@PEAV1@PEBU_CLIPOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall W32kCddClipRegionApiExt(
        struct REGION_CORE **a1,
        struct REGION_CORE *a2,
        const struct _CLIPOBJ *a3,
        __int64 a4)
{
  unsigned int v7; // ebx
  int (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int (__fastcall *v13)(struct REGION_CORE **, struct REGION_CORE *, const struct _CLIPOBJ *); // rax

  v7 = 0;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 464LL);
  if ( v8 )
  {
    if ( v8() >= 0 )
    {
      v13 = *(unsigned int (__fastcall **)(struct REGION_CORE **, struct REGION_CORE *, const struct _CLIPOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 24) + 472LL);
      if ( v13 )
      {
        return v13(a1, a2, a3);
      }
    }
  }
  return v7;
}
