/*
 * XREFs of IppInternalQueryAncillaryData @ 0x14007E5C4
 * Callers:
 *     IpNlpQueryAncillaryData @ 0x14007E310 (IpNlpQueryAncillaryData.c)
 *     InetQueryAncillaryDataAf @ 0x14007E370 (InetQueryAncillaryDataAf.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x14007E430 (InetAllocateAndQueryAncillaryDataAf.c)
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppFillPacketInfoCmsg @ 0x140076D00 (IppFillPacketInfoCmsg.c)
 *     IppGetAncillaryDataLength @ 0x14010F408 (IppGetAncillaryDataLength.c)
 *     IppFillHopLimitCmsg @ 0x14011C4B0 (IppFillHopLimitCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x140134568 (IppFillRoutingHeaderCmsg.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppFillDestinationCmsg @ 0x1401400E4 (IppFillDestinationCmsg.c)
 *     IppInspectFillRedirectContextCmsg @ 0x14015D264 (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x14015D2FC (IppInspectFillRedirectRecordsCmsg.c)
 *     IppInspectFillReceiveIcmpErrorCmsg @ 0x14017E0C4 (IppInspectFillReceiveIcmpErrorCmsg.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppInternalQueryAncillaryData(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v5; // r13
  unsigned int *v6; // r14
  __int64 v7; // r12
  __int64 v8; // rax
  unsigned int v9; // r15d
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rsi
  const void *v13; // rdx
  size_t v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  int v19; // eax
  __int64 result; // rax
  _BYTE *v21; // rdx
  __int64 v22; // rdx
  unsigned __int8 v23; // al
  int v24; // ecx
  __int64 v25; // rdx
  int v26; // eax
  unsigned int v27; // [rsp+40h] [rbp-20h]
  __int64 v28; // [rsp+48h] [rbp-18h]
  __int64 v29; // [rsp+50h] [rbp-10h]
  int v30; // [rsp+B0h] [rbp+50h]

  v5 = a1;
  v6 = a4;
  v7 = a2;
  LOBYTE(a1) = *(_BYTE *)(a2 + 16) & 8;
  if ( (_BYTE)a1 )
    v8 = *(_QWORD *)(a2 + 32);
  else
    v8 = *(_QWORD *)(a2 + 216);
  v9 = 0;
  v28 = v8;
  v10 = 0LL;
  if ( !(_BYTE)a1 )
    v10 = a2;
  v29 = v10;
  if ( !a3 )
    return 0LL;
  v11 = *(_DWORD *)(a3 + 44);
  v12 = a5;
  if ( !a5 )
  {
    LOBYTE(a4) = (*(_BYTE *)(a2 + 16) & 8) != 0;
    return IppGetAncillaryDataLength(v5, a3, a2, (_DWORD)a4, (__int64)v6);
  }
  if ( (v11 & 0x80000) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               v5,
               **(int ***)(v8 + 16),
               *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
               *(_DWORD *)(*(_QWORD *)(v8 + 16) + 8LL),
               1,
               &a5,
               a4);
    if ( (int)result < 0 )
      return result;
    v12 = a5;
  }
  if ( (v11 & 8) != 0 )
  {
    v30 = *(_DWORD *)(*(_QWORD *)(v28 + 8) + 8LL);
    v13 = **(const void ***)(v28 + 16);
    v14 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
    v27 = (v14 + 27) & 0xFFFFFFF8;
    if ( *v6 < v27 )
      return 3221225507LL;
    v15 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(v5 + 24);
    *(_DWORD *)(v12 + 12) = 19;
    *(_QWORD *)v12 = (unsigned int)(v14 + 4) + 16LL;
    memmove((void *)(v12 + 16), v13, v14);
    *(_DWORD *)(v12 + v15 + 16) = v30;
    a1 = v27;
    v10 = v29;
    v12 += v27;
    *v6 -= v27;
    a5 = v12;
  }
  if ( (v11 & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(v5, **(_QWORD **)(v28 + 16), &a5, v6);
    if ( (int)result < 0 )
      return result;
    v12 = a5;
  }
  v16 = 20LL;
  v17 = 4294967272LL;
  if ( (v11 & 0x8000) != 0 )
  {
    a1 = *(unsigned int *)(*(_QWORD *)(v7 + 8) + 272LL);
    if ( *v6 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(v5 + 24);
    *(_DWORD *)(v12 + 12) = 47;
    *(_QWORD *)v12 = 20LL;
    *(_DWORD *)(v12 + 16) = a1;
    v12 += 24LL;
    *v6 -= 24;
    a5 = v12;
  }
  if ( (v11 & 0x20) != 0 )
  {
    a1 = *(unsigned int *)(*(_QWORD *)(v28 + 8) + 8LL);
    if ( *v6 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(v5 + 24);
    *(_DWORD *)(v12 + 12) = 24;
    *(_QWORD *)v12 = 20LL;
    *(_DWORD *)(v12 + 16) = a1;
    v12 += 24LL;
    *v6 -= 24;
    a5 = v12;
  }
  if ( (v11 & 0x10000) != 0 )
  {
    a1 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
    a2 = *(_DWORD *)(a1 + 92) & 3;
    if ( *v6 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(v5 + 24);
    *(_DWORD *)(v12 + 12) = 50;
    *(_QWORD *)v12 = 20LL;
    *(_DWORD *)(v12 + 16) = a2;
    *v6 -= 24;
    a5 = v12 + 24;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(a1, a2);
  if ( !IsEnabledDeviceUsageNoInline
    || (v11 & 0x10) == 0
    || (LOBYTE(v22) = NetioPhGetHopLimit(*(_QWORD *)(v7 + 72), a2, v16, v17),
        result = IppFillHopLimitCmsg(*(unsigned int *)(v5 + 24), v22, &a5, v6),
        (int)result >= 0) )
  {
    if ( (*(_BYTE *)(v7 + 16) & 8) != 0 )
      return 0LL;
    v19 = (Feature_5988_5730__private_featureState & 0x10) != 0
        ? Feature_5988_5730__private_featureState & 1
        : Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(a1, a2);
    if ( v19
      || (v11 & 0x10) == 0
      || (v21 = (_BYTE *)(*(_QWORD *)(v10 + 280) + *(unsigned __int16 *)(v5 + 44)),
          LOBYTE(v21) = *v21,
          result = IppFillHopLimitCmsg(*(unsigned int *)(v5 + 24), v21, &a5, v6),
          (int)result >= 0) )
    {
      if ( (v11 & 0x4000) == 0 )
        goto LABEL_24;
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(v5 + 352))(
              *(_QWORD *)(v10 + 280),
              a2,
              v16,
              v17);
      v24 = *(_DWORD *)(v5 + 24);
      if ( *v6 >= 0x18 )
      {
        v25 = a5;
        *(_DWORD *)(a5 + 8) = v24;
        *(_QWORD *)v25 = 20LL;
        *(_DWORD *)(v25 + 12) = v24 != 0 ? 39 : 3;
        *(_DWORD *)(v25 + 16) = v23;
        *v6 -= 24;
        a5 = v25 + 24;
LABEL_24:
        if ( (v11 & 0x400) == 0
          || (result = IppFillRoutingHeaderCmsg(*(unsigned int *)(v5 + 24), v10, &a5, v6), (int)result >= 0) )
        {
          if ( (v11 & 0x20000) == 0
            || (*(_BYTE *)(v10 + 16) & 1) == 0
            || (result = IppInspectFillRedirectRecordsCmsg(*(unsigned int *)(v5 + 24), *(_QWORD *)(v7 + 8), &a5, v6),
                (int)result >= 0) )
          {
            if ( (v11 & 0x40000) == 0
              || (*(_BYTE *)(v10 + 16) & 1) == 0
              || (result = IppInspectFillRedirectContextCmsg(*(unsigned int *)(v5 + 24), *(_QWORD *)(v7 + 8), &a5, v6),
                  (int)result >= 0) )
            {
              if ( (v11 & 0x400000) != 0 && (*(_BYTE *)(v10 + 184) & 1) != 0 )
              {
                v26 = IppInspectFillReceiveIcmpErrorCmsg(*(unsigned int *)(v5 + 24), v10, &a5, v6);
                if ( v26 < 0 )
                  return (unsigned int)v26;
                return v9;
              }
              return 0LL;
            }
          }
        }
        return result;
      }
      return 3221225507LL;
    }
  }
  return result;
}
