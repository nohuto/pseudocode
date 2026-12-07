/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 *     ?IsSoftLandingSupported@@YA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsSoftLandingEnabled(char a1)
{
  int v1; // ebx
  int v2; // edx
  __int64 v3; // r8
  bool v4; // zf
  char v5; // al
  LSTATUS ValueW; // eax
  int v7; // ecx
  int v8; // ebx
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(pvData) = a1;
  v1 = 0;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + (unsigned int)tls_index)
                                                                 + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( !IsSoftLandingSupported()
        || (v4 = !CreativeFramework::Policy::IsPlacementPolicyAllowed((CreativeFramework::Policy *)5, v2, v3), v5 = 1, v4) )
      {
        v5 = 0;
      }
      `IsSoftLandingEnabled'::`2'::isSupported = v5;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  if ( `IsSoftLandingEnabled'::`2'::isSupported )
  {
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
               L"SoftLandingEnabled",
               0x18u,
               0LL,
               &pvData,
               &pcbData);
    v7 = 1;
    if ( !ValueW )
    {
      v7 = pvData;
    }
    LOBYTE(v1) = v7 != 1;
    v8 = v1 + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v8;
  }
  else
  {
    v8 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  return v8 == 1;
}
