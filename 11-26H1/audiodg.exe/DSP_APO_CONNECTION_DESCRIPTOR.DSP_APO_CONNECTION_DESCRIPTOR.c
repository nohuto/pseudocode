/*
 * XREFs of ??0DSP_APO_CONNECTION_DESCRIPTOR@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DSP_APO_CONNECTION_DESCRIPTOR *__fastcall DSP_APO_CONNECTION_DESCRIPTOR::DSP_APO_CONNECTION_DESCRIPTOR(
        DSP_APO_CONNECTION_DESCRIPTOR *this)
{
  DSP_APO_CONNECTION_DESCRIPTOR *result; // rax

  *(_OWORD *)((char *)this + 12) = 0LL;
  *(_OWORD *)((char *)this + 28) = 0LL;
  *(_QWORD *)((char *)this + 44) = 0LL;
  result = this;
  *(_OWORD *)((char *)this + 52) = 0LL;
  *(_OWORD *)((char *)this + 68) = 0LL;
  return result;
}
