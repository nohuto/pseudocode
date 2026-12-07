/*
 * XREFs of ??0CMVPRichEditOleCallback@@QEAA@PEAVCMVPEditControl@@@Z
 * Callers:
 *     ??0CMVPEditControl@@QEAA@XZ
 * Callees:
 *     <none>
 */

CMVPRichEditOleCallback *__fastcall CMVPRichEditOleCallback::CMVPRichEditOleCallback(
        CMVPRichEditOleCallback *this,
        struct CMVPEditControl *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CMVPRichEditOleCallback::`vftable';
  return this;
}
