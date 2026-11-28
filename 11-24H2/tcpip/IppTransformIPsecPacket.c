/*
 * XREFs of IppTransformIPsecPacket @ 0x14017B350
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x140189250 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     IppInsertExtensionHeaders @ 0x1400028E0 (IppInsertExtensionHeaders.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1400D14E8 (IppCopyNetBufferListInfo.c)
 *     IppAuthenticatePacket @ 0x14012B3B4 (IppAuthenticatePacket.c)
 *     IPsecInsertIPHeader @ 0x140188A50 (IPsecInsertIPHeader.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecGetSessionInformationFromSa @ 0x140274764 (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x140274A6C (IPSecGetSessionContextInformationFromSa.c)
 */

__int64 __fastcall IppTransformIPsecPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned __int8 a8,
        __int64 *a9)
{
  __int64 *v9; // r15
  unsigned int v12; // esi
  __int64 SecurityContext; // rax
  unsigned int v15; // r12d
  _DWORD *v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // esi
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 result; // rax
  __int64 v23; // rcx
  struct _NET_BUFFER *NetBuffer; // rbx
  int v25; // r14d
  __int64 v26; // r13
  int v27; // ecx
  int v28; // [rsp+20h] [rbp-E0h]
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33[42]; // [rsp+70h] [rbp-90h] BYREF
  int v34[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v35; // [rsp+1D0h] [rbp+D0h]
  __int64 v36; // [rsp+1E0h] [rbp+E0h]
  int v37; // [rsp+1E8h] [rbp+E8h]
  __int64 v38[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v39; // [rsp+200h] [rbp+100h]
  __int64 v40; // [rsp+210h] [rbp+110h]

  v9 = (__int64 *)&Ipv4Global;
  v31 = a5;
  v32 = a6;
  v12 = 0;
  v36 = 0LL;
  v40 = 0LL;
  v37 = 0;
  if ( a7 )
    v9 = &Ipv6Global;
  v30 = 0;
  *(_OWORD *)v38 = 0LL;
  v39 = 0LL;
  memset(v33, 0, sizeof(v33));
  *a9 = 0LL;
  *(_OWORD *)v34 = 0LL;
  v35 = 0LL;
  IPSecGetSessionInformationFromSa(a7, a4, (unsigned int)v34, (unsigned int)&v30, (__int64)v38);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  v15 = v30;
  if ( v30 )
  {
    v16 = (_DWORD *)v38 + 1;
    v17 = (unsigned int)v30;
    do
    {
      v12 += *v16;
      v16 += 2;
      --v17;
    }
    while ( v17 );
  }
  v18 = v12 + *((unsigned __int16 *)v9 + 20);
  if ( v18 < v12 )
    return 3221225621LL;
  v19 = v18 + *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 130LL);
  if ( v19 < v18 )
    return 3221225621LL;
  v20 = WfpNblInfoGet(a1);
  WfpNblInfoSet(a1, 0LL);
  LOBYTE(v28) = 0;
  v21 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v19, (unsigned int)v35, v28, 1, 0);
  *a9 = v21;
  if ( v21 )
  {
    IppCopyNetBufferListInfo(v21, a1);
    *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
    if ( v20 )
      WfpNblInfoSet(*a9, v20);
    NetioDereferenceNetBufferList(a1, 0LL);
    v23 = *a9;
    LODWORD(v33[4]) = a8;
    result = 0LL;
    v33[1] = v23;
    NetBuffer = *(struct _NET_BUFFER **)(v23 + 8);
    if ( NetBuffer )
    {
      v25 = v31;
      v26 = v32;
      do
      {
        LODWORD(v31) = 0;
        LOBYTE(v29) = v33[4];
        v30 = v19;
        result = IppInsertExtensionHeaders(
                   &v30,
                   &v29,
                   1,
                   (__int64)v34,
                   (__int64)v33,
                   NetBuffer,
                   v15,
                   (__int64)v38,
                   (__int64)v9,
                   &v31);
        if ( (int)result < 0 )
          break;
        result = IPsecInsertIPHeader(v27, (_DWORD)NetBuffer, v30, v25, v26, a7, v29);
        if ( (int)result < 0 )
          break;
        if ( (_BYTE)v37 )
        {
          result = IppAuthenticatePacket((__int64)v9, (__int64)v33, NetBuffer, (ULONG *)v34);
          if ( (int)result < 0 )
            break;
        }
        NetBuffer = (struct _NET_BUFFER *)NetBuffer->Link.Alignment;
      }
      while ( NetBuffer );
    }
  }
  else
  {
    WfpNblInfoSet(a1, v20);
    return 3221226011LL;
  }
  return result;
}
