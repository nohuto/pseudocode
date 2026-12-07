/*
 * XREFs of Ipv4pReceiveFragment
 * Callers:
 *     Ipv4pReceiveFragmentList
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppCheckReassemblyQuota
 *     IppCreateInReassemblySet
 *     IppDeleteFromReassemblySet
 *     IppIncreaseReassemblySize
 *     IppInspectFragmentIn
 *     IppReassemblyFindLocation
 *     IppReassemblyInsertFragment
 *     IppSendError
 *     IPsecVerifyFragment
 *     Ipv4pFragmentLookup
 *     Ipv4pReassembleDatagram
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  _DWORD *v1; // r8
  bool v3; // zf
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 *v6; // r14
  __int64 v7; // rsi
  unsigned int LockArray_high; // eax
  _DWORD *v9; // rbx
  unsigned __int64 v10; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r9
  unsigned int *v16; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  KIRQL v18; // r14
  KSPIN_LOCK *v19; // rbx
  __int64 v20; // r8
  unsigned int v21; // eax
  unsigned int v22; // edx
  int v23; // ecx
  unsigned __int16 v24; // dx
  int v25; // ecx
  unsigned __int16 v26; // r10
  int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // edx
  unsigned __int64 v31; // rax
  SIZE_T v32; // rdx
  char *v33; // rax
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // r11
  __int64 v38; // r11
  __int16 v39; // dx
  PVOID v40; // rax
  __int64 v41; // r8
  __int64 v42; // rax
  int v43; // eax
  __int64 v44; // rax
  char v45; // [rsp+28h] [rbp-51h]
  int v46; // [rsp+30h] [rbp-49h]
  int v47; // [rsp+38h] [rbp-41h]
  int v48; // [rsp+48h] [rbp-31h]
  __int64 v49; // [rsp+50h] [rbp-29h]
  _DWORD *P; // [rsp+60h] [rbp-19h]
  _WORD *Pa; // [rsp+60h] [rbp-19h]
  __int64 *v52; // [rsp+68h] [rbp-11h]
  __int64 v53; // [rsp+70h] [rbp-9h] BYREF
  __int64 *Location; // [rsp+78h] [rbp-1h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+80h] [rbp+7h] BYREF
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v57; // [rsp+E8h] [rbp+6Fh]
  __int64 v58; // [rsp+F0h] [rbp+77h] BYREF
  _DWORD *v59; // [rsp+F8h] [rbp+7Fh]

  v1 = *(_DWORD **)(a1 + 8);
  P = v1;
  NewIrql = 0;
  LODWORD(v58) = 18;
  v3 = (*(_BYTE *)(a1 + 184) & 4) == 0;
  v4 = *((_QWORD *)v1 + 1);
  v53 = 0LL;
  ExtendedParameters = 0LL;
  if ( v3 )
  {
    v5 = *(_QWORD *)(a1 + 280);
    if ( *(_BYTE *)(v5 + 9) != 44 && *(_DWORD *)(a1 + 48) == (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)) )
    {
      v6 = *(__int64 **)(*(_QWORD *)(a1 + 216) + 8LL);
      v52 = v6;
      v7 = *(_QWORD *)(*v6 + 40);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v9 = *(_DWORD **)(v6[112] + 8LL * LockArray_high);
      v10 = *(_QWORD *)(v7 + 20264) + ((unsigned __int64)LockArray_high << 8);
      v59 = v9;
      ++*v9;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
        v1 = P;
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        ++*(_QWORD *)(v10 + 136);
      }
      else
      {
        ++*(_DWORD *)(v10 + 132);
      }
      if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
      {
        KeBugCheck(0x4Fu);
      }
      if ( !*(_DWORD *)(v7 + 22460) )
      {
        LODWORD(v58) = 1;
        goto LABEL_62;
      }
      v12 = *(_QWORD *)(a1 + 224);
      v49 = (__int64)v1;
      v13 = *(_QWORD *)(a1 + 216);
      v48 = *(_DWORD *)(v4 + 24);
      v47 = *(unsigned __int16 *)(v5 + 4);
      v46 = *(_DWORD *)(a1 + 48);
      v14 = *(_DWORD *)(v12 + 24);
      v15 = *(_QWORD *)(v12 + 8);
      v45 = *(_BYTE *)(a1 + 16) & 1;
      v16 = *(unsigned int **)(a1 + 264);
      v57 = 8 * __ROR2__(*(_WORD *)(v5 + 6) & 0xFF1F, 8);
      if ( (int)IppInspectFragmentIn(0, v16, v13, v15, v14, v45, v46, v47, v57, v48, v49) >= 1 )
      {
        LODWORD(v58) = 2;
        goto LABEL_62;
      }
      v17 = Ipv4pFragmentLookup(v6, *(unsigned __int16 *)(v5 + 4), v5, &NewIrql);
      v18 = NewIrql;
      v19 = (KSPIN_LOCK *)v17;
      if ( v17 )
      {
        if ( BYTE1(v17[6].Linkage.Blink) != *(_BYTE *)(v5 + 9) )
        {
          LODWORD(v58) = 4;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)v17, NewIrql);
          v21 = *(_DWORD *)(a1 + 48) + 9;
LABEL_23:
          IppSendError(0, (__int64)&Ipv4Global, a1, 12, 0, _byteswap_ulong(v21), 0);
          goto LABEL_61;
        }
        if ( LODWORD(v17[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
        {
          LODWORD(v17[8].Linkage.Blink) = 0;
        }
      }
      else
      {
        v19 = IppCreateInReassemblySet(
                (PKSPIN_LOCK)(v7 + 22352),
                *(void **)(a1 + 280),
                v52,
                *(unsigned __int16 *)(v5 + 4),
                NewIrql);
        if ( !v19 )
        {
          LODWORD(v58) = 3;
          if ( unk_1402338A3 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v20,
              L"IPv4 reassembly structure (IPNG)");
          }
          goto LABEL_61;
        }
        *((_DWORD *)v19 + 50) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
      }
      if ( (int)WfpTransferReassemblyContextForFragments((__int64)P, v19[26]) < 0 && (unk_1402338AD & 0x20) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_WFP,
          &MICROSOFT_TCPIP_PROVIDER,
          1,
          *((_DWORD *)v52 + 2),
          2);
      }
      v22 = *((_DWORD *)v19 + 46) | P[34] & 0xFFF00003;
      *((_DWORD *)v19 + 46) = v22;
      v23 = v57;
      *((_DWORD *)v19 + 46) = v22 | (1 << (*(_BYTE *)(v5 + 1) & 3));
      if ( (_WORD)v23 || *((_WORD *)v19 + 42) )
      {
        v24 = -21;
      }
      else
      {
        v24 = ~(unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
      }
      if ( *(_DWORD *)(v4 + 24) + v23 > (unsigned int)v24 )
      {
        LODWORD(v58) = 5;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)v19, v18);
        v21 = *(_DWORD *)(a1 + 48) + 6;
        goto LABEL_23;
      }
      if ( (int)IPsecVerifyFragment(
                  (void **)v19 + 24,
                  (__int64)P,
                  *(_DWORD *)(v7 + 24),
                  (unsigned int *)(v5 + 12),
                  (unsigned int *)(v5 + 16)) < 0 )
      {
        LODWORD(v58) = 8;
LABEL_38:
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)v19, v18);
LABEL_80:
        if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
        {
          v43 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
        }
        else
        {
          v43 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v43 )
        {
          ++v59[2];
          ++*(_QWORD *)(v10 + 152);
        }
        if ( (unk_1402338AE & 0x10) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_REASSEMBLY_DROP,
            &MICROSOFT_TCPIP_PROVIDER,
            v58,
            2,
            *((_DWORD *)v52 + 2));
        }
        v44 = *(_QWORD *)(a1 + 8);
        if ( v44 )
        {
          *(_DWORD *)(v44 + 140) = -1073741285;
        }
        goto LABEL_76;
      }
      v25 = *(_DWORD *)(v4 + 24);
      if ( !v25 )
      {
        LODWORD(v58) = 9;
        goto LABEL_38;
      }
      if ( (*(_BYTE *)(v5 + 6) & 0x20) != 0 )
      {
        if ( (v25 & 7) != 0 )
        {
          LODWORD(v58) = 6;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)v19, v18);
          IppSendError(0, (__int64)&Ipv4Global, a1, 12, 0, 0x2000000, 0);
          goto LABEL_61;
        }
        v30 = *((_DWORD *)v19 + 35);
        if ( v30 == -1 )
        {
          v26 = v57;
          goto LABEL_54;
        }
        v26 = v57;
        if ( v25 + (unsigned int)v57 <= v30 )
        {
LABEL_54:
          Location = IppReassemblyFindLocation(v7, (__int64)v19, v26, *(_WORD *)(v4 + 24), v18, &v58);
          if ( !Location )
          {
            goto LABEL_80;
          }
          v58 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          v31 = v58 + 16;
          if ( (unsigned __int64)v58 < 0xFFFFFFFFFFFFFFF0uLL )
          {
            v32 = v31 + *(unsigned int *)(v4 + 24);
            if ( v32 >= v31 )
            {
              ExtendedParameters.Reserved2 = 0LL;
              ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
              v33 = (char *)ExAllocatePool3(
                              POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                              v32,
                              'erPI',
                              &ExtendedParameters,
                              1u);
              Pa = v33;
              if ( v33 )
              {
                v36 = *(unsigned int *)(v4 + 24);
                v37 = v58 + 16;
                *((_DWORD *)v33 + 14) = v36;
                v38 = (__int64)&v33[v37];
                v58 = v38;
                *((_QWORD *)v33 + 2) = 0LL;
                *((_DWORD *)v33 + 15) = v38 & 0xFFF;
                *((_WORD *)v33 + 13) = 0;
                *((_WORD *)v33 + 12) = 8 * ((((unsigned __int64)(v38 & 0xFFF) + v36 + 4095) >> 12) + 6);
                *((_QWORD *)v33 + 6) = v38 & 0xFFFFFFFFFFFFF000uLL;
                MmBuildMdlForNonPagedPool((PMDL)(v33 + 16));
                Pa[4] = *(_WORD *)(v4 + 24);
                Pa[5] = v57;
                *(_QWORD *)Pa = 0LL;
                if ( Location == (__int64 *)(v19 + 12) )
                {
                  *((_BYTE *)v19 + 190) = *(_BYTE *)(v5 + 9);
                  *((_DWORD *)v19 + 54) = *(_DWORD *)(a1 + 316);
                  *((_BYTE *)v19 + 220) = *(_BYTE *)(a1 + 312);
                  v39 = (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
                  *((_WORD *)v19 + 68) = v39 - 20;
                  if ( v39 != 20 )
                  {
                    ExtendedParameters.Reserved2 = 0LL;
                    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
                    v40 = ExAllocatePool3(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                            *((unsigned __int16 *)v19 + 68),
                            'erPI',
                            &ExtendedParameters,
                            1u);
                    v19[16] = (KSPIN_LOCK)v40;
                    if ( !v40 )
                    {
                      LODWORD(v58) = 3;
                      if ( unk_1402338A3 < 0 )
                      {
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v41,
                          L"IPv4 reassembly unfragmentable data (IPNG)");
                      }
                      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)v19, v18);
                      ExFreePoolWithTag(Pa, 0);
                      goto LABEL_61;
                    }
                    IppIncreaseReassemblySize(
                      v7 + 22352,
                      (__int64)v19,
                      *((unsigned __int16 *)v19 + 68),
                      *((unsigned __int16 *)v19 + 68));
                    RtlCopyMdlToBuffer(
                      *(_QWORD *)(v4 + 32),
                      (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
                      v19[16],
                      *((unsigned __int16 *)v19 + 68),
                      (__int64)&v53);
                  }
                  v42 = *(_QWORD *)(a1 + 280);
                  v19[18] = *(_QWORD *)v42;
                  *((_DWORD *)v19 + 38) = *(_DWORD *)(v42 + 8);
                }
                RtlCopyMdlToBuffer(
                  *(_QWORD *)(v4 + 32),
                  *(unsigned int *)(v4 + 40),
                  v58,
                  *(unsigned int *)(v4 + 24),
                  (__int64)&v53);
                IppReassemblyInsertFragment((__int64)v19, Location, (__int64)Pa);
                IppIncreaseReassemblySize(v7 + 22352, (__int64)v19, *(_DWORD *)(v4 + 24) + 256, *(_DWORD *)(v4 + 24));
                if ( *((unsigned __int16 *)v19 + 42) == *((_DWORD *)v19 + 35) )
                {
                  Ipv4pReassembleDatagram(a1, (__int64)v19, v18);
                }
                else
                {
                  IppCheckReassemblyQuota((PKSPIN_LOCK)(v7 + 22352), (__int64)v19, v18);
                }
                *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_76:
                *(_DWORD *)(a1 + 44) = 59;
                return;
              }
              if ( unk_1402338A3 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v34,
                  L"shim for IPv4 reassembly (IPNG)");
              }
            }
          }
          LODWORD(v58) = 3;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)v19, v18);
LABEL_61:
          v9 = v59;
LABEL_62:
          if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
          {
            v35 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
          }
          else
          {
            v35 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
          }
          if ( !v35 )
          {
            ++v9[2];
            ++*(_DWORD *)(v10 + 148);
          }
          goto LABEL_80;
        }
      }
      else
      {
        v26 = v57;
        v27 = *((_DWORD *)v19 + 35);
        v28 = v57 + v25;
        if ( v27 != -1 )
        {
          if ( v28 != v27 )
          {
            LODWORD(v58) = 10;
            goto LABEL_38;
          }
          goto LABEL_54;
        }
        v29 = *((unsigned __int16 *)v19 + 42);
        *((_DWORD *)v19 + 35) = v28;
        if ( v29 <= v28 && *((unsigned __int16 *)v19 + 43) <= v28 )
        {
          goto LABEL_54;
        }
      }
      LODWORD(v58) = 11;
      goto LABEL_38;
    }
  }
  v1[35] = -1073741250;
}
