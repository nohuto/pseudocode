/*
 * XREFs of ??_GCMultitaskingViewFrameElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMultitaskingViewFrameElement@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMultitaskingViewFrameElement *__fastcall CMultitaskingViewFrameElement::`scalar deleting destructor'(
        CMultitaskingViewFrameElement *this,
        char a2)
{
  CMultitaskingViewFrameElement::~CMultitaskingViewFrameElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x248);
  }
  return this;
}
