/*
 * XREFs of ?DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTravelLog::DeleteIndexEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  CTravelLog *v5; // rsi
  int EntryByOffset; // ebx
  struct IUnknownVtbl *lpVtbl; // rdx
  struct CTravelEntry *v8; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
  {
    return 2147500037LL;
  }
  v8 = 0LL;
  v5 = (CTravelLog *)((char *)this - 8);
  EntryByOffset = CTravelLog::_FindEntryByOffset((CTravelLog *)((char *)this - 8), a2, a3, &v8);
  if ( EntryByOffset >= 0 )
  {
    CTravelLog::_DeleteFrameSetEntry(v5, a2, v8);
    lpVtbl = a2->lpVtbl;
    v8 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct CTravelEntry **))lpVtbl->QueryInterface)(
           a2,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v8) >= 0 )
    {
      (*(void (__fastcall **)(struct CTravelEntry *))(*(_QWORD *)v8 + 88LL))(v8);
      (*(void (__fastcall **)(struct CTravelEntry *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)EntryByOffset;
}
