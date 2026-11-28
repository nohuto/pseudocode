/*
 * XREFs of ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x1802AB5C0
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1802ADA60 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800C3250 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800C6980 (DPA_InsertPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterCondition::AddObject(HDPA *this, struct IUnknown *a2)
{
  int v4; // ebx
  HDPA v5; // rax
  IUnknown_vtbl *v6; // rax
  void *p; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147024882;
  if ( this[8] || (v5 = g_pfn_DPA_Create(8), (this[8] = v5) != 0LL) )
  {
    v6 = a2->__vftable;
    p = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v6->QueryInterface)(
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
