/*
 * XREFs of ?Unadvise@CExplorerBrowser@@UEAAJK@Z @ 0x1802CB930
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     DPA_SetPtr @ 0x18011D6EC (DPA_SetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::Unadvise(HDPA *this, int a2)
{
  unsigned int v2; // edi
  int v3; // esi
  struct _DPA *v5; // rcx
  PVOID Ptr; // rbx

  v2 = 0;
  v3 = a2 - 1;
  if ( a2 && (v5 = this[54]) != 0LL && v3 < *(_DWORD *)v5 )
  {
    Ptr = DPA_GetPtr(v5, (unsigned int)v3);
    DPA_SetPtr(this[54], v3, 0LL);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
