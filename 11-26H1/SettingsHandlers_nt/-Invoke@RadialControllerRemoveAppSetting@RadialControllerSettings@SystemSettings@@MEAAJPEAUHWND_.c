/*
 * XREFs of ?Invoke@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801FDCC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::Invoke(
        unsigned __int64 this,
        HWND a2)
{
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 192LL))(
    this,
    this & -(__int64)(this != 32));
  return 0LL;
}
