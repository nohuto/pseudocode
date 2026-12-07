/*
 * XREFs of IppInternalQueryAncillaryData
 * Callers:
 *     InetAllocateAndQueryAncillaryDataAf
 *     InetQueryAncillaryDataAf
 *     IpNlpQueryAncillaryData
 *     Ipv4pHandleEchoRequest
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppFillDestinationCmsg
 *     IppFillHopLimitCmsg
 *     IppFillPacketInfoCmsg
 *     IppFillRoutingHeaderCmsg
 *     IppGetAncillaryDataLength
 *     IppInspectFillReceiveIcmpErrorCmsg
 *     IppInspectFillRedirectContextCmsg
 *     IppInspectFillRedirectRecordsCmsg
 *     memmove
 */

__int64 __fastcall IppInternalQueryAncillaryData(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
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
  unsigned __int8 HopLimit; // al
  unsigned __int8 v22; // al
  int v23; // ecx
  __int64 v24; // rdx
  int v25; // ecx
  int v26; // ecx
  int v27; // eax
  unsigned int v28; // [rsp+40h] [rbp-20h]
  __int64 v29; // [rsp+48h] [rbp-18h]
  __int64 v30; // [rsp+50h] [rbp-10h]
  int v31; // [rsp+B0h] [rbp+50h]

  v7 = a2;
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 216);
  }
  v9 = 0;
  v29 = v8;
  v10 = 0LL;
  if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
  {
    v10 = a2;
  }
  v30 = v10;
  if ( !a3 )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(a3 + 44);
  v12 = a5;
  if ( !a5 )
  {
    return IppGetAncillaryDataLength(a1, a3, a2, (*(_BYTE *)(a2 + 16) & 8) != 0, a4);
  }
  if ( (v11 & 0x80000) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(const IN6_ADDR ***)(v8 + 16),
               *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
               *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v8 + 16)
                                                                                                 + 8LL),
               1,
               &a5,
               a4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v12 = a5;
  }
  if ( (v11 & 8) != 0 )
  {
    v31 = *(_DWORD *)(*(_QWORD *)(v29 + 8) + 8LL);
    v13 = **(const void ***)(v29 + 16);
    v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    v28 = (v14 + 27) & 0xFFFFFFF8;
    if ( *a4 < v28 )
    {
      return 3221225507LL;
    }
    v15 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v12 + 12) = 19;
    *(_QWORD *)v12 = (unsigned int)(v14 + 4) + 16LL;
    memmove((void *)(v12 + 16), v13, v14);
    *(_DWORD *)(v12 + v15 + 16) = v31;
    v10 = v30;
    v12 += v28;
    *a4 -= v28;
    a5 = v12;
  }
  if ( (v11 & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(a1, **(const void ***)(v29 + 16), &a5, a4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v12 = a5;
  }
  v16 = 20LL;
  v17 = 4294967272LL;
  if ( (v11 & 0x8000) != 0 )
  {
    v25 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 272LL);
    if ( *a4 < 0x18 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v12 + 12) = 47;
    *(_QWORD *)v12 = 20LL;
    *(_DWORD *)(v12 + 16) = v25;
    v12 += 24LL;
    *a4 -= 24;
    a5 = v12;
  }
  if ( (v11 & 0x20) != 0 )
  {
    v26 = *(_DWORD *)(*(_QWORD *)(v29 + 8) + 8LL);
    if ( *a4 < 0x18 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v12 + 12) = 24;
    *(_QWORD *)v12 = 20LL;
    *(_DWORD *)(v12 + 16) = v26;
    v12 += 24LL;
    *a4 -= 24;
    a5 = v12;
  }
  if ( (v11 & 0x10000) != 0 )
  {
    a2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 92LL) & 3;
    if ( *a4 < 0x18 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)(v12 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v12 + 12) = 50;
    *(_QWORD *)v12 = 20LL;
    *(_DWORD *)(v12 + 16) = a2;
    *a4 -= 24;
    a5 = v12 + 24;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline
    || (v11 & 0x10) == 0
    || (HopLimit = NetioPhGetHopLimit(*(_QWORD *)(v7 + 72)),
        result = IppFillHopLimitCmsg(*(_DWORD *)(a1 + 24), HopLimit, &a5, (int *)a4),
        (int)result >= 0) )
  {
    if ( (*(_BYTE *)(v7 + 16) & 8) != 0 )
    {
      return 0LL;
    }
    v19 = (Feature_5988_5730__private_featureState & 0x10) != 0
        ? Feature_5988_5730__private_featureState & 1
        : Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( v19
      || (v11 & 0x10) == 0
      || (result = IppFillHopLimitCmsg(
                     *(_DWORD *)(a1 + 24),
                     *(_BYTE *)(*(_QWORD *)(v10 + 280) + *(unsigned __int16 *)(a1 + 44)),
                     &a5,
                     (int *)a4),
          (int)result >= 0) )
    {
      if ( (v11 & 0x4000) == 0 )
      {
        goto LABEL_24;
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 352))(
              *(_QWORD *)(v10 + 280),
              a2,
              v16,
              v17);
      v23 = *(_DWORD *)(a1 + 24);
      if ( *a4 >= 0x18 )
      {
        v24 = a5;
        *(_DWORD *)(a5 + 8) = v23;
        *(_QWORD *)v24 = 20LL;
        *(_DWORD *)(v24 + 12) = v23 != 0 ? 39 : 3;
        *(_DWORD *)(v24 + 16) = v22;
        *a4 -= 24;
        a5 = v24 + 24;
LABEL_24:
        if ( (v11 & 0x400) == 0
          || (result = IppFillRoutingHeaderCmsg(*(_DWORD *)(a1 + 24), v10, &a5, a4), (int)result >= 0) )
        {
          if ( (v11 & 0x20000) == 0
            || (*(_BYTE *)(v10 + 16) & 1) == 0
            || (result = IppInspectFillRedirectRecordsCmsg(
                           *(_DWORD *)(a1 + 24),
                           *(NET_BUFFER_LIST **)(v7 + 8),
                           &a5,
                           (int *)a4),
                (int)result >= 0) )
          {
            if ( (v11 & 0x40000) == 0
              || (*(_BYTE *)(v10 + 16) & 1) == 0
              || (result = IppInspectFillRedirectContextCmsg(
                             *(unsigned int *)(a1 + 24),
                             *(NET_BUFFER_LIST **)(v7 + 8),
                             &a5,
                             (int *)a4),
                  (int)result >= 0) )
            {
              if ( (v11 & 0x400000) != 0 && (*(_BYTE *)(v10 + 184) & 1) != 0 )
              {
                v27 = IppInspectFillReceiveIcmpErrorCmsg(*(_DWORD *)(a1 + 24), v10, &a5, a4);
                if ( v27 < 0 )
                {
                  return (unsigned int)v27;
                }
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
