/*
 * XREFs of _LowDiskNotificationActivationCallback::Activate_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall LowDiskNotificationActivationCallback::Activate_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 496) &= ~1u;
    Microsoft::WRL::Wrappers::HStringReference::~HStringReference((Microsoft::WRL::Wrappers::HStringReference *)(a2 + 56));
  }
}
