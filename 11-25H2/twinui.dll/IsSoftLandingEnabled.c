/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z
 * Callers:
 *     ?_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 *     ?IsSoftLandingSupported@@YA_NXZ
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsSoftLandingEnabled()
{
  const unsigned __int16 *v0; // rcx
  int v1; // ebx
  int v2; // edx
  CreativeFramework::Policy *v3; // rcx
  __int64 v4; // r8
  bool v5; // zf
  char v6; // al
  int v7; // ebx

  v0 = (const unsigned __int16 *)(unsigned int)tls_index;
  v1 = 0;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + (unsigned int)tls_index)
                                                                 + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( !IsSoftLandingSupported()
        || (v5 = !CreativeFramework::Policy::IsPlacementPolicyAllowed(v3, v2, v4), v6 = 1, v5) )
      {
        v6 = 0;
      }
      `IsSoftLandingEnabled'::`2'::isSupported = v6;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  if ( `IsSoftLandingEnabled'::`2'::isSupported )
  {
    LOBYTE(v1) = (unsigned int)RegGetContentDeliveryManagerDWORDWithDefault(v0) != 1;
    v7 = v1 + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v7;
  }
  else
  {
    v7 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  return v7 == 1;
}
