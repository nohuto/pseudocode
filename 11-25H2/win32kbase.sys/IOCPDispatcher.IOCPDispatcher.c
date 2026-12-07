/*
 * XREFs of ??0IOCPDispatcher@@IEAA@XZ
 * Callers:
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     memset
 */

IOCPDispatcher *__fastcall IOCPDispatcher::IOCPDispatcher(IOCPDispatcher *this)
{
  IOCPDispatcher *result; // rax

  *(_QWORD *)this = &IOCPDispatcher::`vftable';
  memset((char *)this + 8, 0, 0xA00uLL);
  *((_DWORD *)this + 642) = 0;
  memset((char *)this + 2576, 0, 0x140uLL);
  `vector constructor iterator'(
    (IOCPDispatcher *)((char *)this + 2576),
    32LL,
    10LL,
    (CMouseProcessor::RawMouseEvent *(__fastcall *)(CMouseProcessor::RawMouseEvent *))IOCPDispatcher::ThreadIOCPWCP::ThreadIOCPWCP);
  *((_DWORD *)this + 724) = 0;
  result = this;
  *((_QWORD *)this + 363) = 0LL;
  *((_QWORD *)this + 364) = 0LL;
  return result;
}
