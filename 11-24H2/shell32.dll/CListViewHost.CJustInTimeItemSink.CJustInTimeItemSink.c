/*
 * XREFs of ??0CJustInTimeItemSink@CListViewHost@@QEAA@XZ
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 * Callees:
 *     <none>
 */

CListViewHost::CJustInTimeItemSink *__fastcall CListViewHost::CJustInTimeItemSink::CJustInTimeItemSink(
        CListViewHost::CJustInTimeItemSink *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CListViewHost::CJustInTimeItemSink::`vftable';
  return this;
}
