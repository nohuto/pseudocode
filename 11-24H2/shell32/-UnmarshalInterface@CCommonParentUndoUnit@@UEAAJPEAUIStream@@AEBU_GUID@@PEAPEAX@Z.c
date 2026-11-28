/*
 * XREFs of ?UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E4C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x180180210 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonParentUndoUnit::UnmarshalInterface(
        CCommonParentUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v8; // ebx
  unsigned int v9; // edi
  char *v10; // rsi
  LPVOID ppv; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  pv = 0;
  v8 = IStream_Read(a2, &pv, 4u);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v10 = (char *)this - 8;
    while ( v9 < pv )
    {
      ppv = 0LL;
      v8 = CoUnmarshalInterface(a2, &GUID_894ad3b0_ef97_11ce_9bc9_00aa00608e01, &ppv);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v10 = (char *)this - 8;
      v8 = CCommonParentUndoUnit::_PushStack((CCommonParentUndoUnit *)((char *)this - 8), (struct IOleUndoUnit *)ppv);
      if ( v8 < 0 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v8;
      }
      ++v9;
    }
    return (unsigned int)QISearch(v10, &`CCommonParentUndoUnit::QueryInterface'::`7'::qit, a3, a4);
  }
  return (unsigned int)v8;
}
