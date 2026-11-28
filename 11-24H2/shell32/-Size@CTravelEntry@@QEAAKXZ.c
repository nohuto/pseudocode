/*
 * XREFs of ?Size@CTravelEntry@@QEAAKXZ @ 0x180028218
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x180028170 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800287A0 (-AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_Prune@CTravelLog@@IEAAXXZ @ 0x18022DE00 (-_Prune@CTravelLog@@IEAAXXZ.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1804324D0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180432FE8 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::Size(CTravelEntry *this)
{
  UINT v2; // ebx
  const ITEMIDLIST *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = 144;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
  if ( v3 )
    v2 = ILGetSize(v3) + 144;
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
    v2 += GlobalSize(v4);
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
    v2 += LocalSize(v5);
  v6 = (void *)*((_QWORD *)this + 11);
  if ( v6 )
    v2 += LocalSize(v6);
  return v2;
}
