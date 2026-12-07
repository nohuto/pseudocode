/*
 * XREFs of ??0CMouseProcessor@@IEAA@XZ
 * Callers:
 *     ?PostInitialize@CMouseSensor@@EEAAJXZ
 * Callees:
 *     ??0MousePerfSummary@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     memset
 */

CMouseProcessor *__fastcall CMouseProcessor::CMouseProcessor(CMouseProcessor *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CMouseProcessor::`vftable';
  *((_DWORD *)this + 8) = (unsigned int)PsGetCurrentThreadId();
  *(_QWORD *)((char *)this + 36) = 0LL;
  *(_QWORD *)((char *)this + 44) = 0LL;
  *((_DWORD *)this + 13) = 0;
  memset((char *)this + 56, 0, 0xD80uLL);
  `vector constructor iterator'(
    (CMouseProcessor *)((char *)this + 56),
    216LL,
    16LL,
    CMouseProcessor::RawMouseEvent::RawMouseEvent);
  *((_DWORD *)this + 878) = 0;
  *((_QWORD *)this + 440) = 0LL;
  *((_DWORD *)this + 882) = 1;
  memset((char *)this + 3536, 0, 0x270uLL);
  MousePerfSummary::MousePerfSummary((CMouseProcessor *)((char *)this + 3536));
  *((_QWORD *)this + 521) = 0LL;
  *((_DWORD *)this + 1044) = 0;
  *(_QWORD *)((char *)this + 4180) = 0LL;
  *(_QWORD *)((char *)this + 4188) = 0LL;
  *((_BYTE *)this + 4272) = 0;
  *((_BYTE *)this + 4276) = 0;
  *((_QWORD *)this + 535) = 0LL;
  memset((char *)this + 4288, 0, 0x70uLL);
  *((_BYTE *)this + 4400) = 0;
  *((_DWORD *)this + 1102) = 0;
  *((_BYTE *)this + 4424) = 0;
  *((_DWORD *)this + 1107) = 0;
  *((_QWORD *)this + 554) = 0LL;
  *((_DWORD *)this + 1110) = 0;
  *((_DWORD *)this + 1111) = (unsigned int)PsGetCurrentThreadId();
  *((_OWORD *)this + 278) = 0LL;
  *((_OWORD *)this + 279) = 0LL;
  *((_OWORD *)this + 280) = 0LL;
  *((_OWORD *)this + 281) = 0LL;
  *((_QWORD *)this + 564) = 0LL;
  *((_QWORD *)this + 565) = 0LL;
  *((_QWORD *)this + 552) = 0LL;
  *((_WORD *)this + 2268) = 0;
  *((_QWORD *)this + 566) = 0LL;
  *((_QWORD *)this + 570) = (char *)this + 4552;
  *((_QWORD *)this + 569) = (char *)this + 4552;
  *((_QWORD *)this + 572) = 0LL;
  *((_BYTE *)this + 4584) = 0;
  *((_QWORD *)this + 571) = 0LL;
  memset((char *)this + 4592, 0, 0x400uLL);
  *((_WORD *)this + 2808) = 0;
  *((_QWORD *)this + 703) = (char *)this + 4592;
  *((_WORD *)this + 2816) = 0;
  *((_BYTE *)this + 5644) = 0;
  *((_QWORD *)this + 520) = 0LL;
  *((_QWORD *)this + 440) = 0LL;
  return this;
}
