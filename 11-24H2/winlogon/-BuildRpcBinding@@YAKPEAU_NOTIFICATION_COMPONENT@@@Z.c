/*
 * XREFs of ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x1400288E0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400281C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x14007595C (WPP_SF_SD.c)
 */

__int64 __fastcall BuildRpcBinding(_QWORD *lpWideCharStr)
{
  int v1; // r14d
  RPC_BINDING_HANDLE *v2; // rsi
  RPC_BINDING_HANDLE *v3; // r15
  CHAR *v4; // rbx
  UUID *v5; // rdi
  char v6; // al
  unsigned __int32 Pointer; // ebx
  CUser *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // ecx
  _DWORD v12[3]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v13; // [rsp+84h] [rbp-E4h]
  int v14; // [rsp+8Ch] [rbp-DCh]
  __int64 v15; // [rsp+90h] [rbp-D8h]
  PSID v16; // [rsp+98h] [rbp-D0h]
  __int64 v17; // [rsp+A0h] [rbp-C8h]
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+A8h] [rbp-C0h] BYREF
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+D0h] [rbp-98h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+108h] [rbp-60h] BYREF
  UUID v21; // [rsp+118h] [rbp-50h] BYREF
  CHAR lpMultiByteStr[24]; // [rsp+128h] [rbp-40h] BYREF

  v1 = 0;
  *(_QWORD *)&Template.Version = 1LL;
  *(_QWORD *)&Template.ProtocolSequence = 3LL;
  memset(&Template.NetworkAddress, 0, 40);
  v12[0] = 4;
  v12[1] = 1;
  v12[2] = 1;
  v13 = 3LL;
  v14 = 0;
  v15 = 0LL;
  v16 = g_pSidSystem;
  v17 = 0LL;
  *(_QWORD *)&Security.Version = 1LL;
  Security.ServerPrincName = 0LL;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  Security.AuthIdentity = 0LL;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v12;
  *(_QWORD *)&Options.Version = 1LL;
  *(_QWORD *)&Options.ComTimeout = 5LL;
  v2 = (RPC_BINDING_HANDLE *)(lpWideCharStr + 70);
  v3 = (RPC_BINDING_HANDLE *)(lpWideCharStr + 70);
  if ( lpWideCharStr[70] )
    return 0LL;
  if ( !WideCharToMultiByte(0, 0x400u, (LPCWCH)lpWideCharStr, -1, lpMultiByteStr, 17, 0LL, 0LL) )
    return 1610LL;
  v4 = lpMultiByteStr;
  v5 = &v21;
  v21 = 0LL;
  while ( *v4 )
  {
    if ( __isascii((unsigned __int8)*v4) && (unsigned int)_o_isupper((unsigned __int8)*v4) )
    {
      v10 = (unsigned __int8)*v4++;
      v6 = _tolower(v10);
    }
    else
    {
      v6 = *v4++;
    }
    LOBYTE(v5->Data1) = v6;
    v5 = (UUID *)((char *)v5 + 1);
  }
  Template.Flags = 1;
  Template.ObjectUuid = v21;
  Pointer = RpcBindingCreateW(&Template, &Security, &Options, v2);
  if ( Pointer )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    v9 = 99;
  }
  else
  {
    Pointer = RpcBindingBind(0LL, *v2, &unk_1400B33B0);
    if ( Pointer )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v9 = 100;
    }
    else
    {
      v1 = 1;
      Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B3410, 0, 0LL, *v2).Pointer;
      v8 = WPP_GLOBAL_Control;
      if ( !Pointer
        || WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v9 = 102;
    }
  }
  WPP_SF_d(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, Pointer);
LABEL_26:
  if ( Pointer && *v2 )
  {
    if ( v1 )
      RpcBindingUnbind(*v2);
    RpcBindingFree(v3);
  }
  return Pointer;
}
