/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800BE2F4
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800BE170 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800113CC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180011434 (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800BE3EC (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180268DC4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsSoftLandingEnabled(char a1)
{
  int v1; // ebx
  bool v2; // zf
  char v3; // al
  LSTATUS ValueW; // eax
  int v5; // ecx
  int v6; // ebx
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
        || (v2 = (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL) == 0, v3 = 1, v2) )
      {
        v3 = 0;
      }
      `IsSoftLandingEnabled'::`2'::isSupported = v3;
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
    v5 = 1;
    if ( !ValueW )
      v5 = pvData;
    LOBYTE(v1) = v5 != 1;
    v6 = v1 + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v6;
  }
  else
  {
    v6 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  return v6 == 1;
}
