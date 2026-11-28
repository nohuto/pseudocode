/*
 * XREFs of NtfsZeroDaxRangeInternal @ 0x1400C6398
 * Callers:
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsZeroDaxRangeInternalWorker @ 0x1400C6A20 (NtfsZeroDaxRangeInternalWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140031344 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140044CE4 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0dii_EtwWriteTransfer @ 0x1400453BC (McTemplateU0dii_EtwWriteTransfer.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeviceIoControl2 @ 0x14025210C (NtfsDeviceIoControl2.c)
 */

void __fastcall NtfsZeroDaxRangeInternal(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4)
{
  __int64 v4; // r13
  __int64 v5; // rbx
  __int64 v8; // rsi
  int v9; // r9d
  _DWORD *v10; // r14
  int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // r13
  __int64 v16; // r11
  __int64 v17; // r10
  __int64 v18; // r10
  int v19; // r8d
  __int64 v20; // rdx
  _DWORD *v21; // rsi
  unsigned int v22; // eax
  __int64 v23; // rcx
  signed int v24; // edx
  char *v25; // r13
  unsigned int v26; // r15d
  __int64 v27; // rbx
  SIZE_T v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rcx
  void *v31; // rbx
  LARGE_INTEGER *v32; // [rsp+30h] [rbp-B8h]
  __int64 v33; // [rsp+48h] [rbp-A0h]
  int v34; // [rsp+50h] [rbp-98h]
  __int64 v35; // [rsp+58h] [rbp-90h] BYREF
  int v36[2]; // [rsp+60h] [rbp-88h]
  int v37; // [rsp+68h] [rbp-80h]
  unsigned int v38; // [rsp+6Ch] [rbp-7Ch]
  SIZE_T v39; // [rsp+70h] [rbp-78h]
  _DWORD *v40; // [rsp+78h] [rbp-70h]
  __int64 v41; // [rsp+80h] [rbp-68h] BYREF
  void *NvDestination; // [rsp+88h] [rbp-60h]
  __int64 v43; // [rsp+90h] [rbp-58h]
  __int64 v44; // [rsp+98h] [rbp-50h]
  __int64 v45; // [rsp+A0h] [rbp-48h]
  char v46; // [rsp+F0h] [rbp+8h]
  char v47; // [rsp+F8h] [rbp+10h]

  v4 = a4;
  v5 = a3;
  v33 = a3;
  v46 = 0;
  v41 = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  v47 = 1;
  v8 = *(_QWORD *)(a2 + 192);
  *(_QWORD *)v36 = v8;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(a1, &cachesup_c2463, a2, a3, a4);
  }
  v10 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  v40 = v10;
  while ( v5 < v4 )
  {
    *v10 = 28;
    v10[1] = -2147483631;
    v10[2] = 0;
    v10[3] = 0;
    v10[4] = 0;
    v10[5] = 32;
    v11 = 0;
    v37 = 0;
    v12 = (unsigned int)*(char *)(v8 + 488);
    v13 = v5 >> *(_BYTE *)(v8 + 488);
    v43 = v13;
    v14 = ((v4 + *(unsigned int *)(*(_QWORD *)v36 + 480LL)) >> v12) - v13;
    v44 = v14;
    while ( v14 > 0 )
    {
      v15 = 4LL * v11;
      if ( (unsigned __int64)(v15 * 4 + 48) > 0x400 )
        break;
      v46 = NtfsLookupAllocation(a1, a2, v13, &v41, &v35);
      if ( !v46 )
        goto LABEL_24;
      v9 = 2 * (v11 + 2);
      v16 = *(_QWORD *)v36;
      *(_QWORD *)&v10[4 * v11 + 8] = v41 << *(_BYTE *)(*(_QWORD *)v36 + 488LL);
      v17 = v35;
      if ( v14 <= v35 )
      {
        if ( v14 < v35 )
        {
          v17 = v14;
          v35 = v14;
        }
        v19 = *(_DWORD *)(v16 + 480);
        v12 = v19 & ((_DWORD)a4 + 4095) & 0xFFFFF000;
        v20 = v19 & (unsigned int)(*(_DWORD *)(v16 + 356) - v12);
        LOBYTE(v12) = *(_BYTE *)(v16 + 488);
        v18 = (v17 << v12) - v20;
      }
      else
      {
        LOBYTE(v12) = *(_BYTE *)(v16 + 488);
        v18 = v35 << v12;
      }
      *(_QWORD *)&v10[v15 + 10] = v18;
      if ( !v11 )
      {
        v12 = (unsigned int)v33;
        *((_QWORD *)v10 + 4) += (unsigned int)v33 & *(_DWORD *)(v16 + 480) & 0xFFFFF000;
        v18 = *(_QWORD *)&v10[v15 + 10] - ((unsigned int)v33 & *(_DWORD *)(v16 + 480) & 0xFFFFF000);
        *(_QWORD *)&v10[v15 + 10] = v18;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
      {
        McTemplateU0dii_EtwWriteTransfer(v12, &cachesup_c2568, v11, *(_QWORD *)&v10[4 * v11 + 8], v18);
      }
      v13 += v35;
      v43 = v13;
      v14 -= v35;
      v44 = v14;
      v37 = ++v11;
    }
    if ( !v46 )
    {
LABEL_24:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 330280, v9, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22800050A28LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50A28u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 330280LL);
    }
    v10[6] = 16 * v11;
    v21 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v21 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v12, &cachesup_c2605, v14, v11);
    }
    LODWORD(v32) = 1024;
    v22 = NtfsDeviceIoControl2(a1, *(_QWORD *)(*(_QWORD *)v36 + 224LL), v36[0], 2987012, (__int64)v10, 1024, v32, 1);
    v34 = v22;
    v23 = v22 + 0x80000000;
    if ( (int)v23 >= 0 && v22 != -2147483643 )
    {
      if ( NtfsStatusDebugFlags
        && v22 < 0xFFFFFFED
        && v22 != -1073741802
        && v22 != -2147483642
        && v22 != -1073741807
        && v22 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v22, 0x50A45u);
      }
      NtfsRaiseStatusInternal(a1, v34, 0, *(_QWORD *)(a2 + 184), 330309LL);
    }
    v24 = v10[3];
    if ( v24 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v24 < 0xFFFFFFED
        && v24 != -1073741802
        && v24 != -1073741807
        && (unsigned int)(v24 + 2147483643) > 1
        && v24 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v24, 0x50A56u);
      }
      NtfsRaiseStatusInternal(a1, v40[3], 0, *(_QWORD *)(a2 + 184), 330326LL);
    }
    v25 = (char *)v10 + (unsigned int)v10[7];
    if ( (!a1 || (*v21 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v23, &cachesup_c2651, *((_DWORD *)v25 + 2), *((_DWORD *)v25 + 3));
    }
    v26 = 0;
    v38 = 0;
    v5 = v33;
    while ( v26 < *((_DWORD *)v25 + 3) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
      {
        McTemplateU0dii_EtwWriteTransfer(
          v23,
          &cachesup_c2669,
          v26,
          *(_QWORD *)&v25[16 * v26 + 16],
          *(_QWORD *)&v25[16 * v26 + 24]);
      }
      v27 = *(_QWORD *)&v25[16 * v26 + 16];
      v45 = v27;
      v28 = *(_QWORD *)&v25[16 * v26 + 24];
      v39 = v28;
      if ( v47 )
      {
        v29 = v33 & 0xFFF;
        v27 += v29;
        v45 = v27;
        v28 -= v29;
        v39 = v28;
        v47 = 0;
      }
      if ( (__int64)(v28 + v33) > a4 )
      {
        v28 = a4 - v33;
        v39 = a4 - v33;
      }
      NvDestination = (void *)MmMapIoSpaceEx(v27, v28, 4LL);
      if ( !NvDestination )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x50AA5u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 184), 330405LL);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v30, &cachesup_c2730, v27, v28);
      }
      v31 = NvDestination;
      RtlFillNonVolatileMemory(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 1432LL) + 32LL), NvDestination, v28, 0, 3u);
      MmUnmapIoSpace(v31, v28);
      v5 = v28 + v33;
      v33 += v28;
      v38 = ++v26;
    }
    v4 = a4;
    v8 = *(_QWORD *)v36;
  }
  if ( v10 )
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v10);
}
