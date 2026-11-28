/*
 * XREFs of ??0CMVPRichEditOleCallback@@QEAA@PEAVCMVPEditControl@@@Z @ 0x1804193E0
 * Callers:
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x1804192D8 (--0CMVPEditControl@@QEAA@XZ.c)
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
