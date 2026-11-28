/*
 * XREFs of ??0CJustInTimeItemSink@CListViewHost@@QEAA@XZ @ 0x1800BBEF4
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18006D0A0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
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
