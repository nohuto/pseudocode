/*
 * XREFs of UdpDeliverDatagrams
 * Callers:
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_1748208955__private_IsEnabledDeviceUsageNoInline
 *     INET_UNALIGNED_ADDR_EQUAL
 *     InetFilterDatagramBySessionInformationAf
 *     InetLeavePathAf
 *     InetReferencePathAf
 *     InetResolveSessionStateSs
 *     RtlAcquireReadLockAtDpcLevel
 *     UdpBeginDelivery
 *     UdpCreateMessageIndications
 *     UdpDeleteMessageIndication
 *     UdpEndpointSignalNotificationChannelEvent
 *     UdpLogPacketDiscard
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, __int64 *a5, __int64 *a6)
{
  __int16 v6; // r12
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v12; // rax
  __int16 *v13; // r10
  __int64 *v14; // r11
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r13
  __int64 v18; // rax
  int v19; // edx
  bool v20; // cf
  int v21; // ecx
  int v22; // ebx
  char v23; // cl
  __int64 v24; // rax
  void *v25; // rdx
  __int64 result; // rax
  __int64 v27; // rdx
  int v28; // r15d
  char *v29; // r10
  int IsEnabledDeviceUsageNoInline; // eax
  int v31; // ecx
  __int64 v32; // rbx
  __int16 **v33; // rsi
  __int16 *v34; // rax
  __int64 v35; // r9
  int v36; // r9d
  int v37; // r8d
  int v38; // eax
  int v39; // eax
  int v40; // esi
  int v41; // eax
  const void *v42; // r8
  ADDRESS_FAMILY v43; // cx
  int v44; // esi
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rax
  __int64 v48; // r9
  unsigned __int64 v49; // r10
  __int64 v50; // rcx
  char v51; // [rsp+60h] [rbp-A0h]
  int v52; // [rsp+64h] [rbp-9Ch]
  unsigned int v53; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-94h] BYREF
  int v55; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v56; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v57; // [rsp+78h] [rbp-88h] BYREF
  __int64 v58; // [rsp+80h] [rbp-80h]
  void *a; // [rsp+88h] [rbp-78h]
  __int64 v60; // [rsp+90h] [rbp-70h]
  unsigned int v61; // [rsp+98h] [rbp-68h] BYREF
  int v62; // [rsp+9Ch] [rbp-64h]
  __int16 *v63; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v64; // [rsp+A8h] [rbp-58h]
  __int16 **v65; // [rsp+B0h] [rbp-50h]
  int v66; // [rsp+B8h] [rbp-48h]
  char **v67; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v68; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v69; // [rsp+D0h] [rbp-30h]
  char *v70; // [rsp+D8h] [rbp-28h]
  _QWORD v71[2]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = 0;
  v67 = (char **)&v68;
  v63 = a4;
  v9 = a2 + 232;
  v69 = a5;
  v10 = *(_QWORD *)(a2 + 40);
  v65 = (__int16 **)a6;
  v52 = 1;
  v53 = 0;
  v61 = 0;
  v56 = 0;
  v71[1] = 0LL;
  v68 = 0LL;
  v51 = 0;
  v62 = 0;
  v12 = InetResolveSessionStateSs(v9, v10, a1, &v53, &v61);
  v15 = *(_QWORD *)(a2 + 296);
  v16 = v12;
  v60 = v12;
  if ( v15 && (*(_DWORD *)(a2 + 24) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 312) == a1 )
    {
      v18 = InetReferencePathAf(a1, v15);
      v16 = v60;
      v17 = v18;
      v13 = v63;
      v14 = v69;
      v6 = *(_WORD *)(a2 + 280);
    }
    else
    {
      v17 = -1LL;
    }
  }
  else
  {
    v17 = 0LL;
  }
  v19 = (*(_DWORD *)(a2 + 24) & 0x40000) != 0 ? 0x18 : 0;
  v20 = (*(_DWORD *)(a2 + 24) & 0x80000) != 0;
  v70 = *(char **)(a2 + 184);
  v21 = v19 + 24;
  if ( !v20 )
  {
    v21 = v19;
  }
  v22 = v21 + 24;
  if ( !*(_DWORD *)(a2 + 384) )
  {
    v22 = v21;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v23 = *(_BYTE *)(a3 + 16);
  v24 = *(_QWORD *)(a3 + 32);
  v25 = *(void **)(a3 + 24);
  v66 = v22;
  v58 = v24;
  a = v25;
  if ( (v23 & 8) != 0 )
  {
    if ( v61 == -2 )
    {
      result = *(_QWORD *)(a3 + 8);
      *(_DWORD *)(result + 140) = -1073700844;
      v27 = *(_QWORD *)a3;
      *v14 = *(_QWORD *)a3;
      if ( v27 )
      {
        result = UdpBeginDelivery(a1, v27);
        *a6 = result;
      }
      return result;
    }
    v53 = v61;
    v24 = v58;
  }
  if ( (v23 & 1) != 0 && (unsigned int)(*(_DWORD *)(v24 + 24) - 1) <= 1 )
  {
    v51 = 1;
    v62 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
  }
  if ( v17
    && (v17 == -1 || v6 != *v13 && v6 || !INET_UNALIGNED_ADDR_EQUAL(
                                            *(_WORD *)(a1 + 24),
                                            *(const void **)(v17 + 16),
                                            v25)) )
  {
    v28 = 0;
    UdpLogPacketDiscard(a1, (__int64 *)a3, 5, -536852991);
    v29 = 0LL;
  }
  else
  {
    v28 = InetFilterDatagramBySessionInformationAf(a1, v16, a3);
    if ( !v28 )
    {
      UdpLogPacketDiscard(a1, (__int64 *)a3, 6, -536852990);
    }
    if ( (Feature_1748208955__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_1748208955__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_1748208955__private_IsEnabledDeviceUsageNoInline();
    }
    v31 = 1;
    v29 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v31 = v28;
    }
    v52 = v31;
  }
  v54 = 0;
  v55 = 0;
  v57 = 0;
  if ( v28 )
  {
    UdpCreateMessageIndications(a1, a2, v60, v53, v22, (__int64 *)a3, v63, &v67, &v54, &v55, &v57, &v56);
    v29 = 0LL;
  }
  v32 = *(_QWORD *)a3;
  if ( !*(_QWORD *)a3 )
  {
    goto LABEL_83;
  }
  v33 = v65;
  while ( 1 )
  {
    v34 = (__int16 *)UdpBeginDelivery(a1, v32);
    v29 = 0LL;
    *v33 = v34;
    if ( !v34 )
    {
      break;
    }
    v35 = v58;
    if ( v63[1] != v34[1] || v58 != *(_QWORD *)(v32 + 32) || v51 && *(_DWORD *)(*(_QWORD *)(v32 + 8) + 208LL) != v62 )
    {
      goto LABEL_84;
    }
    if ( v17
      && (v17 == -1
       || v6 != *v34 && v6
       || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(const void **)(v17 + 16), *(const void **)(v32 + 24))) )
    {
      v28 = (int)v29;
      v36 = -536852989;
      v37 = 5;
      goto LABEL_48;
    }
    v38 = *(_DWORD *)(v35 + 24);
    if ( v38 == 3 )
    {
      if ( (Feature_1748208955__private_featureState & 0x10) != 0 )
      {
        v41 = Feature_1748208955__private_featureState & 1;
      }
      else
      {
        v41 = Feature_1748208955__private_IsEnabledDeviceUsageNoInline();
      }
      v42 = *(const void **)(v32 + 24);
      v43 = *(_WORD *)(a1 + 24);
      if ( v41 )
      {
        if ( INET_UNALIGNED_ADDR_EQUAL(v43, a, v42) )
        {
          v44 = v52;
        }
        else
        {
          v44 = InetFilterDatagramBySessionInformationAf(a1, v60, v32);
          v52 = v44;
          a = *(void **)(v32 + 24);
        }
        v28 = v44;
        v33 = v65;
      }
      else if ( !INET_UNALIGNED_ADDR_EQUAL(v43, a, v42) )
      {
        v28 = InetFilterDatagramBySessionInformationAf(a1, v60, v32);
        a = *(void **)(v32 + 24);
      }
      if ( !v28 )
      {
        v36 = -536852988;
        v37 = 6;
LABEL_48:
        UdpLogPacketDiscard(a1, (__int64 *)v32, v37, v36);
LABEL_78:
        v29 = 0LL;
        goto LABEL_79;
      }
LABEL_77:
      UdpCreateMessageIndications(a1, a2, v60, v53, v66, (__int64 *)v32, *v33, &v67, &v54, &v55, &v57, &v56);
      goto LABEL_78;
    }
    if ( v38 != 4 )
    {
      if ( (Feature_1748208955__private_featureState & 0x10) != 0 )
      {
        v39 = Feature_1748208955__private_featureState & 1;
      }
      else
      {
        v39 = Feature_1748208955__private_IsEnabledDeviceUsageNoInline();
        v29 = 0LL;
      }
      if ( v39 )
      {
        if ( *(_WORD *)(a1 + 24) != 23 || INET_UNALIGNED_ADDR_EQUAL(0x17u, a, *(const void **)(v32 + 24)) )
        {
          v40 = v52;
        }
        else
        {
          v40 = InetFilterDatagramBySessionInformationAf(a1, v60, v32);
          v52 = v40;
          a = *(void **)(v32 + 24);
        }
        v28 = v40;
        if ( !v40 )
        {
          UdpLogPacketDiscard(a1, (__int64 *)v32, 6, -536852979);
          v33 = v65;
          goto LABEL_78;
        }
        v33 = v65;
        goto LABEL_77;
      }
      v28 = 1;
    }
    if ( v28 )
    {
      goto LABEL_77;
    }
LABEL_79:
    v32 = *(_QWORD *)v32;
    if ( !v32 )
    {
      goto LABEL_83;
    }
  }
  do
  {
    v32 = *(_QWORD *)v32;
    if ( !v32 )
    {
      break;
    }
    v45 = UdpBeginDelivery(a1, v32);
    v29 = 0LL;
    *v33 = (__int16 *)v45;
  }
  while ( !v45 );
LABEL_83:
  v35 = v58;
LABEL_84:
  *v67 = v29;
  if ( v68 )
  {
    v46 = *(_DWORD *)(v35 + 24);
    HIDWORD(v63) = (_DWORD)v29;
    LODWORD(v63) = v46 == 3 ? 6 : 5 - (v46 != 4);
    v47 = *(_QWORD *)(a2 + 192);
    v64 = v68;
    (*(void (__fastcall **)(_QWORD, __int16 **))(v47 + 8))(*(_QWORD *)(a2 + 200), &v63);
    v29 = 0LL;
    if ( v64 )
    {
      UdpDeleteMessageIndication(v64);
      v29 = 0LL;
    }
  }
  if ( v70 != v29 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a2 + 184) )
    {
      UdpEndpointSignalNotificationChannelEvent(a2, 0);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    InetLeavePathAf(a1, v17);
  }
  if ( v55 || v54 )
  {
    v48 = v57;
    v49 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v49) += v54;
    *(_QWORD *)(v49 + *(_QWORD *)(a1 + 128) + 8) += v56;
    *(_QWORD *)(v49 + *(_QWORD *)(a1 + 128) + 16) += v48;
    *(_DWORD *)(v49 + *(_QWORD *)(a1 + 128) + 28) += v55;
    v50 = *(_QWORD *)(a2 + 48);
    v71[0] = v48;
    PsUpdateNetworkCounters(v50, (__int64)v71, 16LL);
  }
  result = (__int64)v69;
  *v69 = v32;
  return result;
}
