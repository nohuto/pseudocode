/*
 * XREFs of ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProgressDialogUI::Create(struct DirectUI::Element **a1, int a2, struct CProgressDialog *a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  *a1 = 0LL;
  v6 = -2147024882;
  v7 = wil::details::heap_allocator::allocate(0x270uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement((__int64)v7);
    *v8 = &CProgressDialogUI::`vftable';
    v8[45] = 0LL;
    *((_DWORD *)v8 + 99) = 0;
    *((_DWORD *)v8 + 136) = 0;
    *((_BYTE *)v8 + 616) = 0;
    v8[37] = 0LL;
    v6 = 0;
    *((_DWORD *)v8 + 92) = a2;
    v8[32] = a3;
    _InterlockedIncrement((volatile signed __int32 *)a3 + 18);
    (***((void (__fastcall ****)(_QWORD, GUID *, __int64))a3 + 10))(
      *((_QWORD *)a3 + 10),
      &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8,
      (__int64)(v8 + 56));
    *a1 = (struct DirectUI::Element *)v8;
  }
  return v6;
}
