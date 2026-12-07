/*
 * XREFs of ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_InsertPtr
 */

__int64 __fastcall CFilterCondition::AddObject(HDPA *this, struct IUnknown *a2)
{
  int v4; // ebx
  HDPA v5; // rax
  IUnknownVtbl *lpVtbl; // rax
  void *p; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147024882;
  if ( this[8] || (v5 = g_pfn_DPA_Create(8), (this[8] = v5) != 0LL) )
  {
    lpVtbl = a2->lpVtbl;
    p = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))lpVtbl->QueryInterface)(
           a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &p);
    if ( v4 >= 0 )
    {
      if ( DPA_InsertPtr(this[8], 0x7FFFFFFF, p) == -1 )
      {
        v4 = -2147024882;
        (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
