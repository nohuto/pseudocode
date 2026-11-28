/*
 * XREFs of IppUpdateFlPacketFilter @ 0x1401784E8
 * Callers:
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppRemovePromiscuousReference @ 0x140113460 (IppRemovePromiscuousReference.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1401774C8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x1401774F8 (IppAddFlPromiscuousReference.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x140177FAC (IppRemoveFlAllMulticastReferenceUnderLock.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppUpdateFlPacketFilter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  void *v8; // rbx
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // edi
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+38h] [rbp-48h]
  int v15; // [rsp+3Ch] [rbp-44h]
  _QWORD v16[3]; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+58h] [rbp-28h]
  int v18; // [rsp+5Ch] [rbp-24h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  int *v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+70h] [rbp-10h]
  int v22; // [rsp+74h] [rbp-Ch]
  int v23; // [rsp+B8h] [rbp+38h] BYREF

  v17 = 0;
  v19 = 0LL;
  v22 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 1LL;
  v6 = ExAllocatePool3(64LL, 24LL, 1735290953LL, &v13, 1);
  v8 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = a2;
    v10 = 0;
    *(_QWORD *)(v6 + 16) = a3;
    v23 = 0;
    if ( *(_DWORD *)(a1 + 420) )
    {
      v10 = 32;
      v23 = 32;
    }
    if ( *(_DWORD *)(a1 + 428) )
    {
      v10 |= 4u;
      v23 = v10;
    }
    if ( (*(_BYTE *)(a1 + 397) & 8) != 0 )
      v23 = v10 | 0x10000;
    v18 = 0;
    v16[0] = IppFlcUpdatePacketFilterComplete;
    v16[2] = *(_QWORD *)(a1 + 112);
    v20 = &v23;
    v11 = *(_QWORD *)(a1 + 120);
    v16[1] = v8;
    v21 = 4;
    v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 24) + 16LL))(v16);
    if ( v12 != 259 )
      ExFreePoolWithTag(v8, 0);
    return v12;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v7,
        L"update packet filter context (IPNG)");
    return 3221225626LL;
  }
}
