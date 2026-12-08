/*
 * XREFs of HalpInterruptRemap
 * Callers:
 *     HaliAddInterruptRemapping
 *     HalpInterruptConnect
 *     HalpIommuConfigureInterrupt
 *     HalpTimerConfigureInterrupt
 * Callees:
 *     HalpHvMapDeviceMsiRange
 *     HalpHvMapIoApicDeviceInterrupt
 *     HalpInterruptApplyOverrides
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptGsiToLine
 *     HalpInterruptLookupController
 *     HalpInterruptModel
 *     HalpInterruptRemapUpdateDeliveryMode
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpIommuUpdateRemappingTableEntry
 *     HalpIrtAllocateIndex
 *     HalpIrtFreeIndex
 *     HalpPopulateMsiMessages
 */

__int64 __fastcall HalpInterruptRemap(unsigned int a1, unsigned int a2, int *a3, char a4, __int64 a5, ULONG a6)
{
  int *v6; // rsi
  unsigned int v7; // r10d
  char v8; // al
  unsigned int *v9; // r15
  __int64 v10; // r14
  unsigned __int64 v11; // rdx
  unsigned int v12; // r11d
  __int128 *v13; // rcx
  unsigned int v14; // edi
  __int64 v15; // r12
  int BestRouting; // ebx
  int v17; // eax
  int v18; // eax
  int v20; // edx
  int v21; // r8d
  unsigned int *v22; // rbx
  unsigned int v23; // r13d
  __int64 v24; // r15
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // rcx
  ULONG_PTR *v31; // r13
  unsigned int v32; // edx
  int v33; // eax
  int v34; // eax
  unsigned int v35; // [rsp+28h] [rbp-79h]
  int v36; // [rsp+48h] [rbp-59h] BYREF
  __int128 v37; // [rsp+50h] [rbp-51h] BYREF
  unsigned int *v38; // [rsp+60h] [rbp-41h]
  __int128 v39; // [rsp+68h] [rbp-39h] BYREF
  __int128 v40; // [rsp+78h] [rbp-29h] BYREF
  __int128 v41; // [rsp+88h] [rbp-19h]
  __int64 v42; // [rsp+98h] [rbp-9h]
  __int64 v45; // [rsp+108h] [rbp+67h]
  char v46; // [rsp+110h] [rbp+6Fh]

  v46 = a4;
  v45 = (__int64)a3;
  v6 = (int *)a5;
  *(_QWORD *)&v37 = 1LL;
  v39 = 0LL;
  v7 = a2;
  v36 = -1;
  v8 = *(_BYTE *)(a5 + 8);
  v9 = (unsigned int *)(a5 + 40);
  v10 = a5 + 24;
  v11 = (unsigned __int64)*(unsigned __int8 *)(a5 + 4) >> 4;
  v40 = 0LL;
  v12 = a1;
  *(_QWORD *)((char *)&v37 + 4) = 0LL;
  v13 = &HalpHwToSwIrqlMap;
  LODWORD(v40) = -1;
  *((_BYTE *)&HalpHwToSwIrqlMap + v11) = v8;
  v14 = -1;
  v15 = a6;
  v42 = 0LL;
  BestRouting = -1073741823;
  LODWORD(v39) = v6[3];
  DWORD2(v39) = v6[4];
  LODWORD(v42) = v6[1];
  v17 = *v6;
  v38 = v9;
  *((_QWORD *)&v37 + 1) = v10;
  HIDWORD(v39) = 16;
  DWORD1(v40) = 1;
  v41 = 0LL;
  if ( !v17 )
  {
    v29 = v6[14];
    a5 = 0LL;
    if ( (int)HalpInterruptGsiToLine(v29, &a5) >= 0 )
    {
      HalpInterruptApplyOverrides((__int64)&a5, &v39, (_DWORD *)&v39 + 2);
      if ( (_DWORD)v39 == 3 )
      {
        BYTE4(v39) = 1;
        DWORD2(v39) = 0;
        LODWORD(v39) = 2;
      }
      else if ( (_DWORD)v39 == 4 )
      {
        BYTE4(v39) = 1;
        DWORD2(v39) = 0;
        LODWORD(v39) = 1;
      }
      else
      {
        BYTE4(v39) = 0;
      }
      v31 = HalpInterruptLookupController(a5);
      if ( v31 )
      {
        BestRouting = HalpInterruptDestinationToTarget(v30, (__int64)&v37, (_DWORD *)&v40 + 2);
        if ( BestRouting < 0 )
        {
          v35 = 2894;
          goto LABEL_17;
        }
        BestRouting = HalpInterruptFindBestRouting((int *)&a5, v40);
        if ( BestRouting < 0 )
        {
          return (unsigned int)BestRouting;
        }
        HalpInterruptRemapUpdateDeliveryMode((__int64)v6, (__int64)&v39);
        if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 && (unsigned int)HalpInterruptModel() == 1 )
        {
          v32 = *v9;
          if ( (*v9 & 0x40000000) == 0 )
          {
            v33 = HalpIrtAllocateIndex(&v36, 1u, a1, a2, v45, v46, v6);
            BestRouting = v33;
            if ( v33 < 0 )
            {
              HalpInterruptSetProblemEx(
                0LL,
                31,
                v33,
                (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
                0xB77u);
              goto LABEL_8;
            }
            v14 = v36;
            v32 = *v9 & 0xC0000000 | v36 & 0x3FFFFFFF;
            *v9 = v32;
          }
          HalpIommuUpdateRemappingTableEntry(0LL, v32 & 0x3FFFFFFF, (__int64)&v39);
          v34 = *v9 & 0x3FFFFFFF;
          DWORD2(v40) = 7;
          LODWORD(v41) = v34;
        }
        if ( qword_140FC1FE8 )
        {
          v27 = HalpHvMapIoApicDeviceInterrupt(*((_DWORD *)v31 + 64), (__int64)&v39);
          BestRouting = v27;
          if ( v27 < 0 )
          {
            v35 = 2965;
            goto LABEL_27;
          }
        }
        HIDWORD(v39) &= ~0x10u;
        v28 = HalpInterruptSetRemappedLineStateInternal((__int64)v31, (int *)&a5, (__int64)&v39);
        goto LABEL_53;
      }
      HalpInterruptSetProblemEx(0LL, 17, 1, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xB3Fu);
    }
    else
    {
      HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xB12u);
    }
    return (unsigned int)-1073741811;
  }
  if ( v17 != 3 )
  {
    HalpInterruptSetProblemEx(0LL, 19, 2, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xBAEu);
    return (unsigned int)BestRouting;
  }
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) == 0 )
  {
LABEL_24:
    if ( qword_140FC1FE8 )
    {
      v27 = HalpHvMapDeviceMsiRange(v12, v7, a3, a4, (__int64)v6, v15);
      BestRouting = v27;
      if ( v27 < 0 )
      {
        v35 = 2791;
LABEL_27:
        v21 = v27;
        v20 = 31;
        goto LABEL_18;
      }
      return 0;
    }
    v28 = HalpPopulateMsiMessages((__int64)&v37, (__int64)v6, v15);
LABEL_53:
    BestRouting = v28;
    if ( v28 < 0 )
    {
      goto LABEL_9;
    }
    return 0;
  }
  if ( (*v9 & 0x40000000) != 0 )
  {
    v14 = *v9 & 0x3FFFFFFF;
    goto LABEL_15;
  }
  v18 = HalpIrtAllocateIndex(&v36, a6, v12, v7, (__int64)a3, a4, v6);
  BestRouting = v18;
  if ( v18 >= 0 )
  {
    v14 = v36;
LABEL_15:
    BestRouting = HalpInterruptDestinationToTarget((__int64)v13, (__int64)&v37, (_DWORD *)&v40 + 2);
    if ( BestRouting < 0 )
    {
      v35 = 2758;
LABEL_17:
      v20 = 19;
      v21 = 1;
LABEL_18:
      HalpInterruptSetProblemEx(0LL, v20, v21, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", v35);
      goto LABEL_9;
    }
    HalpInterruptRemapUpdateDeliveryMode((__int64)v6, (__int64)&v39);
    if ( (_DWORD)v15 )
    {
      v22 = v9;
      v23 = v14;
      v24 = v15;
      do
      {
        v25 = *v22 ^ (v23 ^ *v22) & 0x3FFFFFFF;
        v26 = *(v22 - 9);
        *v22 = v25;
        LOBYTE(v25) = 1;
        LODWORD(v42) = v26;
        HalpIommuUpdateRemappingTableEntry(v25, v23++ & 0x3FFFFFFF, (__int64)&v39);
        v22 += 22;
        --v24;
      }
      while ( v24 );
      v9 = (unsigned int *)(v6 + 10);
    }
    v12 = a1;
    v7 = a2;
    a3 = (int *)v45;
    a4 = v46;
    goto LABEL_24;
  }
  HalpInterruptSetProblemEx(0LL, 31, v18, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xAB6u);
LABEL_8:
  v14 = v36;
LABEL_9:
  if ( v14 != -1 && (*v9 & 0x40000000) == 0 )
  {
    HalpIrtFreeIndex(v14, v15, *v6);
  }
  return (unsigned int)BestRouting;
}
