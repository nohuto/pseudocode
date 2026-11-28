/*
 * XREFs of ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18009DC00
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18009D2D4 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?IsDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800A3E88 (-IsDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  CreativeFramework::Policy *v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  WinSqmSetDWORD(0LL, 9402LL, 21LL);
  v3 = 0;
  if ( ((int)PolicyManager_GetPolicyInt(L"Licensing", L"AllowWindowsEntitlementReactivation", &v3) < 0 || v3)
    && *((_DWORD *)this + 505)
    && !*((_DWORD *)this + 469)
    && !CreativeFramework::Policy::IsDomainAccount(v2) )
  {
    *((_DWORD *)this + 488) = 0x2000;
  }
  *((_DWORD *)this + 488) |= 0xA8u;
  *((_QWORD *)this + 245) = L"SystemSettings_Activation_ACTIVATED_CONTENT";
  *((_BYTE *)this + 2000) = 0;
}
