/*
 * XREFs of ??0OperationTileHost@@QEAA@XZ @ 0x1803BB2B8
 * Callers:
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18014370C (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 * Callees:
 *     <none>
 */

OperationTileHost *__fastcall OperationTileHost::OperationTileHost(OperationTileHost *this)
{
  OperationTileHost *result; // rax

  DirectUI::HWNDElement::HWNDElement(this);
  *(_QWORD *)this = &OperationTileHost::`vftable';
  *((_QWORD *)this + 32) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  result = this;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_BYTE *)this + 304) = 0;
  return result;
}
