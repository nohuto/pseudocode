/*
 * XREFs of ?GetCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAPEAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 * Callers:
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 * Callees:
 *     ?DiscardCpuHostApertureRange@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAVVIDMM_CPU_HOST_APERTURE@@PEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEAUVIDMM_PHYSICAL_ALLOC@@_K2@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
PVOID __fastcall VIDMM_PAGE_TABLE_BASE::GetCpuVisibleAddress(
        VIDMM_PAGE_TABLE_BASE *this,
        struct VIDMM_GLOBAL *a2,
        struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *a3)
{
  _QWORD *v3; // rbx
  _DWORD *v4; // rax
  __int64 v7; // r11
  __int64 v8; // r9
  PVOID result; // rax
  PHYSICAL_ADDRESS v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  __int64 **v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rdi
  __int64 v16; // r12
  PMDL Mdl; // r15
  __int64 v18; // r13
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // r14
  unsigned int v21; // ecx
  _QWORD *Pool2; // rax
  __int64 v23; // rax
  int v24; // ecx
  _DWORD *v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // r12
  __int64 v28; // r11
  int v29; // edx
  unsigned __int64 v30; // r10
  unsigned int v31; // r12d
  unsigned __int64 v32; // r10
  __int64 v33; // r9
  int v34; // edx
  unsigned int v35; // r8d
  __int64 v36; // rax
  __int64 v37; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v39; // rax
  __int64 *v40; // rdx
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v41; // r12
  VIDMM_PHYSICAL_ADAPTER *v42; // r13
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // r14d
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r8
  CSHORT *p_Size; // r9
  __int64 v53; // r8
  __int64 v54; // rcx
  unsigned __int64 v55; // r10
  __int64 v56; // rcx
  __int64 *v57; // [rsp+50h] [rbp-48h]
  __int64 v58; // [rsp+A0h] [rbp+8h]
  __int64 v59; // [rsp+A8h] [rbp+10h]
  int v60; // [rsp+A8h] [rbp+10h]
  __int64 v61; // [rsp+B8h] [rbp+20h]

  v4 = (_DWORD *)*((_QWORD *)this + 2);
  v7 = *(_QWORD *)v4;
  v8 = *(_QWORD *)(*((_QWORD *)a2 + 5029) + 8LL * (v4[6] & 0x3F));
  v58 = *(_QWORD *)(*(_QWORD *)v4 + 64LL);
  result = (PVOID)v58;
  if ( !v58 )
  {
    return result;
  }
  v10.QuadPart = *(_QWORD *)(v7 + 72) + *(_QWORD *)(v58 + 56);
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 1648) + 8LL * *(unsigned __int16 *)(v58 + 40));
  v12 = *(_DWORD *)(v11 + 104);
  if ( (v12 & 0x1001) != 0 )
  {
    return *(PVOID *)(**((_QWORD **)this + 3) + 16LL);
  }
  if ( (v12 & 0x2000) != 0 )
  {
    v13 = (__int64 **)*((_QWORD *)this + 3);
    v14 = *(_QWORD *)(v11 + 552);
    v15 = 0LL;
    v57 = *v13;
    v16 = **v13;
    Mdl = 0LL;
    v18 = *(_QWORD *)v16;
    v19 = *(unsigned int *)(*(_QWORD *)(v14 + 48) + 416LL);
    v61 = v16;
    v59 = *(_QWORD *)v16;
    v20 = (~(unsigned __int64)(unsigned int)(v19 - 1) & (*(_QWORD *)(*(_QWORD *)v16 + 72LL)
                                                       + (unsigned int)(v19 - 1)
                                                       + *(_QWORD *)(*(_QWORD *)v16 + 16LL)
                                                       - (*(_QWORD *)(*(_QWORD *)v16 + 72LL) & ~(unsigned __int64)(unsigned int)(v19 - 1))))
        / v19;
    if ( !(_DWORD)v20 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
LABEL_22:
      v34 = 16;
      LODWORD(v28) = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 4LL * (unsigned int)v28);
      v33 = v32 + (unsigned int)(16 * v28);
      while ( 1 )
      {
        v36 = v35;
        v37 = v33++;
        --v34;
        ++v35;
        *((_QWORD *)&Mdl[1].Next + v36) = v37;
        if ( v35 >= (unsigned int)v20 )
        {
          goto LABEL_15;
        }
LABEL_13:
        if ( !v34 )
        {
          goto LABEL_22;
        }
      }
    }
    v21 = *(_DWORD *)(v14 + 60);
    if ( v21 < (unsigned int)v20 )
    {
      v40 = *(__int64 **)(v14 + 16);
      if ( v40 == (__int64 *)(v14 + 16) )
      {
LABEL_31:
        WdLogSingleEntry3(4LL, (unsigned int)v20, v21, v19);
        WdLogGlobalForLineNumber = 471;
        goto LABEL_44;
      }
      while ( 1 )
      {
        v21 += *(_DWORD *)(*(_QWORD *)(v14 + 40) + 4LL * *((unsigned int *)v40 + 7));
        if ( v21 >= (unsigned int)v20 )
        {
          break;
        }
        v40 = (__int64 *)*v40;
        if ( v40 == (__int64 *)(v14 + 16) )
        {
          goto LABEL_31;
        }
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * (unsigned int)(v20 - 1) + 40, 'a4iV');
    v3 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      *((_DWORD *)Pool2 + 9) = 0;
      Pool2[2] = 0LL;
      Pool2[3] = -1LL;
      *((_DWORD *)Pool2 + 8) = -1;
      if ( *(_DWORD *)(v14 + 60) < (unsigned int)v20 )
      {
        v41 = *(struct VIDMM_CPU_HOST_APERTURE_RANGE **)(v14 + 16);
        v42 = *(VIDMM_PHYSICAL_ADAPTER **)(*(_QWORD *)(v14 + 48) + 32LL);
        do
        {
          if ( v41 == (struct VIDMM_CPU_HOST_APERTURE_RANGE *)(v14 + 16) )
          {
            break;
          }
          v43 = v41;
          v41 = *(struct VIDMM_CPU_HOST_APERTURE_RANGE **)v41;
          VIDMM_PHYSICAL_ADAPTER::DiscardCpuHostApertureRange(v42, (struct VIDMM_CPU_HOST_APERTURE *)v14, v43);
        }
        while ( *(_DWORD *)(v14 + 60) < (unsigned int)v20 );
        v18 = v59;
        Mdl = 0LL;
        v16 = v61;
      }
      v23 = *(unsigned int *)(v14 + 64);
      v24 = v20 - 1;
      *((_DWORD *)v3 + 6) = v23;
      if ( (_DWORD)v20 != 1 )
      {
        do
        {
          LODWORD(v23) = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 4 * v23);
          --v24;
        }
        while ( v24 );
      }
      *((_DWORD *)v3 + 7) = v23;
      v25 = (_DWORD *)(*(_QWORD *)(v14 + 40) + 4LL * (unsigned int)v23);
      *(_DWORD *)(v14 + 64) = *v25;
      *v25 = v20;
      *(_DWORD *)(v14 + 60) -= v20;
      v26 = *(_QWORD *)(v18 + 72);
      v3[2] = 0LL;
      LODWORD(v58) = VIDMM_CPU_HOST_APERTURE::MapRange(
                       (VIDMM_CPU_HOST_APERTURE *)v14,
                       (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v3,
                       (struct VIDMM_PHYSICAL_ALLOC *)v18,
                       v26);
      if ( (int)v58 < 0 )
      {
        WdLogSingleEntry1(3LL, v16);
        WdLogGlobalForLineNumber = 8434;
LABEL_54:
        v48 = v58;
        goto LABEL_55;
      }
      v27 = *(_QWORD *)(v18 + 72);
      v20 = *(_QWORD *)(v18 + 16) >> 12;
      v60 = *(_DWORD *)(*(_QWORD *)(v14 + 48) + 416LL);
      Mdl = IoAllocateMdl((PVOID)v57[2], (_DWORD)v20 << 12, 0, 0, 0LL);
      if ( !Mdl )
      {
        _InterlockedIncrement(dword_140082790);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 221;
        DxgkLogInternalTriageEvent(
          v44,
          262145LL,
          v45,
          (__int64)L"Failed to allocate MDL for CHA range",
          221LL,
          0LL,
          0LL,
          0LL);
        Mdl = 0LL;
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8447;
        DxgkLogInternalTriageEvent(
          v46,
          0x40000LL,
          v47,
          (__int64)L"Failed to create MDL to rotate CpuHostaperture range.\n",
          8447LL,
          0LL,
          0LL,
          0LL);
        v48 = -1073741801;
LABEL_55:
        if ( *((_DWORD *)v3 + 8) != -1 )
        {
          VIDMM_CPU_HOST_APERTURE::UnmapRange(
            (VIDMM_CPU_HOST_APERTURE *)v14,
            (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v3);
        }
        VIDMM_CPU_HOST_APERTURE::ReleaseRange(
          (VIDMM_CPU_HOST_APERTURE *)v14,
          (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v3);
        if ( Mdl )
        {
          ExFreePoolWithTag(Mdl, 0);
        }
        goto LABEL_41;
      }
      Mdl->MdlFlags |= 0x802u;
      v28 = *((unsigned int *)v3 + 6);
      v29 = *((_DWORD *)v3 + 7);
      v30 = *(_QWORD *)(v14 + 32);
      if ( v60 == 4096 )
      {
        p_Size = &Mdl[1].Size;
        v53 = *((unsigned int *)v3 + 6);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 24LL) + 24LL) + 444LL) & 8) != 0 )
        {
          Mdl[1].Next = *(_MDL **)(v30 + 8 * v28 + 48);
          if ( (_DWORD)v28 != v29 )
          {
            do
            {
              p_Size += 4;
              v54 = *(unsigned int *)(*(_QWORD *)(v14 + 40) + 4 * v53);
              v53 = v54;
              *((_QWORD *)p_Size - 1) = *(_QWORD *)(v30 + 8 * v54 + 48);
            }
            while ( (_DWORD)v54 != v29 );
          }
        }
        else
        {
          v55 = v30 >> 12;
          Mdl[1].Next = (_MDL *)(v55 + v28);
          if ( (_DWORD)v28 != v29 )
          {
            do
            {
              p_Size += 4;
              v56 = *(unsigned int *)(*(_QWORD *)(v14 + 40) + 4 * v53);
              v53 = v56;
              *((_QWORD *)p_Size - 1) = v55 + v56;
            }
            while ( (_DWORD)v56 != v29 );
          }
        }
      }
      else
      {
        v31 = (unsigned __int16)v27 >> 12;
        v32 = v30 >> 12;
        v33 = v32 + (unsigned int)(16 * v28) + v31;
        v34 = 16 - v31;
        v35 = 0;
        if ( (_DWORD)v20 )
        {
          goto LABEL_13;
        }
      }
LABEL_15:
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v39 = (*((__int64 (__fastcall **)(PMDL, _QWORD, __int64))VirtualMemoryInterface + 5))(Mdl, 0LL, 2LL);
      if ( v39 )
      {
        *((_QWORD *)a3 + 1) = v3;
        v15 = v39;
        *(_QWORD *)a3 = Mdl;
        return (PVOID)v15;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 8464;
      goto LABEL_54;
    }
    _InterlockedIncrement(&dword_1400827D8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 372;
    DxgkLogInternalTriageEvent(
      v50,
      262145LL,
      v51,
      (__int64)L"Failed to allocate VIDMM_CPU_HOST_APERTURE_RANGE",
      372LL,
      0LL,
      0LL,
      0LL);
LABEL_44:
    v48 = -1073741801;
    WdLogSingleEntry1(3LL, v16);
    WdLogGlobalForLineNumber = 8423;
LABEL_41:
    *((_QWORD *)a3 + 1) = 0LL;
    *(_QWORD *)a3 = 0LL;
    if ( v48 >= 0 )
    {
      return (PVOID)v15;
    }
    WdLogSingleEntry0(3LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 8570;
    return result;
  }
  if ( (v12 & 4) != 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 3) + 444LL) & 8) == 0 )
    {
      return MmMapIoSpaceEx(v10, *(_QWORD *)(v7 + 16), 0x404u);
    }
  }
  else
  {
    v49 = *((_QWORD *)this + 2);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 73LL, (__int64)this, v49, v11);
    WdLogGlobalForLineNumber = 195;
  }
  return (PVOID)v10.QuadPart;
}
