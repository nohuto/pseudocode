/*
 * XREFs of ??0ApoEntry@CAudioProcessorRTCoreData@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CAudioProcessorRTCoreData::ApoEntry *__fastcall CAudioProcessorRTCoreData::ApoEntry::ApoEntry(
        CAudioProcessorRTCoreData::ApoEntry *this)
{
  CAudioProcessorRTCoreData::ApoEntry *result; // rax

  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  result = this;
  *(_OWORD *)((char *)this + 44) = 0LL;
  return result;
}
