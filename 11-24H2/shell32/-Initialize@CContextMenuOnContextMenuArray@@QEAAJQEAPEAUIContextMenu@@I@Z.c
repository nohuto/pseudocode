/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x180191D94
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009499C (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x180191CF0 (Create_ContextMenuOnContextMenuArray.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180534734 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     Create_ContextMenuReplaceVerbs @ 0x1805349D8 (Create_ContextMenuReplaceVerbs.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Initialize(
        CContextMenuOnContextMenuArray *this,
        struct IContextMenu **const a2)
{
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rdx

  v4 = 2LL;
  v5 = 0;
  do
  {
    if ( *a2 )
    {
      ((void (__fastcall *)(_QWORD, GUID *, char *))(*a2)->lpVtbl->QueryInterface)(
        *a2,
        &GUID_000214e4_0000_0000_c000_000000000046,
        (char *)this + 8 * *((unsigned int *)this + 14) + 88);
      v6 = *((unsigned int *)this + 14);
      if ( *((_QWORD *)this + v6 + 11) )
      {
        ((void (__fastcall *)(_QWORD, GUID *, char *))(*a2)->lpVtbl->QueryInterface)(
          *a2,
          &GUID_000214f4_0000_0000_c000_000000000046,
          (char *)this + 8 * v6 + 128);
        ((void (__fastcall *)(_QWORD, GUID *, char *))(*a2)->lpVtbl->QueryInterface)(
          *a2,
          &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
          (char *)this + 8 * *((unsigned int *)this + 14) + 168);
        ++*((_DWORD *)this + 14);
      }
    }
    ++a2;
    --v4;
  }
  while ( v4 );
  if ( !*((_DWORD *)this + 14) )
    return (unsigned int)-2147024809;
  return v5;
}
