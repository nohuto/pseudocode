/*
 * XREFs of IppTransformIPsecPacket
 * Callers:
 *     IPsecTransformClearTextPacket
 * Callees:
 *     __security_check_cookie
 *     IppAuthenticatePacket
 *     IppCopyNetBufferListInfo
 *     IppInsertExtensionHeaders
 *     IpSecGetSecurityContext
 *     IPSecGetSessionContextInformationFromSa
 *     IPSecGetSessionInformationFromSa
 *     IPsecInsertIPHeader
 *     memset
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
  _NET_BUFFER *Alignment; // rbx
  __int128 *v25; // r14
  __int128 *v26; // r13
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-E0h]
  PNET_BUFFER NetBuffer; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+30h] [rbp-D0h]
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35[42]; // [rsp+70h] [rbp-90h] BYREF
  int v36[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v37; // [rsp+1D0h] [rbp+D0h]
  __int64 v38; // [rsp+1E0h] [rbp+E0h]
  int v39; // [rsp+1E8h] [rbp+E8h]
  __int64 v40[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v41; // [rsp+200h] [rbp+100h]
  __int64 v42; // [rsp+210h] [rbp+110h]

  v9 = (__int64 *)&Ipv4Global;
  v33 = a5;
  v34 = a6;
  v12 = 0;
  v38 = 0LL;
  v42 = 0LL;
  v39 = 0;
  if ( a7 )
  {
    v9 = &Ipv6Global;
  }
  v32 = 0;
  *(_OWORD *)v40 = 0LL;
  v41 = 0LL;
  memset(v35, 0, sizeof(v35));
  *a9 = 0LL;
  *(_OWORD *)v36 = 0LL;
  v37 = 0LL;
  IPSecGetSessionInformationFromSa(a7, a4, (__int64)v36, &v32, (__int64)v40);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  v15 = v32;
  if ( v32 )
  {
    v16 = (_DWORD *)v40 + 1;
    v17 = (unsigned int)v32;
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
  {
    return 3221225621LL;
  }
  v19 = v18 + *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 130LL);
  if ( v19 < v18 )
  {
    return 3221225621LL;
  }
  v20 = WfpNblInfoGet(a1);
  WfpNblInfoSet(a1, 0LL);
  LOBYTE(v30) = 0;
  LOBYTE(NetBuffer) = 1;
  LOBYTE(v28) = 0;
  v21 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v19, (unsigned int)v37, v28, (__int64)NetBuffer, v30);
  *a9 = v21;
  if ( v21 )
  {
    IppCopyNetBufferListInfo(v21, a1);
    *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
    if ( v20 )
    {
      WfpNblInfoSet(*a9, v20);
    }
    NetioDereferenceNetBufferList(a1, 0LL);
    v23 = *a9;
    LODWORD(v35[4]) = a8;
    result = 0LL;
    v35[1] = v23;
    Alignment = *(_NET_BUFFER **)(v23 + 8);
    if ( Alignment )
    {
      v25 = (__int128 *)v33;
      v26 = (__int128 *)v34;
      do
      {
        LODWORD(v33) = 0;
        LOBYTE(v31) = v35[4];
        v32 = v19;
        result = IppInsertExtensionHeaders(
                   &v32,
                   &v31,
                   1,
                   (__int64)v36,
                   (__int64)v35,
                   Alignment,
                   v15,
                   (__int64)v40,
                   (__int64)v9,
                   &v33);
        if ( (int)result < 0 )
        {
          break;
        }
        result = IPsecInsertIPHeader(v27, (__int64)Alignment, v32, v25, v26, a7, v31);
        if ( (int)result < 0 )
        {
          break;
        }
        if ( (_BYTE)v39 )
        {
          result = IppAuthenticatePacket((__int64)v9, (__int64)v35, Alignment, (ULONG *)v36);
          if ( (int)result < 0 )
          {
            break;
          }
        }
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
  }
  else
  {
    WfpNblInfoSet(a1, v20);
    return 3221226011LL;
  }
  return result;
}
