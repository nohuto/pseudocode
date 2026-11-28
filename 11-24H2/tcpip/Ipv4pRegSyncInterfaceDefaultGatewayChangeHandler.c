/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x1401284A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // r14
  NTSTATUS v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v6; // r13
  const WCHAR *i; // rcx
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 Pool2; // rax
  int v14; // edx
  __int64 v15; // r8
  __int64 v16; // rbx
  struct in_addr *v17; // rbp
  void *v18; // r14
  struct in_addr *v19; // r12
  unsigned int v20; // eax
  unsigned int v21; // edi
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  v5 = 0;
  if ( !a3 )
    goto LABEL_27;
  v6 = (const WCHAR *)(a3 + 12);
  for ( i = (const WCHAR *)(a3 + 12); *i; i = Terminator + 1 )
  {
    v4 = RtlIpv4StringToAddressW(i, 1u, &Terminator, &Addr);
    if ( v4 < 0 )
      goto LABEL_27;
    if ( *Terminator )
    {
      v4 = -1073741823;
      goto LABEL_27;
    }
    ++v5;
  }
  if ( !v5 )
    goto LABEL_27;
  v8 = v5;
  v9 = 48LL * v5;
  if ( v9 > 0xFFFFFFFF
    || (v10 = v9 + 32, (unsigned int)v9 >= 0xFFFFFFE0)
    || (v11 = 32LL * v5, v11 > 0xFFFFFFFF)
    || (v12 = v10 + (unsigned int)v11, (unsigned int)v12 < v10) )
  {
    v4 = -1073741675;
LABEL_26:
    v3 = a2;
LABEL_27:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17LL,
        &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids,
        (unsigned int)v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
  Pool2 = ExAllocatePool2(64LL, v12, 1718177865LL);
  v16 = Pool2;
  if ( !Pool2 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v15,
        L"IPv4 registry sync args (IPNG)");
    v4 = -1073741670;
    goto LABEL_26;
  }
  v17 = (struct in_addr *)(Pool2 + 32);
  v18 = (void *)(Pool2 + 32 + v9);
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
  *(_DWORD *)(v16 + 8) = 48;
  *(_QWORD *)v16 = v17;
  *(_DWORD *)(v16 + 24) = 32;
  *(_QWORD *)(v16 + 16) = v18;
  *(_DWORD *)(v16 + 28) = v5;
  *a2 = v16;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v20);
  }
  return v21;
}
