/*
 * XREFs of _LowDiskNotificationActivationCallback::Activate_::_1_::dtor$8 @ 0x1805ED218
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180233D80 (--1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall LowDiskNotificationActivationCallback::Activate_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 496) &= ~4u;
    Microsoft::WRL::Wrappers::HStringReference::~HStringReference((Microsoft::WRL::Wrappers::HStringReference *)(a2 + 120));
  }
}
