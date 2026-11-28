/*
 * XREFs of IpNlpFastContinueSendDatagrams @ 0x1400C32C0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x140091860 (IpNlpFastSendDatagram.c)
 * Callees:
 *     FlpNdisSendNbls @ 0x140007DD0 (FlpNdisSendNbls.c)
 *     IppFillIpHeaderForFastSend_scrap @ 0x14001EF1C (IppFillIpHeaderForFastSend_scrap.c)
 *     IppFillIpHeaderForFastSend @ 0x14001F118 (IppFillIpHeaderForFastSend.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppSlowSendDatagrams @ 0x1400900D0 (IppSlowSendDatagrams.c)
 *     FlFastSendPackets @ 0x1400C3B50 (FlFastSendPackets.c)
 *     FlppSetFlCharacteristics @ 0x1400C3C90 (FlppSetFlCharacteristics.c)
 *     IppChecksumDatagram @ 0x1400C4490 (IppChecksumDatagram.c)
 *     IppIsFragNeededForNbl @ 0x1400E3C90 (IppIsFragNeededForNbl.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IpNlpFastContinueSendDatagrams(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        unsigned __int8 a9,
        __int64 a10)
{
  int *v10; // r13
  __int64 *v11; // r12
  ULONG v12; // r15d
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 *v16; // rdi
  ULONG v17; // r8d
  _BYTE *v18; // r9
  __int64 v19; // r11
  unsigned int v20; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v22; // eax
  unsigned int v23; // ebp
  __int64 v24; // r14
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  ULONG v30; // edx
  __int64 v31; // r15
  unsigned __int64 v32; // r13
  __int64 v33; // rdx
  __int64 v34; // rcx
  char *v35; // rax
  char *v36; // r12
  __int16 v37; // ax
  int v38; // eax
  __int64 v39; // r9
  __int16 v40; // cx
  __int64 v41; // rdx
  __int16 v42; // ax
  __int64 v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // r8
  __int64 *v46; // rdx
  void (__fastcall *v47)(__int64, __int64 *, __int128 *); // rax
  __int64 v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // rdx
  void (__fastcall *v51)(__int64, __int64, __int128 *, _QWORD); // r9
  __int64 v52; // rax
  void (__fastcall *v53)(__int64, __int64, __int128 *, _QWORD); // rax
  bool v54; // zf
  __int64 v55; // rcx
  __int16 v56; // [rsp+40h] [rbp-F8h]
  int v57; // [rsp+48h] [rbp-F0h]
  char v58; // [rsp+50h] [rbp-E8h]
  char v59; // [rsp+58h] [rbp-E0h]
  __int64 v60; // [rsp+78h] [rbp-C0h]
  unsigned int v61; // [rsp+80h] [rbp-B8h]
  int v62; // [rsp+80h] [rbp-B8h]
  int v63; // [rsp+84h] [rbp-B4h]
  ULONG v64; // [rsp+88h] [rbp-B0h]
  __int64 v65; // [rsp+90h] [rbp-A8h]
  unsigned int LockArray_high; // [rsp+98h] [rbp-A0h]
  __int64 *v67; // [rsp+A0h] [rbp-98h]
  int v68; // [rsp+A0h] [rbp-98h]
  unsigned int v69; // [rsp+A8h] [rbp-90h]
  __int64 v70; // [rsp+B0h] [rbp-88h]
  __int64 v71; // [rsp+B8h] [rbp-80h]
  __int128 v72; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE *v73; // [rsp+D0h] [rbp-68h]
  __int64 v74; // [rsp+D8h] [rbp-60h]
  __int64 v75; // [rsp+E0h] [rbp-58h]
  __int64 v76; // [rsp+E8h] [rbp-50h]
  int v78; // [rsp+148h] [rbp+10h]
  ULONG v80; // [rsp+158h] [rbp+20h]

  v78 = a2;
  v10 = (int *)a5;
  v11 = 0LL;
  v12 = 0;
  v64 = 0;
  v72 = 0LL;
  v14 = *(_QWORD *)(a4 + 32);
  v15 = a3;
  v16 = *(__int64 **)a4;
  v17 = a2 + 14;
  v18 = *(_BYTE **)(a4 + 24);
  v19 = *(_WORD *)(a5 + 28) & 1LL;
  v20 = *(_DWORD *)(v14 + 112);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v80 = a2 + 14;
  v65 = v14;
  v73 = v18;
  v71 = *(_QWORD *)(a6 + 16);
  v75 = HIBYTE(AddressFamilyInformation[9 * v19 + 1]);
  v70 = v19;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v14, a2);
    v15 = a3;
    v19 = v70;
    LODWORD(a2) = v78;
    v17 = v80;
    v18 = v73;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v22 = *(_DWORD *)(a10 + 32);
    if ( v22 >= v20 )
      v22 = v20;
    goto LABEL_6;
  }
  if ( v18 )
  {
    v22 = *((_DWORD *)v18 + 27);
    if ( v22 < v20 )
LABEL_6:
      v20 = v22;
  }
  v23 = v20 - a2;
  v69 = v23;
  if ( !v16 )
    return;
  do
  {
    v24 = v16[1];
    v67 = v16;
    if ( a1 && *(_WORD *)(a4 + 56) == 17 && (unsigned __int8)IppIsFragNeededForNbl(v16, v23) )
    {
      if ( v12 )
      {
        LOBYTE(v50) = a9;
        *(_QWORD *)&v72 = *(_QWORD *)a4;
        *v11 = 0LL;
        v52 = *(_QWORD *)(v15 + 120);
        DWORD2(v72) = v12;
        v53 = *(void (__fastcall **)(__int64, __int64, __int128 *, _QWORD))(*(_QWORD *)(v52 + 24) + 64LL);
        v54 = v53 == v51;
        LOBYTE(v51) = 1;
        v55 = *(_QWORD *)(v71 + 32);
        if ( v54 )
          FlFastSendPackets(v55, v50, &v72, v51);
        else
          v53(v55, v50, &v72, v51);
        v12 = 0;
        v64 = 0;
        v11 = 0LL;
      }
      *(_QWORD *)a4 = v16;
      v16 = (__int64 *)*v16;
      *v67 = 0LL;
      IppSlowSendDatagrams(a1, (__int64 **)a4, 4);
      *(_QWORD *)a4 = v16;
      goto LABEL_37;
    }
    v63 = 0;
    v25 = *((_DWORD *)v16 + 40);
    if ( v25 )
    {
      v61 = ((v25 & 0xFFFFFu) + *(_DWORD *)(v24 + 84) - 1) / (v25 & 0xFFFFFu);
      if ( (v25 & 0x40000000) != 0 )
      {
        v63 = 2;
        v49 = (v25 ^ (v25 ^ (v80 << 20)) & 0x3FF00000) & 0x7FFFFFFF | (&Ipv4Global != v10 ? 0x80000000 : 0);
      }
      else
      {
        v63 = 1;
        v49 = v25 ^ (v25 ^ (v80 << 20)) & 0x3FF00000;
      }
      *((_DWORD *)v16 + 40) = v49;
    }
    else
    {
      v26 = *((_DWORD *)v16 + 80);
      if ( v26 )
      {
        v63 = 3;
        v30 = v80;
        v61 = ((v26 & 0xFFFFFu) + *(_DWORD *)(v24 + 84) - 1) / (v26 & 0xFFFFFu);
        *((_DWORD *)v16 + 80) = (&Ipv4Global != v10 ? 0x80000000 : 0) | (v26 & 0xC00FFFFF ^ ((v80 & 0x3FF) << 20)) & 0x7FFFFFFF;
        goto LABEL_17;
      }
      v27 = *((_DWORD *)v16 + 36);
      if ( *(_WORD *)(a4 + 56) == 6 )
        v28 = (v27 | 4) ^ ((v27 | 4) ^ (v17 << 16)) & 0x3FF0000;
      else
        v28 = v27 | 8;
      v61 = 1;
      v29 = 17;
      if ( v10 != &Ipv4Global )
        v29 = 2;
      *((_DWORD *)v16 + 36) = v28 | v29;
    }
    v30 = v80;
LABEL_17:
    if ( v24 )
    {
      v31 = v61;
      v74 = 9 * v19;
      v32 = (unsigned __int64)LockArray_high << 8;
      v76 = 8LL * LockArray_high;
      do
      {
        v62 = *(_DWORD *)(v24 + 24);
        v68 = *(_DWORD *)(v24 + 84);
        NetioRetreatNetBuffer((struct _NET_BUFFER *)v24, v30, 0);
        v34 = *(_QWORD *)(v24 + 8);
        if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
          v35 = *(char **)(v34 + 24);
        else
          v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
        v36 = &v35[*(unsigned int *)(v24 + 16)];
        if ( !v63 )
        {
          v37 = IppChecksumDatagram(
                  0,
                  v62,
                  **(_QWORD **)(*(_QWORD *)v65 + 16LL),
                  *(_QWORD *)(v65 + 16),
                  HIBYTE(AddressFamilyInformation[9 * v70 + 1]),
                  *(unsigned __int16 *)(a4 + 56),
                  *(_DWORD *)(a4 + 52));
          v34 = v80;
          if ( *(_WORD *)(a4 + 56) == 6 )
            *(_WORD *)&v36[v80 + 16] = v37;
          else
            *(_WORD *)&v36[v80 + 6] = v37;
        }
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          v38 = Feature_5988_5730__private_featureState & 1;
        else
          v38 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v34, v33);
        v60 = (__int64)(v36 + 14);
        v59 = (*(_DWORD *)(v24 + 92) & 4) != 0;
        v58 = *(_BYTE *)(v24 + 92) & 3;
        v57 = *(_DWORD *)(a4 + 68);
        v56 = *(_WORD *)(a4 + 56);
        if ( v38 )
          IppFillIpHeaderForFastSend(
            (int *)a5,
            a3,
            (_BYTE *)a10,
            v65,
            a7,
            v62,
            v78,
            a8,
            v56,
            v57,
            v58,
            v59,
            v31,
            v63,
            (__int64)v16,
            v60);
        else
          IppFillIpHeaderForFastSend_scrap(
            (int *)a5,
            a3,
            v73,
            v65,
            a7,
            v62,
            v78,
            a8,
            v56,
            v57,
            v58,
            v59,
            v31,
            v63,
            (__int64)v16,
            v60);
        v39 = v75;
        v15 = a3;
        v40 = AddressFamilyInformation[v74];
        v41 = *(_QWORD *)(a3 + 48);
        *(_DWORD *)v36 = *(_DWORD *)(v75 + a6 + 168);
        *((_WORD *)v36 + 2) = *(_WORD *)(v39 + a6 + 172);
        *(_DWORD *)(v36 + 6) = *(_DWORD *)(v41 + 304);
        v42 = *(_WORD *)(v41 + 308);
        *((_WORD *)v36 + 6) = v40;
        v43 = v76;
        *((_WORD *)v36 + 5) = v42;
        v44 = *(_QWORD **)(v43 + *(_QWORD *)(v71 + 104));
        *v44 += v31;
        v45 = (unsigned int)(v31 * (v78 + v62 - v68) + v68);
        v44[1] += v45;
        if ( v63 == 1 || v63 == 2 )
        {
          ++v44[2];
          v44[3] += v45;
        }
        else if ( v63 == 3 )
        {
          ++v44[4];
          v44[5] += v45;
        }
        v30 = v80;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v32 + 32) += v31;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v32 + 48) += v31;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v32 + 56) += v45;
        v24 = *(_QWORD *)v24;
      }
      while ( v24 );
      v23 = v69;
      v12 = v64;
      v10 = (int *)a5;
    }
    if ( !*((_DWORD *)v16 + 52) )
      v16[26] = *(unsigned int *)(v65 + 12);
    FlppSetFlCharacteristics(v16, *(unsigned int *)(v15 + 1008), *(unsigned int *)(v15 + 1004), *(_QWORD *)(v15 + 48));
    v11 = v16;
    v16 = (__int64 *)*v16;
    v64 = ++v12;
LABEL_37:
    v15 = a3;
    v19 = v70;
    v17 = v80;
  }
  while ( v16 );
  if ( v12 )
  {
    v46 = *(__int64 **)a4;
    *(_QWORD *)&v72 = *(_QWORD *)a4;
    DWORD2(v72) = v12;
    v47 = *(void (__fastcall **)(__int64, __int64 *, __int128 *))(*(_QWORD *)(*(_QWORD *)(a3 + 120) + 24LL) + 64LL);
    v48 = *(_QWORD *)(v71 + 32);
    if ( (char *)v47 == (char *)FlFastSendPackets )
    {
      FlpNdisSendNbls(
        v48,
        (__int64)v46,
        0LL,
        AddressFamilyInformation[9 * (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 72) + 32LL) + 92LL) & 1)],
        v12,
        0,
        a9);
    }
    else
    {
      LOBYTE(v46) = a9;
      v47(v48, v46, &v72);
    }
  }
}
