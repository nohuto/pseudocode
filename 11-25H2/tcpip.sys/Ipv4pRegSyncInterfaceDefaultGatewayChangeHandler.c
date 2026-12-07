/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     WPP_SF_d
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // r14
  NTSTATUS v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v6; // r13
  const WCHAR *i; // rcx
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  SIZE_T v12; // rdx
  struct in_addr *Pool2; // rax
  int v14; // edx
  __int64 v15; // r8
  struct in_addr *v16; // rbx
  struct in_addr *v17; // rbp
  char *v18; // r14
  struct in_addr *v19; // r12
  NTSTATUS v20; // eax
  unsigned __int32 v21; // edi
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  v5 = 0;
  if ( !a3 )
  {
    goto LABEL_27;
  }
  v6 = (const WCHAR *)(a3 + 12);
  for ( i = (const WCHAR *)(a3 + 12); *i; i = Terminator + 1 )
  {
    v4 = RtlIpv4StringToAddressW(i, 1u, &Terminator, &Addr);
    if ( v4 < 0 )
    {
      goto LABEL_27;
    }
    if ( *Terminator )
    {
      v4 = STATUS_UNSUCCESSFUL;
      goto LABEL_27;
    }
    ++v5;
  }
  if ( !v5 )
  {
    goto LABEL_27;
  }
  v8 = v5;
  v9 = 48LL * v5;
  if ( v9 > 0xFFFFFFFF
    || (v10 = v9 + 32, (unsigned int)v9 >= 0xFFFFFFE0)
    || (v11 = 32LL * v5, v11 > 0xFFFFFFFF)
    || (v12 = v10 + (unsigned int)v11, (unsigned int)v12 < v10) )
  {
    v4 = STATUS_INTEGER_OVERFLOW;
LABEL_26:
    v3 = a2;
LABEL_27:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
  Pool2 = (struct in_addr *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'fiPI');
  v16 = Pool2;
  if ( !Pool2 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"IPv4 registry sync args (IPNG)");
    }
    v4 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_26;
  }
  v17 = Pool2 + 8;
  v18 = (char *)&Pool2[v9 / 4 + 8];
  LOBYTE(v14) = -1;
  memset(v18, v14, 32LL * v5);
  v19 = v17 + 10;
  do
  {
    v20 = RtlIpv4StringToAddressW(v6, 1u, &Terminator, v19);
    v19 += 12;
    v6 = Terminator + 1;
    v21 = v20;
    --v8;
  }
  while ( v8 );
  v16[2].S_un.S_addr = 48;
  *(_QWORD *)&v16->S_un.S_un_b.s_b1 = v17;
  v16[6].S_un.S_addr = 32;
  *(_QWORD *)&v16[4].S_un.S_un_b.s_b1 = v18;
  v16[7].S_un.S_addr = v5;
  *a2 = v16;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v20);
  }
  return v21;
}
