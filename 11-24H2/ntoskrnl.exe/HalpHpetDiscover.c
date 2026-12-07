/*
 * XREFs of HalpHpetDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     __security_check_cookie
 *     HalMapIoSpace
 *     HalpTimerRegister
 *     HalpUnmapVirtualAddress
 *     HalRegisterPermanentAddressUsage
 *     HalSocGetAcpiTable
 *     HalSocRequestConfigurationData
 *     memset_0
 *     RtlCompareMemory
 */

__int64 HalpHpetDiscover()
{
  char *AcpiTable; // rax
  __int64 v1; // rdx
  char *v2; // r14
  unsigned int *v3; // r15
  unsigned int v4; // esi
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  int v7; // r12d
  int v8; // esi
  bool v9; // zf
  unsigned int v10; // esi
  unsigned int v11; // r13d
  __int64 v12; // rbx
  unsigned int *v13; // r15
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // edi
  unsigned __int8 v18; // dl
  int v19; // eax
  __int64 v20; // r9
  char v21; // cl
  __int64 v22; // r8
  __int64 v23; // r9
  signed __int32 v25[8]; // [rsp+8h] [rbp-100h] BYREF
  int v26; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-D8h]
  __int64 v28; // [rsp+38h] [rbp-D0h] BYREF
  __int64 (__fastcall *v29)(); // [rsp+40h] [rbp-C8h]
  __int64 (*v30)(__int64); // [rsp+48h] [rbp-C0h]
  void (__fastcall *v31)(__int64); // [rsp+50h] [rbp-B8h]
  __int64 (__fastcall *v32)(int *, int, unsigned __int64); // [rsp+58h] [rbp-B0h]
  __int64 (__fastcall *v33)(); // [rsp+60h] [rbp-A8h]
  _OWORD *v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+98h] [rbp-70h]
  int v36; // [rsp+9Ch] [rbp-6Ch]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A8h] [rbp-60h]
  int v39; // [rsp+ACh] [rbp-5Ch]
  int v40; // [rsp+B0h] [rbp-58h]
  int v41; // [rsp+B4h] [rbp-54h]
  int v42; // [rsp+B8h] [rbp-50h]
  int v43; // [rsp+BCh] [rbp-4Ch]
  int v44; // [rsp+C0h] [rbp-48h]
  int v45; // [rsp+C4h] [rbp-44h]
  __int64 v46; // [rsp+C8h] [rbp-40h]
  unsigned int *v47; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v48; // [rsp+D8h] [rbp-30h]
  _OWORD v49[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v50; // [rsp+100h] [rbp-8h]

  LOWORD(v26) = 0;
  memset(v49, 0, sizeof(v49));
  v50 = 0LL;
  AcpiTable = HalSocGetAcpiTable(1413828680);
  v2 = AcpiTable;
  if ( AcpiTable )
  {
    if ( !AcpiTable[40] && (int)HalSocRequestConfigurationData(1, v1, (char *)&v26 + 1) >= 0 )
    {
      HalpHpetPhysicalAddress = *(LARGE_INTEGER *)(v2 + 44);
      if ( !HalpHpetPhysicalAddress.HighPart || BYTE1(v26) )
      {
        v47 = (unsigned int *)HalMapIoSpace(HalpHpetPhysicalAddress, 0x400uLL, MmNonCached);
        v3 = v47;
        if ( v47 )
        {
          if ( HalRegisterPermanentAddressUsage(HalpHpetPhysicalAddress, 0x400u) >= 0 )
          {
            v4 = *v3;
            v5 = HIWORD(*v3);
            if ( v5 )
            {
              if ( v5 != 0xFFFF )
              {
                HalpHpetComparatorLatchDelay = 2;
                if ( RtlCompareMemory(v2 + 10, "VMWARE", 6uLL) == 6 )
                {
                  HalpHpetComparatorLatchDelay = 1;
                }
                if ( (v4 & 0x8000) != 0 )
                {
                  HalpHpetLegacyInterrupts = 1;
                }
                v6 = (((unsigned __int64)v3[1] >> 1) + 1000000000000000LL) / v3[1];
                v48 = v6;
                if ( v5 == 4318 )
                {
                  HalpHpetLegacyInterrupts = 0;
                  goto LABEL_43;
                }
                v7 = 1;
                v8 = (v4 >> 8) & 0x1F;
                v9 = v8 == -1;
                v10 = v8 + 1;
                v11 = 0;
                if ( !v9 )
                {
                  v12 = (unsigned int)v6;
                  v13 = v3 + 64;
                  v46 = (unsigned int)v6;
                  while ( 1 )
                  {
                    memset_0(&v28, 0, 0x90uLL);
                    v34 = v49;
                    v50 = 0LL;
                    v29 = HalpHpetInitialize;
                    v37 = v12;
                    v31 = HalpHpetAcknowledgeInterrupt;
                    memset((char *)v49 + 4, 0, 20);
                    v28 = 0x9000000001LL;
                    v32 = HalpHpetArmTimer;
                    v33 = HalpHpetStop;
                    v15 = (v11 + 1) | ((unsigned __int8)v2[52] << 16);
                    LODWORD(v49[0]) = v11;
                    v45 = v15;
                    *((LARGE_INTEGER *)&v49[1] + 1) = HalpHpetPhysicalAddress;
                    v16 = *v13 & 0xFFFFBFFB;
                    v36 = 31;
                    v35 = 40;
                    v43 = 1;
                    v42 = 1;
                    v44 = 3;
                    v38 = 1;
                    v39 = 48;
                    *v13 = v16;
                    v27 = v11 + 1;
                    _InterlockedOr(v25, 0);
                    if ( (v16 & 0x10) != 0 )
                    {
                      v17 = 112;
                      BYTE12(v49[0]) = 1;
                      v39 = 112;
                    }
                    else
                    {
                      v17 = v39;
                    }
                    if ( (v16 & 0x20) != 0 )
                    {
                      *v13 = v16 | 0x100;
                      _InterlockedOr(v25, 0);
                      v16 = *v13;
                      if ( (*v13 & 0x100) == 0 )
                      {
                        goto LABEL_41;
                      }
                      v17 = v39;
                    }
                    v18 = 0;
                    LODWORD(v50) = v16;
                    if ( HalpHpetLegacyInterrupts )
                    {
                      v19 = HalSocRequestConfigurationData(2, 0LL, (char *)&v26);
                      v21 = v26;
                      if ( v19 < 0 )
                      {
                        v21 = 0;
                      }
                      LOBYTE(v26) = v21;
                      if ( !v11 )
                      {
                        v17 |= 0x100u;
                        v39 = v17;
                        v40 = v21 == 0 ? 2 : 0;
                        v7 |= 4u;
                        goto LABEL_39;
                      }
                      if ( v11 == 1 )
                      {
                        v40 = 8;
                        v17 |= 0x100u;
                        v39 = v17;
                        v7 |= 0x100u;
LABEL_39:
                        if ( (v17 & 0xF00) != 0 )
                        {
                          HalpTimerRegister((__int64)&v28, 0LL, v14, v20);
                        }
                        goto LABEL_41;
                      }
                      if ( (v16 & 0x8000) != 0 )
                      {
                        goto LABEL_39;
                      }
                    }
                    else
                    {
                      v20 = ~v7 & v13[1];
                      if ( (~v7 & v13[1]) != 0 )
                      {
                        while ( v18 < 0x20u )
                        {
                          v14 = (unsigned int)(1 << v18);
                          if ( ((unsigned int)v14 & (unsigned int)v20) != 0 )
                          {
                            LOWORD(v17) = v39 | 0x200;
                            v39 |= 0x200u;
                            v41 = v18 + (unsigned __int16)HalpHpetGsiOffset;
                            v7 |= v14;
                            BYTE4(v49[0]) = v18;
                            goto LABEL_39;
                          }
                          ++v18;
                        }
                        LOWORD(v17) = v39;
                        goto LABEL_39;
                      }
                    }
LABEL_41:
                    v11 = v27;
                    v13 += 8;
                    v12 = v46;
                    if ( v27 >= v10 )
                    {
                      v3 = v47;
                      break;
                    }
                  }
                }
LABEL_43:
                memset_0(&v28, 0, 0x90uLL);
                v28 = 0x9000000001LL;
                v50 = 0LL;
                v37 = (unsigned int)v48;
                memset(v49, 0, sizeof(v49));
                LODWORD(v49[0]) = -1;
                v34 = v49;
                v29 = HalpHpetInitialize;
                v30 = HalpHpetQueryCounter;
                v31 = HalpHpetAcknowledgeInterrupt;
                v32 = HalpHpetArmTimer;
                v45 = (unsigned __int8)v2[52] << 16;
                v36 = 32;
                v35 = 40;
                v44 = 3;
                v38 = 1;
                v39 = 2;
                HalpTimerRegister((__int64)&v28, 0LL, v22, v23);
              }
            }
          }
          HalpUnmapVirtualAddress((unsigned __int64)v3, 1u, 0);
        }
      }
    }
  }
  return 0LL;
}
