/*
 * XREFs of IppReceiveHeaderBatch @ 0x140008A50
 * Callers:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppReceiveHeaders @ 0x14010FA08 (IppReceiveHeaders.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     IppPopGenericList @ 0x140048160 (IppPopGenericList.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x14005C0B0 (IPSecPacketIsContextRcvPass1.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IppFindNlExtensionHeaderClient @ 0x140060F20 (IppFindNlExtensionHeaderClient.c)
 *     IppSendErrorForDiscardReason @ 0x1400ED1D4 (IppSendErrorForDiscardReason.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     IPSecIsInboundContextTunnel @ 0x14027D620 (IPSecIsInboundContextTunnel.c)
 */

void __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // r8
  int v7; // r15d
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  unsigned int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 ClonePacketForRaw; // rax
  __int64 v17; // rcx
  __int64 v18; // r12
  int v19; // edi
  __int64 SecurityContext; // rax
  __int64 v21; // r14
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 *v24; // rbx
  __int64 v25; // rax
  __int64 *v26; // rdi
  __int64 v27; // rax
  _QWORD *v28; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-48h]
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v31; // [rsp+48h] [rbp-38h]
  __int64 v32; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v33; // [rsp+58h] [rbp-28h]
  _QWORD v34[2]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v35[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+30h] BYREF

  v35[1] = v35;
  v3 = *a2;
  v31 = &v30;
  v34[1] = v34;
  v29 = &v28;
  v4 = 0LL;
  v36 = 0LL;
  v35[0] = 0LL;
  v30 = 0LL;
  v34[0] = 0LL;
  v28 = 0LL;
  if ( v3 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)v35, (unsigned int)&v30, (__int64)v34, (__int64)&v28);
      v3 = v5;
    }
    while ( v5 );
    v4 = (__int64 *)v35[0];
  }
  while ( v4 )
  {
    v6 = v4[1];
    if ( v6
      && *(_DWORD *)(v6 + 140) == 261
      && (IppFindNlExtensionHeaderClient(a1, *((unsigned int *)v4 + 11), v6, &v36), v36) )
    {
      (*(void (__fastcall **)(__int64 *))(v36 + 8))(v4);
    }
    else
    {
      v4 = (__int64 *)*v4;
    }
  }
  v32 = 0LL;
  v33 = &v32;
  v7 = 0;
  while ( 1 )
  {
    v10 = IppPopGenericList(v35);
    v11 = v10;
    if ( !v10 )
      break;
    v8 = *(_QWORD *)(v10 + 8);
    if ( !v8 )
      goto LABEL_15;
    v9 = *(_DWORD *)(v8 + 140);
    if ( v9 == 261 || v9 == -1073741250 )
    {
      *(_DWORD *)(v8 + 140) = 0;
      *(_BYTE *)(v11 + 17) = 0;
      if ( (*(_BYTE *)(v11 + 184) & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v11 + 8) + 140LL) = -1073741250;
        *v31 = v11;
        v31 = (__int64 *)v11;
      }
      else
      {
        v14 = *(_QWORD *)(v11 + 216);
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_DWORD *)(v15 + 416) || *(_DWORD *)(v14 + 24) == 3 && *(_DWORD *)(v15 + 424) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v11, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v17 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 184) |= 4u;
            *(_DWORD *)(v17 + 140) = -1073741250;
            *(_QWORD *)(v11 + 296) = ClonePacketForRaw;
          }
        }
        v18 = *(_QWORD *)(v11 + 8);
        v19 = *(_DWORD *)(v11 + 44);
        SecurityContext = IpSecGetSecurityContext(v18);
        v21 = SecurityContext;
        if ( SecurityContext
          && (unsigned int)IPSecIsInboundContextTunnel(SecurityContext)
          && (unsigned __int8)IPSecPacketIsContextRcvPass1(v18) )
        {
          *(_DWORD *)(v21 + 480) = v19;
          v19 = 258;
        }
        if ( v19 != v7 )
        {
          if ( v32 )
            IppProcessDeliverList(a1, v7, (unsigned int)&v32, (unsigned int)&v30, (__int64)v34, (__int64)&v28);
          v7 = v19;
        }
        *(_DWORD *)(v11 + 320) = *(_DWORD *)(v11 + 48);
        *v33 = v11;
        v33 = (__int64 *)v11;
      }
    }
    else
    {
      *(_DWORD *)(v8 + 140) = 0;
LABEL_15:
      *v29 = v11;
      v29 = (_QWORD *)v11;
    }
  }
  if ( v32 )
    IppProcessDeliverList(a1, v7, (unsigned int)&v32, (unsigned int)&v30, (__int64)v34, (__int64)&v28);
  if ( v30 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v30, 0, (__int64)v34, (__int64)&v28);
  v12 = v28;
  v13 = 0;
  while ( v12 )
  {
    v12 = (_QWORD *)*v12;
    ++v13;
  }
  v22 = *(_QWORD *)(a1 + 20264);
  v23 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_QWORD *)(v23 + v22 + 24) += v13;
  v24 = (__int64 *)v34[0];
  if ( v34[0] )
  {
    do
    {
      v25 = v24[1];
      v26 = (__int64 *)*v24;
      *v24 = 0LL;
      *(_DWORD *)(v25 + 140) = 0;
      IppSendErrorForDiscardReason(v22, a1, (_DWORD)v24, *((_DWORD *)v24 + 76), *((_DWORD *)v24 + 77));
      v27 = v24[1];
      if ( v27 )
        *(_DWORD *)(v27 + 140) = 0;
      *v29 = v24;
      v29 = v24;
      v24 = v26;
    }
    while ( v26 );
  }
  if ( v28 )
    IppCompleteAndFreePacketList(v28, 0);
}
