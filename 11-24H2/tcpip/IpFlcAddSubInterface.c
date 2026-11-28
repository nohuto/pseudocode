/*
 * XREFs of IpFlcAddSubInterface @ 0x14010F790
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppCreateSubInterface @ 0x14010F924 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x14010FDE4 (IppDeleteSubInterface.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1401345DC (McTemplateK0qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rax
  __int64 v4; // r14
  void *SubInterface; // rbx
  bool v6; // zf
  int v7; // edi
  int v9; // eax
  _BYTE v10[4]; // [rsp+60h] [rbp-38h] BYREF
  int v11; // [rsp+64h] [rbp-34h] BYREF
  _QWORD v12[2]; // [rsp+68h] [rbp-30h] BYREF

  v11 = 0;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v2 + 120);
  v10[0] = 0;
  v4 = *(_QWORD *)(v3 + 56);
  v12[0] = *(_QWORD *)(v2 + 16);
  v12[1] = **(_QWORD **)(a1 + 24);
  if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v4 + 32), 18LL, v12, 16, &v11, 4, 0LL, 0, 0LL, 0) < 0 )
    v11 = 0;
  SubInterface = (void *)IppCreateSubInterface(
                           v2,
                           *(_QWORD *)(a1 + 24),
                           *(_QWORD *)(a1 + 32),
                           (unsigned int)&v11,
                           *(_QWORD *)(a1 + 16),
                           (__int64)v10);
  if ( !SubInterface )
    return 3221225626LL;
  v6 = v10[0] == 0;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v6 || (v9 = (*(__int64 (__fastcall **)(__int64))(v4 + 96))(v2), v7 = v9, v9 >= 0) )
  {
    v7 = (*(__int64 (__fastcall **)(void *))(v4 + 120))(SubInterface);
  }
  else if ( (byte_1402339CD & 2) != 0 )
  {
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_ADDRESS_INTERFACE_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      *(unsigned int *)(v2 + 8),
      v9);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v7 >= 0 )
    return 0LL;
  IppDeleteSubInterface(SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v7;
}
