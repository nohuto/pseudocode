/*
 * XREFs of ?get_IsEnabled@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801F17D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::PinMode *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  int v4; // edx
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v4 = v2[62];
  if ( v4 == 3 || v4 == 2 )
    *a2 = 1;
  v5 = *(_QWORD *)this;
  v7 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::ContinuumSetting::PinMode *, char *))(v5 + 64))(this, &v7) >= 0 && v7 )
    *a2 = 0;
  return 0LL;
}
