/*
 * XREFs of ?InitializeGpuVaState@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAVVIDMM_GLOBAL@@IPEBUDXGADAPTER_GPUMMUCAPS@@PEBUDXGK_PHYSICALADAPTERINFO@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER::InitializeGpuVaState(
        VIDMM_PHYSICAL_ADAPTER *this,
        struct VIDMM_GLOBAL *a2,
        unsigned int a3,
        const struct DXGADAPTER_GPUMMUCAPS *a4)
{
  _DWORD *v5; // rbp
  unsigned int v6; // esi
  __int64 v7; // r9
  int v9; // eax
  char v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  const wchar_t *v16; // r9
  int v18; // eax
  unsigned int v19; // ebp
  unsigned int v20; // r9d
  unsigned int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r11
  __int64 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // r14d
  int v28; // r9d
  int v29; // edx
  __int64 v30; // r10
  int v31; // ecx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rax
  unsigned int i; // r11d
  __int64 v36; // r15
  __int64 v37; // r14
  __int64 v38; // r12
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // [rsp+28h] [rbp-50h]

  v5 = (_DWORD *)((char *)a2 + 40928);
  *((_QWORD *)this + 60) = a4;
  *((_BYTE *)this + 477) |= 1u;
  v6 = 0;
  v7 = a3;
  v9 = *((_DWORD *)a4 + 2);
  if ( v9 )
  {
    *v5 = v9;
  }
  v11 = *((_BYTE *)this + 476);
  if ( (v11 & 1) != 0 )
  {
    *((_BYTE *)this + 476) = v11 ^ (v11 ^ (32
                                         * *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 3040LL)
                                                    + 344 * v7
                                                    + 48))) & 0x20;
    if ( (*(_DWORD *)a4 & 0x80u) != 0 )
    {
      v12 = *((_DWORD *)a4 + 3);
      if ( !v12 || (v12 & 0xFFF) != 0 )
      {
        WdLogSingleEntry1(1LL, *((unsigned int *)a4 + 3));
        v15 = *((unsigned int *)a4 + 3);
        v16 = L"GpuMmuCaps.LeafPageTableSizeFor64KPagesInBytes must be multiple of 4 KB when dual PTE is supported.";
        WdLogGlobalForLineNumber = 965;
LABEL_8:
        v47 = 0LL;
LABEL_9:
        DxgkLogInternalTriageEvent(v13, 0x40000LL, v14, (__int64)v16, v15, v47, 0LL, 0LL);
        return 3221225485LL;
      }
    }
    v18 = *((_DWORD *)a4 + 9);
    v19 = *v5 - 12;
    *((_DWORD *)this + 18) = v18;
    if ( !v18 )
    {
      WdLogSingleEntry1(1LL, *((unsigned int *)a4 + 9));
      v15 = *((unsigned int *)a4 + 9);
      v16 = L"Page table size, specified by the driver, is invalid";
      WdLogGlobalForLineNumber = 975;
      goto LABEL_8;
    }
    *((_DWORD *)this + 18) = (v18 + 4095) & 0xFFFFF000;
    v20 = *((_DWORD *)a4 + 7);
    v21 = *((_DWORD *)this + 16);
    *((_DWORD *)this + 20) = v20;
    v22 = *((unsigned int *)a4 + 12);
    *((_DWORD *)this + 24) = v22;
    v23 = *((unsigned int *)a4 + 8);
    *((_DWORD *)this + 22) = v23;
    v24 = *((unsigned int *)a4 + 13);
    *((_DWORD *)this + 26) = v24;
    if ( v20 > v21 )
    {
      WdLogSingleEntry1(1LL, v20);
      v15 = *((unsigned int *)this + 20);
      v16 = L"PageTableSegmentId, specified by the driver, is invalid";
      WdLogGlobalForLineNumber = 987;
      goto LABEL_8;
    }
    if ( (unsigned int)v22 > v21 )
    {
      WdLogSingleEntry1(1LL, v22);
      v15 = *((unsigned int *)this + 24);
      v16 = L"_PageDirectorySegmentId specified by the driver is invalid";
      WdLogGlobalForLineNumber = 992;
      goto LABEL_8;
    }
    if ( (unsigned int)v23 > v21 )
    {
      WdLogSingleEntry1(1LL, v23);
      v15 = *((unsigned int *)this + 22);
      v16 = L"PagingProcessPageTableSegmentId, specified by the driver, is invalid";
      WdLogGlobalForLineNumber = 997;
      goto LABEL_8;
    }
    if ( (unsigned int)v24 > v21 )
    {
      WdLogSingleEntry1(1LL, v24);
      v15 = *((unsigned int *)this + 26);
      v16 = L"_PagingProcessPageDirectorySegmentId specified by the driver is invalid";
      WdLogGlobalForLineNumber = 1002;
      goto LABEL_8;
    }
    if ( *((_DWORD *)a2 + 8) >= 0x10002u && (*(_DWORD *)a4 & 0x1000) != 0 && *((_DWORD *)a4 + 1) )
    {
      WdLogSingleEntry0(1LL);
      v15 = 1011LL;
      v16 = L"CachedPageTables can only be used with DXGK_PAGETABLEUPDATE_CPU_VIRTUAL update mode";
      WdLogGlobalForLineNumber = 1011;
      goto LABEL_8;
    }
    v25 = *((unsigned int *)a4 + 6);
    *((_DWORD *)this + 27) = v25;
    *((_DWORD *)this + 30) = (unsigned int)(1 << v25) >> 4;
    *((_DWORD *)this + 29) = 1 << v25;
    *((_DWORD *)this + 28) = (1 << v25) - 1;
    v26 = *((int *)a4 + 1);
    *((_DWORD *)this + 116) = v26;
    if ( !(_DWORD)v25 || (unsigned int)v25 >= v19 )
    {
      WdLogSingleEntry2(1LL, v25, v19);
      v15 = *((unsigned int *)this + 27);
      v16 = L"GpuMmu.PageTableIndexBitCount is invalid";
      v47 = v19;
      WdLogGlobalForLineNumber = 1024;
      goto LABEL_9;
    }
    if ( (_DWORD)v26 && (unsigned int)(v26 - 1) > 1 )
    {
      WdLogSingleEntry1(1LL, v26);
      v15 = *((int *)this + 116);
      v16 = L"GpuMmu.PageTableUpdateMode is invalid";
      WdLogGlobalForLineNumber = 1032;
      goto LABEL_8;
    }
    *((_DWORD *)this + 19) = v20;
    v27 = v20;
    if ( v20 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 206) + 8LL * (v20 - 1)) + 104LL) & 1) != 0 )
    {
      *((_DWORD *)this + 19) = 0;
      v27 = 0;
    }
    *((_DWORD *)this + 23) = v22;
    v28 = v22;
    if ( (_DWORD)v22
      && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 206) + 8LL * (unsigned int)(v22 - 1)) + 104LL) & 1) != 0 )
    {
      *((_DWORD *)this + 23) = 0;
      v28 = 0;
    }
    *((_DWORD *)this + 21) = v23;
    if ( (_DWORD)v23
      && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 206) + 8LL * (unsigned int)(v23 - 1)) + 104LL) & 1) != 0 )
    {
      *((_DWORD *)this + 21) = 0;
    }
    *((_DWORD *)this + 25) = v24;
    if ( (_DWORD)v24
      && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 206) + 8LL * (unsigned int)(v24 - 1)) + 104LL) & 1) != 0 )
    {
      *((_DWORD *)this + 25) = 0;
    }
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 3) + 444LL) & 0x200) == 0
      && (v27 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 206) + 8LL * (v27 - 1)) + 104LL) & 0x1001) != 0
       || v28
       && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 206) + 8LL * (unsigned int)(v28 - 1)) + 104LL) & 0x1001) != 0)
      && !(_DWORD)v26 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v29 = *((_DWORD *)a4 + 4) - 1;
    *((_DWORD *)this + 117) = v29;
    *((_QWORD *)this + 19) = 0LL;
    v30 = *((unsigned int *)this + 27);
    *((_DWORD *)this + 33) = v30;
    v31 = *((_DWORD *)this + 29);
    *((_QWORD *)this + 20) = 0LL;
    *((_DWORD *)this + 32) = v31;
    *((_QWORD *)this + 21) = 1LL;
    v32 = (unsigned int)(v31 - 1);
    *((_QWORD *)this + 18) = v32;
    *((_DWORD *)this + 34) = *((_DWORD *)this + 18);
    if ( v29 == 1 )
    {
      v33 = *((_DWORD *)a2 + 10232) - v30;
      *((_QWORD *)this + 26) = v32;
      *((_DWORD *)this + 45) = v33;
      *((_QWORD *)this + 25) = v30;
      *((_QWORD *)this + 27) = 1LL << v30;
      *((_QWORD *)this + 24) = ~v32;
      *((_DWORD *)this + 44) = 0;
      *((_DWORD *)this + 46) = 0;
    }
    else
    {
      for ( i = 1; i <= *((_DWORD *)this + 117); ++i )
      {
        v36 = i;
        v37 = *((unsigned int *)a4 + 5 * i + 6);
        if ( !(_DWORD)v37 || (unsigned int)v37 > v19 - (unsigned int)v30 )
        {
          WdLogSingleEntry1(1LL, *((unsigned int *)a4 + 5 * i + 6));
          WdLogGlobalForLineNumber = 1115;
          DxgkLogInternalTriageEvent(
            v42,
            0x40000LL,
            v43,
            (__int64)L"The number of bits in page directory levels is inconsistent with virtual address bit count",
            v37,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
        LODWORD(v30) = v37 + v30;
        v38 = 6LL * i;
        *((_DWORD *)this + 2 * v38 + 33) = v37;
        v39 = *((_QWORD *)this + 6 * i + 13) + *((unsigned int *)this + 12 * i + 21);
        *((_QWORD *)this + v38 + 19) = v39;
        v40 = *((_QWORD *)this + 6 * i + 12) | *((_QWORD *)this + 6 * i + 14);
        *((_QWORD *)this + v38 + 20) = v40;
        *((_QWORD *)this + 6 * i + 18) = ~v40 & ((1LL << v30) - 1);
        *((_DWORD *)this + 2 * v38 + 32) = 1LL << v37;
        v41 = *((unsigned int *)a4 + 5 * i + 9);
        *((_DWORD *)this + 2 * v38 + 34) = v41;
        *((_QWORD *)this + v38 + 21) = 1LL << v39;
        if ( !(_DWORD)v41 )
        {
          WdLogSingleEntry1(1LL, v41);
          v15 = *((unsigned int *)this + 12 * v36 + 34);
          v16 = L"Invalid page table size";
          WdLogGlobalForLineNumber = 1130;
          goto LABEL_8;
        }
        *((_DWORD *)this + 12 * i + 34) = (v41 + 4095) & 0xFFFFF000;
      }
      if ( (_DWORD)v30 != v19 )
      {
        v44 = (unsigned int)v30;
        WdLogSingleEntry2(1LL, (unsigned int)v30, v19);
        WdLogGlobalForLineNumber = 1137;
        DxgkLogInternalTriageEvent(
          v45,
          0x40000LL,
          v46,
          (__int64)L"VirtualAddressBitCount from the caps is different from computed using PageDirectoryIndexBitCount",
          v44,
          v19,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
    do
    {
      v34 = v6++;
      *((_DWORD *)this + 12 * v34 + 35) = *((_DWORD *)a4 + 5 * v34 + 10);
    }
    while ( v6 <= *((_DWORD *)this + 117) );
  }
  return 0LL;
}
