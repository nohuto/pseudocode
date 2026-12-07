/*
 * XREFs of IppReceiveHeaderBatch
 * Callers:
 *     IppLbIndicatePackets
 *     IppReceiveHeaders
 *     IppReceivePackets
 * Callees:
 *     _guard_dispatch_icall
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacketForRaw
 *     IppFindNlExtensionHeaderClient
 *     IppPopGenericList
 *     IppProcessDeliverList
 *     IppReceiveHeadersHelper
 *     IppSendErrorForDiscardReason
 *     IpSecGetSecurityContext
 *     IPSecIsInboundContextTunnel
 *     IPSecPacketIsContextRcvPass1
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // r8
  int v7; // r15d
  __int64 v8; // rax
  int v9; // ecx
  _QWORD *v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  unsigned int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *ClonePacketForRaw; // rax
  __int64 v17; // rcx
  __int64 v18; // r12
  int v19; // edi
  _DWORD *SecurityContext; // rax
  _DWORD *v21; // r14
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 result; // rax
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rax
  _QWORD *v29; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v30; // [rsp+38h] [rbp-48h]
  __int64 v31; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v32; // [rsp+48h] [rbp-38h]
  __int64 v33; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v34; // [rsp+58h] [rbp-28h]
  _QWORD v35[2]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v36[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+30h] BYREF

  v36[1] = v36;
  v3 = *a2;
  v32 = &v31;
  v35[1] = v35;
  v30 = &v29;
  v4 = 0LL;
  v37 = 0LL;
  v36[0] = 0LL;
  v31 = 0LL;
  v35[0] = 0LL;
  v29 = 0LL;
  if ( v3 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((__int64)v3, a1, (__int64)v36, (__int64)&v31, (__int64)v35, (__int64)&v29);
      v3 = v5;
    }
    while ( v5 );
    v4 = (__int64 *)v36[0];
  }
  while ( v4 )
  {
    v6 = v4[1];
    if ( v6 && *(_DWORD *)(v6 + 140) == 261 && (IppFindNlExtensionHeaderClient(a1, *((_DWORD *)v4 + 11), v6, &v37), v37) )
    {
      (*(void (__fastcall **)(__int64 *))(v37 + 8))(v4);
    }
    else
    {
      v4 = (__int64 *)*v4;
    }
  }
  v33 = 0LL;
  v34 = &v33;
  v7 = 0;
  while ( 1 )
  {
    v10 = IppPopGenericList((__int64)v36);
    v11 = (__int64)v10;
    if ( !v10 )
    {
      break;
    }
    v8 = v10[1];
    if ( !v8 )
    {
      goto LABEL_15;
    }
    v9 = *(_DWORD *)(v8 + 140);
    if ( v9 == 261 || v9 == -1073741250 )
    {
      *(_DWORD *)(v8 + 140) = 0;
      *(_BYTE *)(v11 + 17) = 0;
      if ( (*(_BYTE *)(v11 + 184) & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v11 + 8) + 140LL) = -1073741250;
        *v32 = v11;
        v32 = (__int64 *)v11;
      }
      else
      {
        v14 = *(_QWORD *)(v11 + 216);
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_DWORD *)(v15 + 416) || *(_DWORD *)(v14 + 24) == 3 && *(_DWORD *)(v15 + 424) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v11, a1, 0);
          if ( ClonePacketForRaw )
          {
            v17 = ClonePacketForRaw[1];
            *((_BYTE *)ClonePacketForRaw + 184) |= 4u;
            *(_DWORD *)(v17 + 140) = -1073741250;
            *(_QWORD *)(v11 + 296) = ClonePacketForRaw;
          }
        }
        v18 = *(_QWORD *)(v11 + 8);
        v19 = *(_DWORD *)(v11 + 44);
        SecurityContext = (_DWORD *)IpSecGetSecurityContext(v18);
        v21 = SecurityContext;
        if ( SecurityContext
          && (unsigned int)IPSecIsInboundContextTunnel(SecurityContext)
          && IPSecPacketIsContextRcvPass1(v18) )
        {
          v21[120] = v19;
          v19 = 258;
        }
        if ( v19 != v7 )
        {
          if ( v33 )
          {
            IppProcessDeliverList(a1, v7, (__int64)&v33, (__int64)&v31, (__int64)v35, (__int64)&v29);
          }
          v7 = v19;
        }
        *(_DWORD *)(v11 + 320) = *(_DWORD *)(v11 + 48);
        *v34 = v11;
        v34 = (__int64 *)v11;
      }
    }
    else
    {
      *(_DWORD *)(v8 + 140) = 0;
LABEL_15:
      *v30 = v11;
      v30 = (_QWORD *)v11;
    }
  }
  if ( v33 )
  {
    IppProcessDeliverList(a1, v7, (__int64)&v33, (__int64)&v31, (__int64)v35, (__int64)&v29);
  }
  if ( v31 )
  {
    IppProcessDeliverList(a1, 257, (__int64)&v31, 0LL, (__int64)v35, (__int64)&v29);
  }
  v12 = v29;
  v13 = 0;
  while ( v12 )
  {
    v12 = (_QWORD *)*v12;
    ++v13;
  }
  v22 = *(_QWORD *)(a1 + 20264);
  v23 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  result = v13;
  *(_QWORD *)(v23 + v22 + 24) += v13;
  v25 = v35[0];
  if ( v35[0] )
  {
    do
    {
      v26 = *(_QWORD *)(v25 + 8);
      v27 = *(_QWORD *)v25;
      *(_QWORD *)v25 = 0LL;
      *(_DWORD *)(v26 + 140) = 0;
      IppSendErrorForDiscardReason(v22, (int *)a1, v25, *(_DWORD *)(v25 + 304), *(_DWORD *)(v25 + 308));
      v28 = *(_QWORD *)(v25 + 8);
      if ( v28 )
      {
        *(_DWORD *)(v28 + 140) = 0;
      }
      result = (__int64)v30;
      *v30 = v25;
      v30 = (_QWORD *)v25;
      v25 = v27;
    }
    while ( v27 );
  }
  if ( v29 )
  {
    return IppCompleteAndFreePacketList(v29, 0LL);
  }
  return result;
}
