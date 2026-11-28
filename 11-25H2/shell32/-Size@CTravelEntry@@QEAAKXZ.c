/*
 * XREFs of ?Size@CTravelEntry@@QEAAKXZ @ 0x18012A1A8
 * Callers:
 *     ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180129F70 (-AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x18012A100 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?_Prune@CTravelLog@@IEAAXXZ @ 0x18022A840 (-_Prune@CTravelLog@@IEAAXXZ.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x18043A950 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18043B468 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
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
