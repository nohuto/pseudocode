/*
 * XREFs of ??0CReadingPaneHostUpdateWorkItem@@AEAA@XZ @ 0x1802253A0
 * Callers:
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18009F520 (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18009EF4C (--0CFrameWorkItem@@QEAA@XZ.c)
 */

CReadingPaneHostUpdateWorkItem *__fastcall CReadingPaneHostUpdateWorkItem::CReadingPaneHostUpdateWorkItem(
        CReadingPaneHostUpdateWorkItem *this)
{
  CReadingPaneHostUpdateWorkItem *result; // rax

  CFrameWorkItem::CFrameWorkItem(this);
  *(_QWORD *)this = &CReadingPaneHostUpdateWorkItem::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 97) = 0;
  *(_OWORD *)((char *)this + 104) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  result = this;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = -2147467259;
  *((_DWORD *)this + 41) = 0;
  *((_BYTE *)this + 168) = 0;
  *(GUID *)((char *)this + 148) = GUID_NULL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  return result;
}
