/*
 * XREFs of ?get_IsApplicable@LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1802499B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::LaunchConnectApp::get_IsApplicable(
        SystemSettings::ContinuumSetting::LaunchConnectApp *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  __int64 v4; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  if ( (unsigned int)(v2[62] - 2) <= 1 )
    *a2 = 1;
  v4 = *(_QWORD *)this;
  v6 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::ContinuumSetting::LaunchConnectApp *, char *))(v4 + 64))(this, &v6) >= 0
    && v6 )
  {
    *a2 = 0;
  }
  if ( *((_DWORD *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 63) != 3 )
    *a2 = 0;
  return 0LL;
}
