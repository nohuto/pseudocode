/*
 * XREFs of ?_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ @ 0x18002B200
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180018064 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 */

__int64 __fastcall CServiceModule::_SetServiceTypeAutoStart(CServiceModule *this)
{
  unsigned int v1; // esi
  SC_HANDLE v2; // rax
  SC_HANDLE v3; // rbx
  int v4; // r14d
  SC_HANDLE v5; // rax
  SC_HANDLE v6; // rdi
  _QUERY_SERVICE_CONFIGW *v7; // rax
  _QUERY_SERVICE_CONFIGW *v8; // rbp
  SC_HANDLE v9; // rax
  SC_HANDLE v10; // rdi
  struct _GUID *v11; // rcx
  char LastError; // al
  DWORD pcbBytesNeeded; // [rsp+88h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      58LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
  v1 = 0;
  v2 = OpenSCManagerW(0LL, 0LL, 1u);
  v3 = v2;
  if ( v2 )
  {
    v4 = 0;
    v5 = OpenServiceW(v2, L"TextInputManagementService", 1u);
    v6 = v5;
    if ( !v5 )
      goto LABEL_17;
    pcbBytesNeeded = 0;
    v1 = QueryServiceConfigW(v5, 0LL, 0, &pcbBytesNeeded);
    if ( !v1 && GetLastError() == 122 )
    {
      v7 = (_QUERY_SERVICE_CONFIGW *)operator new[](pcbBytesNeeded, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        v1 = QueryServiceConfigW(v6, v7, pcbBytesNeeded, &pcbBytesNeeded);
        if ( v1 )
        {
          if ( v8->dwStartType == 2 )
          {
            v4 = 1;
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                59LL,
                &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
            }
          }
        }
      }
      operator delete[](v8);
    }
    CloseServiceHandle(v6);
    if ( !v4 )
    {
LABEL_17:
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          60LL,
          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
      v9 = OpenServiceW(v3, L"TextInputManagementService", 2u);
      v10 = v9;
      if ( v9 )
      {
        v1 = ChangeServiceConfigW(v9, 0xFFFFFFFF, 2u, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        CloseServiceHandle(v10);
      }
    }
    if ( v1 )
      goto LABEL_25;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
    goto LABEL_29;
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      61,
      (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_SetServiceTypeAutoStart",
      LastError);
LABEL_25:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v11 != (struct _GUID *)&WPP_GLOBAL_Control && (v11[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v11[1].Data1,
      62LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
LABEL_29:
  if ( v3 )
    CloseServiceHandle(v3);
  return v1;
}
