/*
 * XREFs of ??_ETargetedContentActionInternalImpl@Internal@TargetedContent@Services@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TargetedContentActionInternalImpl@Internal@TargetedContent@Services@Windows@@UEAA@XZ
 */

Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl *__fastcall Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl::`vector deleting destructor'(
        Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl *this,
        char a2)
{
  Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl::~TargetedContentActionInternalImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
