/*
 * XREFs of ??0RequestedConfigForAxis@CChainingHelper@@QEAA@XZ
 * Callers:
 *     ??0CChainingHelper@@QEAA@PEAVCInteraction@@@Z
 * Callees:
 *     <none>
 */

CChainingHelper::RequestedConfigForAxis *__fastcall CChainingHelper::RequestedConfigForAxis::RequestedConfigForAxis(
        CChainingHelper::RequestedConfigForAxis *this)
{
  CChainingHelper::RequestedConfigForAxis *result; // rax

  *(_BYTE *)this &= 0xF8u;
  result = this;
  *(_QWORD *)((char *)this + 4) = 0LL;
  return result;
}
