/*
 * XREFs of IpNlpFastContinueSendDatagrams
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     FlFastSendPackets
 *     FlpNdisSendNbls
 *     FlppSetFlCharacteristics
 *     IppChecksumDatagram
 *     IppFillIpHeaderForFastSend
 *     IppFillIpHeaderForFastSend_scrap
 *     IppIsFragNeededForNbl
 *     IppSlowSendDatagrams
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall IpNlpFastContinueSendDatagrams(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        __int64 a10)
{
  int *v10; // r13
  __int64 *v11; // r12
  int v12; // r15d
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 *v16; // rdi
  ULONG v17; // r8d
  _BYTE *v18; // r9
  __int64 v19; // r11
  unsigned int v20; // ebp
  __int64 result; // rax
  unsigned int v22; // ebp
  __int64 v23; // r14
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  ULONG v29; // edx
  __int64 v30; // r15
  unsigned __int64 v31; // r13
  __int64 v32; // rcx
  char *v33; // rax
  char *v34; // r12
  __int16 v35; // ax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v37; // r9
  __int16 v38; // cx
  __int64 v39; // rdx
  __int16 v40; // ax
  __int64 v41; // rcx
  _QWORD *v42; // rdx
  __int64 v43; // r8
  __int64 *v44; // rdx
  __int64 (__fastcall *v45)(__int64, __int64 *, __int128 *); // rax
  __int64 v46; // rcx
  unsigned int v47; // edx
  __int64 v48; // rdx
  void (__fastcall *v49)(__int64, __int64, __int128 *, _QWORD); // r9
  __int64 v50; // rax
  void (__fastcall *v51)(__int64, __int64, __int128 *, _QWORD); // rax
  bool v52; // zf
  __int64 v53; // rcx
  ULONG Priority; // [rsp+28h] [rbp-110h]
  int v55; // [rsp+30h] [rbp-108h]
  __int16 v56; // [rsp+40h] [rbp-F8h]
  int v57; // [rsp+48h] [rbp-F0h]
  char v58; // [rsp+50h] [rbp-E8h]
  char v59; // [rsp+58h] [rbp-E0h]
  __int64 v60; // [rsp+78h] [rbp-C0h]
  unsigned int v61; // [rsp+80h] [rbp-B8h]
  unsigned int v62; // [rsp+80h] [rbp-B8h]
  int v63; // [rsp+84h] [rbp-B4h]
  int v64; // [rsp+88h] [rbp-B0h]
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
  v75 = *((unsigned __int8 *)&AddressFamilyInformation + 18 * v19 + 3);
  v70 = v19;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    result = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    result = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    v15 = a3;
    v19 = v70;
    a2 = v78;
    v17 = v80;
    v18 = v73;
  }
  if ( (_DWORD)result )
  {
    result = *(unsigned int *)(a10 + 32);
    if ( (unsigned int)result >= v20 )
    {
      result = v20;
    }
    goto LABEL_6;
  }
  if ( v18 )
  {
    result = *((unsigned int *)v18 + 27);
    if ( (unsigned int)result < v20 )
    {
LABEL_6:
      v20 = result;
    }
  }
  v22 = v20 - a2;
  v69 = v22;
  if ( !v16 )
  {
    return result;
  }
  do
  {
    v23 = v16[1];
    v67 = v16;
    if ( a1 && *(_WORD *)(a4 + 56) == 17 && IppIsFragNeededForNbl((__int64)v16, v22) )
    {
      if ( v12 )
      {
        LOBYTE(v48) = a9;
        *(_QWORD *)&v72 = *(_QWORD *)a4;
        *v11 = 0LL;
        v50 = *(_QWORD *)(v15 + 120);
        DWORD2(v72) = v12;
        v51 = *(void (__fastcall **)(__int64, __int64, __int128 *, _QWORD))(*(_QWORD *)(v50 + 24) + 64LL);
        v52 = v51 == v49;
        LOBYTE(v49) = 1;
        v53 = *(_QWORD *)(v71 + 32);
        if ( v52 )
        {
          FlFastSendPackets(v53, a9, &v72, 1);
        }
        else
        {
          v51(v53, v48, &v72, v49);
        }
        v12 = 0;
        v64 = 0;
        v11 = 0LL;
      }
      *(_QWORD *)a4 = v16;
      v16 = (__int64 *)*v16;
      *v67 = 0LL;
      IppSlowSendDatagrams(a1, (__int64 **)a4, 4LL);
      *(_QWORD *)a4 = v16;
      goto LABEL_37;
    }
    v63 = 0;
    v24 = *((_DWORD *)v16 + 40);
    if ( v24 )
    {
      v61 = ((v24 & 0xFFFFFu) + *(_DWORD *)(v23 + 84) - 1) / (v24 & 0xFFFFFu);
      if ( (v24 & 0x40000000) != 0 )
      {
        v63 = 2;
        v47 = (v24 ^ (v24 ^ (v80 << 20)) & 0x3FF00000) & 0x7FFFFFFF | (&Ipv4Global != v10 ? 0x80000000 : 0);
      }
      else
      {
        v63 = 1;
        v47 = v24 ^ (v24 ^ (v80 << 20)) & 0x3FF00000;
      }
      *((_DWORD *)v16 + 40) = v47;
    }
    else
    {
      v25 = *((_DWORD *)v16 + 80);
      if ( v25 )
      {
        v63 = 3;
        v29 = v80;
        v61 = ((v25 & 0xFFFFFu) + *(_DWORD *)(v23 + 84) - 1) / (v25 & 0xFFFFFu);
        *((_DWORD *)v16 + 80) = (&Ipv4Global != v10 ? 0x80000000 : 0) | (v25 & 0xC00FFFFF ^ ((v80 & 0x3FF) << 20)) & 0x7FFFFFFF;
        goto LABEL_17;
      }
      v26 = *((_DWORD *)v16 + 36);
      if ( *(_WORD *)(a4 + 56) == 6 )
      {
        v27 = (v26 | 4) ^ ((v26 | 4) ^ (v17 << 16)) & 0x3FF0000;
      }
      else
      {
        v27 = v26 | 8;
      }
      v61 = 1;
      v28 = 17;
      if ( v10 != &Ipv4Global )
      {
        v28 = 2;
      }
      *((_DWORD *)v16 + 36) = v27 | v28;
    }
    v29 = v80;
LABEL_17:
    if ( v23 )
    {
      v30 = v61;
      v74 = 9 * v19;
      v31 = (unsigned __int64)LockArray_high << 8;
      v76 = 8LL * LockArray_high;
      do
      {
        v62 = *(_DWORD *)(v23 + 24);
        v68 = *(_DWORD *)(v23 + 84);
        NetioRetreatNetBuffer((_NET_BUFFER *)v23, v29, 0);
        v32 = *(_QWORD *)(v23 + 8);
        if ( (*(_BYTE *)(v32 + 10) & 5) != 0 )
        {
          v33 = *(char **)(v32 + 24);
        }
        else
        {
          v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v34 = &v33[*(unsigned int *)(v23 + 16)];
        if ( !v63 )
        {
          v35 = IppChecksumDatagram(
                  0LL,
                  v62,
                  **(_QWORD **)(*(_QWORD *)v65 + 16LL),
                  *(_QWORD *)(v65 + 16),
                  *((unsigned __int8 *)&AddressFamilyInformation + 18 * v70 + 3),
                  *(unsigned __int16 *)(a4 + 56),
                  *(_DWORD *)(a4 + 52));
          if ( *(_WORD *)(a4 + 56) == 6 )
          {
            *(_WORD *)&v34[v80 + 16] = v35;
          }
          else
          {
            *(_WORD *)&v34[v80 + 6] = v35;
          }
        }
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        v60 = (__int64)(v34 + 14);
        v59 = (*(_DWORD *)(v23 + 92) & 4) != 0;
        v58 = *(_BYTE *)(v23 + 92) & 3;
        v57 = *(_DWORD *)(a4 + 68);
        v56 = *(_WORD *)(a4 + 56);
        if ( IsEnabledDeviceUsageNoInline )
        {
          IppFillIpHeaderForFastSend(
            (int *)a5,
            a3,
            (UINT8 *)a10,
            v65,
            a7,
            v62,
            v78,
            a8,
            v56,
            v57,
            v58,
            v59,
            v30,
            v63,
            (__int64)v16,
            v60);
        }
        else
        {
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
            v30,
            v63,
            (__int64)v16,
            v60);
        }
        v37 = v75;
        v15 = a3;
        v38 = *((_WORD *)&AddressFamilyInformation + v74);
        v39 = *(_QWORD *)(a3 + 48);
        *(_DWORD *)v34 = *(_DWORD *)(v75 + a6 + 168);
        *((_WORD *)v34 + 2) = *(_WORD *)(v37 + a6 + 172);
        *(_DWORD *)(v34 + 6) = *(_DWORD *)(v39 + 304);
        v40 = *(_WORD *)(v39 + 308);
        *((_WORD *)v34 + 6) = v38;
        v41 = v76;
        *((_WORD *)v34 + 5) = v40;
        v42 = *(_QWORD **)(v41 + *(_QWORD *)(v71 + 104));
        *v42 += v30;
        v43 = (unsigned int)v30 * (v78 + v62 - v68) + v68;
        v42[1] += v43;
        if ( v63 == 1 || v63 == 2 )
        {
          ++v42[2];
          v42[3] += v43;
        }
        else if ( v63 == 3 )
        {
          ++v42[4];
          v42[5] += v43;
        }
        v29 = v80;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v31 + 32) += v30;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v31 + 48) += v30;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v31 + 56) += v43;
        v23 = *(_QWORD *)v23;
      }
      while ( v23 );
      v22 = v69;
      v12 = v64;
      v10 = (int *)a5;
    }
    if ( !*((_DWORD *)v16 + 52) )
    {
      v16[26] = *(unsigned int *)(v65 + 12);
    }
    FlppSetFlCharacteristics((__int64)v16, *(_DWORD *)(v15 + 1008), *(_DWORD *)(v15 + 1004), *(_QWORD *)(v15 + 48));
    v11 = v16;
    v16 = (__int64 *)*v16;
    v64 = ++v12;
LABEL_37:
    v15 = a3;
    v19 = v70;
    result = 17LL;
    v17 = v80;
  }
  while ( v16 );
  if ( v12 )
  {
    v44 = *(__int64 **)a4;
    *(_QWORD *)&v72 = *(_QWORD *)a4;
    DWORD2(v72) = v12;
    v45 = *(__int64 (__fastcall **)(__int64, __int64 *, __int128 *))(*(_QWORD *)(*(_QWORD *)(a3 + 120) + 24LL) + 64LL);
    v46 = *(_QWORD *)(v71 + 32);
    if ( (char *)v45 == (char *)FlFastSendPackets )
    {
      LOBYTE(v55) = a9;
      LOBYTE(Priority) = 0;
      return FlpNdisSendNbls(
               v46,
               v44,
               0LL,
               *((unsigned __int16 *)&AddressFamilyInformation
               + 9 * (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 72) + 32LL) + 92LL) & 1)),
               v12,
               Priority,
               v55);
    }
    else
    {
      LOBYTE(v44) = a9;
      return v45(v46, v44, &v72);
    }
  }
  return result;
}
