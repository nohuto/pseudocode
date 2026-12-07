/*
 * XREFs of ??_ECComputeScribbleFramebuffer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CComputeScribbleFramebuffer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CComputeScribbleFramebuffer *__fastcall CComputeScribbleFramebuffer::`vector deleting destructor'(
        CComputeScribbleFramebuffer *this,
        char a2)
{
  CComputeScribbleFramebuffer::~CComputeScribbleFramebuffer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
