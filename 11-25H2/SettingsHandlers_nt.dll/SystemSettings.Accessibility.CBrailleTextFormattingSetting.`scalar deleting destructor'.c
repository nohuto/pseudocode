/*
 * XREFs of ??_GCBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBrailleTextFormattingSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RTL_SRWLOCK *__fastcall SystemSettings::Accessibility::CBrailleTextFormattingSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleTextFormattingSetting::~CBrailleTextFormattingSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
