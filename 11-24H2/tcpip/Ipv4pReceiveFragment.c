/*
 * XREFs of Ipv4pReceiveFragment @ 0x1400FB498
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1400FB440 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     Ipv4pFragmentLookup @ 0x1400EFCB4 (Ipv4pFragmentLookup.c)
 *     IppInspectFragmentIn @ 0x1400F3E24 (IppInspectFragmentIn.c)
 *     IppCreateInReassemblySet @ 0x1400F6AB0 (IppCreateInReassemblySet.c)
 *     IppReassemblyFindLocation @ 0x1400F8DAC (IppReassemblyFindLocation.c)
 *     IppDeleteFromReassemblySet @ 0x1400F8EE4 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyInsertFragment @ 0x1400FB350 (IppReassemblyInsertFragment.c)
 *     IppCheckReassemblyQuota @ 0x140100DA4 (IppCheckReassemblyQuota.c)
 *     IppIncreaseReassemblySize @ 0x1401042CC (IppIncreaseReassemblySize.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x14014262C (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     IPsecVerifyFragment @ 0x140188658 (IPsecVerifyFragment.c)
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // r13
  __int64 v7; // r15
  _LIST_ENTRY *v8; // r14
  __int64 Blink; // rsi
  unsigned int LockArray_high; // eax
  _DWORD *v11; // rbx
  unsigned __int64 v12; // r12
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  KIRQL v20; // r14
  __int64 v21; // rbx
  unsigned int v22; // eax
  unsigned int v23; // edx
  int v24; // ecx
  unsigned __int16 v25; // dx
  int v26; // ecx
  unsigned __int16 v27; // r10
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // edx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rdx
  __int64 Pool3; // rax
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // r11
  __int64 v39; // r11
  __int16 v40; // dx
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v46; // rax
  char v47; // [rsp+28h] [rbp-51h]
  int v48; // [rsp+30h] [rbp-49h]
  int v49; // [rsp+38h] [rbp-41h]
  int v50; // [rsp+48h] [rbp-31h]
  __int64 v51; // [rsp+50h] [rbp-29h]
  _DWORD *P; // [rsp+60h] [rbp-19h]
  _WORD *Pa; // [rsp+60h] [rbp-19h]
  __int64 v54; // [rsp+68h] [rbp-11h]
  __int64 v55; // [rsp+70h] [rbp-9h] BYREF
  __int64 *Location; // [rsp+78h] [rbp-1h]
  _OWORD v57[5]; // [rsp+80h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v59; // [rsp+E8h] [rbp+6Fh]
  __int64 v60; // [rsp+F0h] [rbp+77h] BYREF
  _DWORD *v61; // [rsp+F8h] [rbp+7Fh]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = 0LL;
  P = (_DWORD *)v2;
  NewIrql = 0;
  LODWORD(v60) = 18;
  v5 = (*(_BYTE *)(a1 + 184) & 4) == 0;
  v6 = *(_QWORD *)(v2 + 8);
  v55 = 0LL;
  v57[0] = 0LL;
  if ( v5 )
  {
    v7 = *(_QWORD *)(a1 + 280);
    if ( *(_BYTE *)(v7 + 9) != 44 && *(_DWORD *)(a1 + 48) == (unsigned __int8)(4 * (*(_BYTE *)v7 & 0xF)) )
    {
      v8 = *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 216) + 8LL);
      v54 = (__int64)v8;
      Blink = (__int64)v8->Flink[2].Blink;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v11 = (_DWORD *)*((_QWORD *)&v8[56].Flink->Flink + LockArray_high);
      v12 = *(_QWORD *)(Blink + 20264) + ((unsigned __int64)LockArray_high << 8);
      v61 = v11;
      ++*v11;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        v13 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        v13 = ((__int64 (*)(void))Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline)();
        v2 = (__int64)P;
        v4 = 0LL;
      }
      if ( v13 )
        ++*(_QWORD *)(v12 + 136);
      else
        ++*(_DWORD *)(v12 + 132);
      if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
        KeBugCheck(0x4Fu);
      if ( !*(_DWORD *)(Blink + 22460) )
      {
        LODWORD(v60) = 1;
        goto LABEL_62;
      }
      v14 = *(_QWORD *)(a1 + 224);
      v51 = v2;
      v15 = *(_QWORD *)(a1 + 216);
      v50 = *(_DWORD *)(v6 + 24);
      v49 = *(unsigned __int16 *)(v7 + 4);
      v48 = *(_DWORD *)(a1 + 48);
      v16 = *(_DWORD *)(v14 + 24);
      v17 = *(_QWORD *)(v14 + 8);
      v47 = *(_BYTE *)(a1 + 16) & 1;
      v18 = *(_QWORD *)(a1 + 264);
      v59 = 8 * __ROR2__(*(_WORD *)(v7 + 6) & 0xFF1F, 8);
      if ( (int)IppInspectFragmentIn(0, v18, v15, v17, v16, v47, v48, v49, v59, v50, v51) >= 1 )
      {
        LODWORD(v60) = 2;
        goto LABEL_62;
      }
      v19 = Ipv4pFragmentLookup(v8, *(unsigned __int16 *)(v7 + 4), v7, &NewIrql);
      v20 = NewIrql;
      v21 = (__int64)v19;
      if ( v19 )
      {
        if ( BYTE1(v19[6].Linkage.Blink) != *(_BYTE *)(v7 + 9) )
        {
          LODWORD(v60) = 4;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(Blink + 22352), (__int64)v19, NewIrql);
          v22 = *(_DWORD *)(a1 + 48) + 9;
LABEL_23:
          IppSendError(0, (__int64)&Ipv4Global, a1, 0xCu, 0, _byteswap_ulong(v22), 0);
          goto LABEL_61;
        }
        if ( LODWORD(v19[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
          LODWORD(v19[8].Linkage.Blink) = 0;
      }
      else
      {
        v21 = IppCreateInReassemblySet(
                (PKSPIN_LOCK)(Blink + 22352),
                *(void **)(a1 + 280),
                v54,
                *(unsigned __int16 *)(v7 + 4),
                NewIrql);
        if ( !v21 )
        {
          LODWORD(v60) = 3;
          if ( byte_1402339C3 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_MEMORY_FAILURES,
              v2,
              L"IPv4 reassembly structure (IPNG)");
          goto LABEL_61;
        }
        *(_DWORD *)(v21 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
      }
      if ( (int)WfpTransferReassemblyContextForFragments(P, *(_QWORD *)(v21 + 208)) < 0 && (byte_1402339CD & 0x20) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_WFP,
          &MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_DWORD *)(v54 + 8),
          2);
      v23 = *(_DWORD *)(v21 + 184) | P[34] & 0xFFF00003;
      *(_DWORD *)(v21 + 184) = v23;
      v24 = v59;
      *(_DWORD *)(v21 + 184) = v23 | (1 << (*(_BYTE *)(v7 + 1) & 3));
      if ( (_WORD)v24 || *(_WORD *)(v21 + 84) )
        v25 = -21;
      else
        v25 = ~(unsigned __int8)(4 * (*(_BYTE *)v7 & 0xF));
      if ( *(_DWORD *)(v6 + 24) + v24 > (unsigned int)v25 )
      {
        LODWORD(v60) = 5;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(Blink + 22352), v21, v20);
        v22 = *(_DWORD *)(a1 + 48) + 6;
        goto LABEL_23;
      }
      if ( (int)IPsecVerifyFragment((int)v21 + 192, (_DWORD)P, *(_DWORD *)(Blink + 24), (int)v7 + 12, v7 + 16) < 0 )
      {
        LODWORD(v60) = 8;
LABEL_38:
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(Blink + 22352), v21, v20);
LABEL_80:
        if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v4, a2, v2);
        if ( IsEnabledDeviceUsageNoInline )
        {
          ++v61[2];
          ++*(_QWORD *)(v12 + 152);
        }
        if ( (byte_1402339CE & 0x10) != 0 )
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_REASSEMBLY_DROP,
            &MICROSOFT_TCPIP_PROVIDER,
            v60,
            2,
            *(_DWORD *)(v54 + 8));
        v46 = *(_QWORD *)(a1 + 8);
        if ( v46 )
          *(_DWORD *)(v46 + 140) = -1073741285;
        goto LABEL_76;
      }
      v26 = *(_DWORD *)(v6 + 24);
      if ( !v26 )
      {
        LODWORD(v60) = 9;
        goto LABEL_38;
      }
      if ( (*(_BYTE *)(v7 + 6) & 0x20) != 0 )
      {
        if ( (v26 & 7) != 0 )
        {
          LODWORD(v60) = 6;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(Blink + 22352), v21, v20);
          IppSendError(0, (__int64)&Ipv4Global, a1, 0xCu, 0, 0x2000000, 0);
          goto LABEL_61;
        }
        v31 = *(_DWORD *)(v21 + 140);
        if ( v31 == -1 )
        {
          v27 = v59;
          goto LABEL_54;
        }
        v27 = v59;
        if ( v26 + (unsigned int)v59 <= v31 )
        {
LABEL_54:
          Location = IppReassemblyFindLocation(Blink, v21, v27, *(_WORD *)(v6 + 24), v20, &v60);
          if ( !Location )
            goto LABEL_80;
          v60 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v6 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          v32 = v60 + 16;
          if ( (unsigned __int64)v60 < 0xFFFFFFFFFFFFFFF0uLL )
          {
            v33 = v32 + *(unsigned int *)(v6 + 24);
            if ( v33 >= v32 )
            {
              v57[0] = 1uLL;
              Pool3 = ExAllocatePool3(66LL, v33, 1701990473LL, v57, 1);
              Pa = (_WORD *)Pool3;
              if ( Pool3 )
              {
                v37 = *(unsigned int *)(v6 + 24);
                v38 = v60 + 16;
                *(_DWORD *)(Pool3 + 56) = v37;
                v39 = Pool3 + v38;
                v60 = v39;
                *(_QWORD *)(Pool3 + 16) = 0LL;
                *(_DWORD *)(Pool3 + 60) = v39 & 0xFFF;
                *(_WORD *)(Pool3 + 26) = 0;
                *(_WORD *)(Pool3 + 24) = 8 * ((((unsigned __int64)(v39 & 0xFFF) + v37 + 4095) >> 12) + 6);
                *(_QWORD *)(Pool3 + 48) = v39 & 0xFFFFFFFFFFFFF000uLL;
                MmBuildMdlForNonPagedPool((PMDL)(Pool3 + 16));
                Pa[4] = *(_WORD *)(v6 + 24);
                Pa[5] = v59;
                *(_QWORD *)Pa = 0LL;
                if ( Location == (__int64 *)(v21 + 96) )
                {
                  *(_BYTE *)(v21 + 190) = *(_BYTE *)(v7 + 9);
                  *(_DWORD *)(v21 + 216) = *(_DWORD *)(a1 + 316);
                  *(_BYTE *)(v21 + 220) = *(_BYTE *)(a1 + 312);
                  v40 = (unsigned __int8)(4 * (*(_BYTE *)v7 & 0xF));
                  *(_WORD *)(v21 + 136) = v40 - 20;
                  if ( v40 != 20 )
                  {
                    v57[0] = 1uLL;
                    v41 = ExAllocatePool3(66LL, *(unsigned __int16 *)(v21 + 136), 1701990473LL, v57, 1);
                    *(_QWORD *)(v21 + 128) = v41;
                    if ( !v41 )
                    {
                      LODWORD(v60) = 3;
                      if ( byte_1402339C3 < 0 )
                        McTemplateK0z_EtwWriteTransfer(
                          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                          (__int64)&TCPIP_MEMORY_FAILURES,
                          v42,
                          L"IPv4 reassembly unfragmentable data (IPNG)");
                      IppDeleteFromReassemblySet((KSPIN_LOCK *)(Blink + 22352), v21, v20);
                      ExFreePoolWithTag(Pa, 0);
                      goto LABEL_61;
                    }
                    IppIncreaseReassemblySize(
                      Blink + 22352,
                      v21,
                      *(unsigned __int16 *)(v21 + 136),
                      *(unsigned __int16 *)(v21 + 136));
                    RtlCopyMdlToBuffer(
                      *(_QWORD *)(v6 + 32),
                      (unsigned int)(*(_DWORD *)(v6 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
                      *(_QWORD *)(v21 + 128),
                      *(unsigned __int16 *)(v21 + 136),
                      &v55);
                  }
                  v43 = *(_QWORD *)(a1 + 280);
                  *(_QWORD *)(v21 + 144) = *(_QWORD *)v43;
                  *(_DWORD *)(v21 + 152) = *(_DWORD *)(v43 + 8);
                }
                RtlCopyMdlToBuffer(
                  *(_QWORD *)(v6 + 32),
                  *(unsigned int *)(v6 + 40),
                  v60,
                  *(unsigned int *)(v6 + 24),
                  &v55);
                IppReassemblyInsertFragment(v21, Location, (__int64)Pa);
                IppIncreaseReassemblySize(
                  Blink + 22352,
                  v21,
                  (unsigned int)(*(_DWORD *)(v6 + 24) + 256),
                  *(unsigned int *)(v6 + 24));
                LOBYTE(v44) = v20;
                if ( *(unsigned __int16 *)(v21 + 84) == *(_DWORD *)(v21 + 140) )
                  Ipv4pReassembleDatagram(a1, v21, v44);
                else
                  IppCheckReassemblyQuota((PKSPIN_LOCK)(Blink + 22352));
                *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_76:
                *(_DWORD *)(a1 + 44) = 59;
                return;
              }
              if ( byte_1402339C3 < 0 )
                McTemplateK0z_EtwWriteTransfer(
                  (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)&TCPIP_MEMORY_FAILURES,
                  v35,
                  L"shim for IPv4 reassembly (IPNG)");
            }
          }
          LODWORD(v60) = 3;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(Blink + 22352), v21, v20);
LABEL_61:
          v11 = v61;
LABEL_62:
          if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
            v36 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
          else
            v36 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v4, a2, v2);
          if ( !v36 )
          {
            ++v11[2];
            ++*(_DWORD *)(v12 + 148);
          }
          goto LABEL_80;
        }
      }
      else
      {
        v27 = v59;
        v28 = *(_DWORD *)(v21 + 140);
        v29 = v59 + v26;
        if ( v28 != -1 )
        {
          if ( v29 != v28 )
          {
            LODWORD(v60) = 10;
            goto LABEL_38;
          }
          goto LABEL_54;
        }
        v30 = *(unsigned __int16 *)(v21 + 84);
        *(_DWORD *)(v21 + 140) = v29;
        if ( v30 <= v29 && *(unsigned __int16 *)(v21 + 86) <= v29 )
          goto LABEL_54;
      }
      LODWORD(v60) = 11;
      goto LABEL_38;
    }
  }
  *(_DWORD *)(v2 + 140) = -1073741250;
}
