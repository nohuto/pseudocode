/*
 * XREFs of ??_GCImmersiveWindowMessageService@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveWindowMessageService@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveWindowMessageService@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImmersiveWindowMessageService *__fastcall CImmersiveWindowMessageService::`scalar deleting destructor'(
        CImmersiveWindowMessageService *this,
        char a2)
{
  CImmersiveWindowMessageService::~CImmersiveWindowMessageService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x178);
  }
  return this;
}
