/*
 * XREFs of ?GetAt@CFilterCondition@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CFilterCondition::GetAt(HDPA *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  Ptr = (__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))g_pfn_DPA_GetPtr(this[8], a2);
  if ( Ptr )
  {
    return (**Ptr)(Ptr, a3, a4);
  }
  else
  {
    return 2147500037LL;
  }
}
