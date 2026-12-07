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
  CMouseProcessor *result; // rax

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
  *(_QWORD *)((char *)this + 4196) = 0LL;
  *((_BYTE *)this + 4204) = 0;
  *((_BYTE *)this + 4280) = 0;
  *((_BYTE *)this + 4284) = 0;
  *((_QWORD *)this + 536) = 0LL;
  memset((char *)this + 4296, 0, 0x70uLL);
  *((_BYTE *)this + 4408) = 0;
  *((_DWORD *)this + 1104) = 0;
  *((_BYTE *)this + 4432) = 0;
  *((_DWORD *)this + 1109) = 0;
  *((_QWORD *)this + 555) = 0LL;
  *((_DWORD *)this + 1112) = 0;
  *((_DWORD *)this + 1113) = (unsigned int)PsGetCurrentThreadId();
  *(_OWORD *)((char *)this + 4456) = 0LL;
  *(_OWORD *)((char *)this + 4472) = 0LL;
  *(_OWORD *)((char *)this + 4488) = 0LL;
  *(_OWORD *)((char *)this + 4504) = 0LL;
  *((_QWORD *)this + 565) = 0LL;
  *((_QWORD *)this + 566) = 0LL;
  *((_QWORD *)this + 553) = 0LL;
  *((_WORD *)this + 2272) = 0;
  *((_QWORD *)this + 567) = 0LL;
  *((_QWORD *)this + 571) = (char *)this + 4560;
  *((_QWORD *)this + 570) = (char *)this + 4560;
  *((_QWORD *)this + 573) = 0LL;
  *((_BYTE *)this + 4592) = 0;
  *((_QWORD *)this + 572) = 0LL;
  memset((char *)this + 4600, 0, 0x400uLL);
  *((_WORD *)this + 2812) = 0;
  *((_QWORD *)this + 704) = (char *)this + 4600;
  *((_WORD *)this + 2820) = 0;
  *((_BYTE *)this + 5652) = 0;
  result = this;
  *((_QWORD *)this + 520) = 0LL;
  *((_QWORD *)this + 440) = 0LL;
  return result;
}
