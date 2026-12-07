/*
 * XREFs of ??_EMultitaskingViewVisibilityService@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultitaskingViewVisibilityService@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

MultitaskingViewVisibilityService *__fastcall MultitaskingViewVisibilityService::`vector deleting destructor'(
        MultitaskingViewVisibilityService *this,
        char a2)
{
  MultitaskingViewVisibilityService::~MultitaskingViewVisibilityService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
