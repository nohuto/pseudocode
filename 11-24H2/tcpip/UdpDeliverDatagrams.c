/*
 * XREFs of UdpDeliverDatagrams @ 0x140066848
 * Callers:
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 * Callees:
 *     InetLeavePathAf @ 0x140014C20 (InetLeavePathAf.c)
 *     InetResolveSessionStateSs @ 0x1400268D8 (InetResolveSessionStateSs.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpLogPacketDiscard @ 0x140066F08 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067030 (UdpBeginDelivery.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1400692E0 (InetFilterDatagramBySessionInformationAf.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x14006E950 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     UdpCreateMessageIndications @ 0x1400B9110 (UdpCreateMessageIndications.c)
 *     InetReferencePathAf @ 0x1400DE190 (InetReferencePathAf.c)
 *     UdpDeleteMessageIndication @ 0x140105A88 (UdpDeleteMessageIndication.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x140122374 (UdpEndpointSignalNotificationChannelEvent.c)
 *     Feature_1748208955__private_IsEnabledDeviceUsageNoInline @ 0x140158EF0 (Feature_1748208955__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 *a6)
{
  __int16 v6; // r12
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v12; // rax
  _WORD *v13; // r10
  _QWORD *v14; // r11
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
  __int64 v25; // rdx
  __int64 result; // rax
  _QWORD *v27; // rdx
  int v28; // r15d
  __int64 v29; // r10
  int v30; // eax
  int v31; // ecx
  _QWORD *v32; // rbx
  __int64 *v33; // rsi
  _WORD *v34; // rax
  _WORD *v35; // rcx
  __int64 v36; // r9
  __int64 v37; // r9
  __int64 v38; // r8
  int v39; // eax
  int v40; // eax
  int v41; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // esi
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // r9
  unsigned __int64 v50; // r10
  __int64 v51; // rcx
  char v52; // [rsp+60h] [rbp-A0h]
  int v53; // [rsp+64h] [rbp-9Ch]
  int v54; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v55; // [rsp+6Ch] [rbp-94h] BYREF
  int v56; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v57; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v58; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+80h] [rbp-80h]
  __int64 v60; // [rsp+88h] [rbp-78h]
  __int64 v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+98h] [rbp-68h] BYREF
  int v63; // [rsp+9Ch] [rbp-64h]
  _WORD *v64; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-58h]
  __int64 *v66; // [rsp+B0h] [rbp-50h]
  int v67; // [rsp+B8h] [rbp-48h]
  __int64 *v68; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v70; // [rsp+D0h] [rbp-30h]
  __int64 v71; // [rsp+D8h] [rbp-28h]
  _QWORD v72[2]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = 0;
  v68 = &v69;
  v64 = (_WORD *)a4;
  v9 = a2 + 232;
  v70 = a5;
  v10 = *(_QWORD *)(a2 + 40);
  v66 = a6;
  v53 = 1;
  v54 = 0;
  v62 = 0;
  v57 = 0;
  v72[1] = 0LL;
  v69 = 0LL;
  v52 = 0;
  v63 = 0;
  v12 = InetResolveSessionStateSs(v9, v10, a1, &v54, &v62);
  v15 = *(_QWORD *)(a2 + 296);
  v16 = v12;
  v61 = v12;
  if ( v15 && (*(_DWORD *)(a2 + 24) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 312) == a1 )
    {
      v18 = InetReferencePathAf(a1, v15);
      v16 = v61;
      v17 = v18;
      v13 = v64;
      v14 = v70;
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
  v71 = *(_QWORD *)(a2 + 184);
  v21 = v19 + 24;
  if ( !v20 )
    v21 = v19;
  v22 = v21 + 24;
  if ( !*(_DWORD *)(a2 + 384) )
    v22 = v21;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v23 = *(_BYTE *)(a3 + 16);
  v24 = *(_QWORD *)(a3 + 32);
  v25 = *(_QWORD *)(a3 + 24);
  v67 = v22;
  v59 = v24;
  v60 = v25;
  if ( (v23 & 8) != 0 )
  {
    if ( v62 == -2 )
    {
      result = *(_QWORD *)(a3 + 8);
      *(_DWORD *)(result + 140) = -1073700844;
      v27 = *(_QWORD **)a3;
      *v14 = *(_QWORD *)a3;
      if ( v27 )
      {
        result = UdpBeginDelivery(a1, v27);
        *a6 = result;
      }
      return result;
    }
    v54 = v62;
    v24 = v59;
  }
  if ( (v23 & 1) != 0 && (unsigned int)(*(_DWORD *)(v24 + 24) - 1) <= 1 )
  {
    v52 = 1;
    v63 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
  }
  if ( v17
    && (v17 == -1
     || v6 != *v13 && v6
     || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), *(_QWORD *)(v17 + 16), v25)) )
  {
    v28 = 0;
    UdpLogPacketDiscard(a1, a3, 5LL, 3758114305LL);
    v29 = 0LL;
  }
  else
  {
    v28 = InetFilterDatagramBySessionInformationAf(a1, v16, a3);
    if ( !v28 )
      UdpLogPacketDiscard(a1, a3, 6LL, 3758114306LL);
    if ( (Feature_1748208955__private_featureState & 0x10) != 0 )
      v30 = Feature_1748208955__private_featureState & 1;
    else
      v30 = ((__int64 (*)(void))Feature_1748208955__private_IsEnabledDeviceUsageNoInline)();
    v31 = 1;
    v29 = 0LL;
    if ( v30 )
      v31 = v28;
    v53 = v31;
  }
  v55 = 0;
  v56 = 0;
  v58 = 0;
  if ( v28 )
  {
    UdpCreateMessageIndications(
      a1,
      a2,
      v61,
      v54,
      v22,
      a3,
      (__int64)v64,
      (__int64)&v68,
      (__int64)&v55,
      (__int64)&v56,
      (__int64)&v58,
      (__int64)&v57);
    v29 = 0LL;
  }
  v32 = *(_QWORD **)a3;
  if ( !*(_QWORD *)a3 )
    goto LABEL_83;
  v33 = v66;
  while ( 1 )
  {
    v34 = (_WORD *)UdpBeginDelivery(a1, v32);
    v29 = 0LL;
    *v33 = (__int64)v34;
    v35 = v34;
    if ( !v34 )
      break;
    v36 = v59;
    if ( v64[1] != v34[1] || v59 != v32[4] || v52 && *(_DWORD *)(v32[1] + 208LL) != v63 )
      goto LABEL_84;
    if ( v17
      && (v17 == -1
       || v6 != *v34 && v6
       || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), *(_QWORD *)(v17 + 16), v32[3])) )
    {
      v28 = v29;
      v37 = 3758114307LL;
      v38 = 5LL;
      goto LABEL_48;
    }
    v39 = *(_DWORD *)(v36 + 24);
    if ( v39 == 3 )
    {
      if ( (Feature_1748208955__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_1748208955__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_1748208955__private_IsEnabledDeviceUsageNoInline(v35);
      v43 = v32[3];
      v44 = *(unsigned __int16 *)(a1 + 24);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(v44, v60, v43) )
        {
          v45 = v53;
        }
        else
        {
          v45 = InetFilterDatagramBySessionInformationAf(a1, v61, v32);
          v53 = v45;
          v60 = v32[3];
        }
        v28 = v45;
        v33 = v66;
      }
      else if ( !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(v44, v60, v43) )
      {
        v28 = InetFilterDatagramBySessionInformationAf(a1, v61, v32);
        v60 = v32[3];
      }
      if ( !v28 )
      {
        v37 = 3758114308LL;
        v38 = 6LL;
LABEL_48:
        UdpLogPacketDiscard(a1, v32, v38, v37);
LABEL_78:
        v29 = 0LL;
        goto LABEL_79;
      }
LABEL_77:
      UdpCreateMessageIndications(
        a1,
        a2,
        v61,
        v54,
        v67,
        (_DWORD)v32,
        *v33,
        (__int64)&v68,
        (__int64)&v55,
        (__int64)&v56,
        (__int64)&v58,
        (__int64)&v57);
      goto LABEL_78;
    }
    if ( v39 != 4 )
    {
      if ( (Feature_1748208955__private_featureState & 0x10) != 0 )
      {
        v40 = Feature_1748208955__private_featureState & 1;
      }
      else
      {
        v40 = Feature_1748208955__private_IsEnabledDeviceUsageNoInline(v35);
        v29 = 0LL;
      }
      if ( v40 )
      {
        if ( *(_WORD *)(a1 + 24) != 23 || (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(23LL, v60, v32[3]) )
        {
          v41 = v53;
        }
        else
        {
          v41 = InetFilterDatagramBySessionInformationAf(a1, v61, v32);
          v53 = v41;
          v60 = v32[3];
        }
        v28 = v41;
        if ( !v41 )
        {
          UdpLogPacketDiscard(a1, v32, 6LL, 3758114317LL);
          v33 = v66;
          goto LABEL_78;
        }
        v33 = v66;
        goto LABEL_77;
      }
      v28 = 1;
    }
    if ( v28 )
      goto LABEL_77;
LABEL_79:
    v32 = (_QWORD *)*v32;
    if ( !v32 )
      goto LABEL_83;
  }
  do
  {
    v32 = (_QWORD *)*v32;
    if ( !v32 )
      break;
    v46 = UdpBeginDelivery(a1, v32);
    v29 = 0LL;
    *v33 = v46;
  }
  while ( !v46 );
LABEL_83:
  v36 = v59;
LABEL_84:
  *v68 = v29;
  if ( v69 )
  {
    v47 = *(_DWORD *)(v36 + 24);
    HIDWORD(v64) = v29;
    LODWORD(v64) = v47 == 3 ? 6 : 5 - (v47 != 4);
    v48 = *(_QWORD *)(a2 + 192);
    v65 = v69;
    (*(void (__fastcall **)(_QWORD, _WORD **))(v48 + 8))(*(_QWORD *)(a2 + 200), &v64);
    v29 = 0LL;
    if ( v65 )
    {
      UdpDeleteMessageIndication();
      v29 = 0LL;
    }
  }
  if ( v71 != v29 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a2 + 184) )
      UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    InetLeavePathAf(a1, (_DWORD *)v17);
  if ( v56 || v55 )
  {
    v49 = v58;
    v50 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v50) += v55;
    *(_QWORD *)(v50 + *(_QWORD *)(a1 + 128) + 8) += v57;
    *(_QWORD *)(v50 + *(_QWORD *)(a1 + 128) + 16) += v49;
    *(_DWORD *)(v50 + *(_QWORD *)(a1 + 128) + 28) += v56;
    v51 = *(_QWORD *)(a2 + 48);
    v72[0] = v49;
    PsUpdateNetworkCounters(v51, v72, 16LL);
  }
  result = (__int64)v70;
  *v70 = v32;
  return result;
}
