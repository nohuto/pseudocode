/*
 * XREFs of ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?EvictRootPageTable@CVirtualAddressAllocator@@QEAAXIE@Z
 * Callees:
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?FreeCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVVIDMM_GLOBAL@@PEAXPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?FreeDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@I_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?IsResident@VIDMM_PAGE_TABLE_BASE@@QEBAEXZ
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEAU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::EvictPageDirectory(
        VIDMM_PAGE_DIRECTORY *this,
        struct VIDMM_PROCESS **a2,
        unsigned __int64 a3,
        unsigned __int8 a4,
        char a5)
{
  unsigned __int64 v5; // r14
  __int64 v7; // rdx
  unsigned __int8 v8; // r9
  struct VIDMM_PROCESS **v9; // r10
  unsigned __int64 v10; // r13
  int v11; // r8d
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned int v16; // edi
  __int64 v17; // rsi
  unsigned __int64 v18; // r12
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r9
  unsigned int v27; // ebx
  unsigned int v28; // eax
  VIDMM_GLOBAL *v29; // r13
  enum _DXGK_PAGETABLEUPDATEMODE v30; // eax
  void *v31; // rbx
  struct VIDMM_PROCESS *v32; // rdx
  int v33; // eax
  VIDMM_GLOBAL *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rbx
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // r8
  VIDMM_GLOBAL *v41; // r13
  __int64 v42; // r9
  unsigned int v43; // ebx
  unsigned int v44; // eax
  enum _DXGK_PAGETABLEUPDATEMODE v45; // eax
  void *v46; // rbx
  struct VIDMM_PROCESS *v47; // rdx
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // r8
  VIDMM_PAGE_DIRECTORY *v51; // rcx
  __int64 v52; // rax
  __int64 *v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 **v56; // rax
  __int64 v57; // rax
  __int64 *v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 **v61; // rax
  __int64 result; // rax
  enum _DXGK_PAGETABLEUPDATEMODE v63; // eax
  void *v64; // rbx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // r8
  LONG v68; // [rsp+80h] [rbp-61h]
  LONG v69; // [rsp+80h] [rbp-61h]
  unsigned int v70; // [rsp+90h] [rbp-51h] BYREF
  unsigned int v71; // [rsp+94h] [rbp-4Dh]
  unsigned __int64 v72; // [rsp+98h] [rbp-49h] BYREF
  __int64 v73; // [rsp+A0h] [rbp-41h]
  unsigned int v74; // [rsp+A8h] [rbp-39h] BYREF
  unsigned int v75; // [rsp+ACh] [rbp-35h] BYREF
  VIDMM_GLOBAL *v76; // [rsp+B0h] [rbp-31h]
  void *v77; // [rsp+B8h] [rbp-29h] BYREF
  void *v78; // [rsp+C0h] [rbp-21h] BYREF
  __int128 v79; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v80; // [rsp+D8h] [rbp-9h] BYREF
  _OWORD v81[4]; // [rsp+E8h] [rbp+7h] BYREF

  v5 = a3;
  if ( VIDMM_PAGE_TABLE_BASE::IsResident(this) )
  {
    v10 = *(_QWORD *)(v7 + 88);
    v11 = *(_DWORD *)this;
    v12 = *(unsigned int *)this;
    v72 = v10;
    v13 = (v12 >> 7) & 0x1F;
    v14 = v11 & 7;
    v15 = *(_QWORD *)(*(_QWORD *)(v10 + 40232) + 8 * v13);
    *(_QWORD *)&v79 = v15;
    if ( (v11 & 0x10) != 0 )
    {
      v16 = *((_DWORD *)v9[15] + 8 * v13 + 4);
    }
    else
    {
      v16 = *(_DWORD *)(v15 + 48 * v14 + 128);
    }
    v70 = v16;
    v17 = 0LL;
    v18 = v5;
    v19 = *(_QWORD *)(v15 + 48 * v14 + 168);
    v73 = v19;
    if ( v16 )
    {
      while ( 1 )
      {
        if ( !v8 )
        {
          goto LABEL_30;
        }
        v20 = 8 * v17;
        if ( (*(_DWORD *)this & 0x20) != 0 )
        {
          break;
        }
        v51 = *(VIDMM_PAGE_DIRECTORY **)(v20 + *((_QWORD *)this + 6));
        if ( v51 )
        {
          VIDMM_PAGE_DIRECTORY::EvictPageDirectory(v51, (struct CVirtualAddressAllocator *)v9, v18, v8, a5);
LABEL_29:
          v19 = v73;
        }
LABEL_30:
        *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * (unsigned int)v17) = 0LL;
        if ( (*(_DWORD *)this & 0x1020) == 0x1020 )
        {
          *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * ((unsigned int)v17 + v16)) = 0LL;
        }
        v9 = a2;
        v18 += v19;
        v10 = v72;
        v17 = (unsigned int)(v17 + 1);
        if ( (unsigned int)v17 >= v16 )
        {
          v15 = v79;
          v5 = a3;
          goto LABEL_76;
        }
        v8 = a4;
      }
      v21 = *(_QWORD *)(v20 + *((_QWORD *)this + 6));
      if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 16LL * (unsigned int)v17) & 0x400LL) != 0 )
      {
        if ( !v21 )
        {
          goto LABEL_27;
        }
        ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)(v10 + 40256), *(PVOID *)(v20 + *((_QWORD *)this + 6)));
        *(_QWORD *)(v20 + *((_QWORD *)this + 6)) = 0LL;
      }
      else
      {
        if ( !v21 )
        {
          goto LABEL_27;
        }
        v22 = *(__int64 **)(v21 + 16);
        if ( !v22 )
        {
          goto LABEL_27;
        }
        v23 = *v22;
        v24 = *(_QWORD *)(*v22 + 64);
        if ( !v24 )
        {
          goto LABEL_27;
        }
        v25 = (*(_DWORD *)v21 >> 7) & 0x1F;
        v76 = v9[11];
        v26 = *(_QWORD *)(*((_QWORD *)v76 + 5029) + 8 * v25);
        if ( (*(_DWORD *)(v24 + 104) & 0x1000) != 0 )
        {
          *(_QWORD *)(v23 + 72) = 0LL;
        }
        if ( (**(_DWORD **)(v26 + 480) & 8) != 0 && a5 )
        {
          v27 = (*(_DWORD *)v21 & 0x40 | 0x20u) >> 3;
          if ( (*(_DWORD *)v21 & 0x40) != 0 )
          {
            v28 = *(_DWORD *)(v26 + 120);
          }
          else
          {
            v28 = *(_DWORD *)(v26 + 116);
          }
          v29 = v9[11];
          v71 = v28;
          v74 = 0;
          v77 = 0LL;
          v80 = 0LL;
          if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
                      (VIDMM_PAGE_TABLE_BASE *)v21,
                      (struct CVirtualAddressAllocator *)v9,
                      &v74,
                      (unsigned __int64 *)&v77,
                      (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v80) < 0 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 4804;
          }
          else
          {
            if ( *((_BYTE *)v29 + 40940) )
            {
              v30 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
            }
            else
            {
              v30 = (int)(*(_DWORD *)v21 << 16) >> 29;
            }
            v68 = v27;
            v31 = v77;
            VIDMM_GLOBAL::UpdatePageTable(
              v29,
              (struct VIDMM_PAGE_TABLE_BASE *)v21,
              a2[12],
              0LL,
              0LL,
              0LL,
              0LL,
              0,
              v71,
              0LL,
              0LL,
              (*(_DWORD *)v21 >> 7) & 0x1F,
              v74,
              (SIZE_T)v77,
              v30,
              v18,
              v68,
              0LL);
            v32 = a2[11];
            if ( !*((_BYTE *)v32 + 40940) && (v33 = (int)(*(_DWORD *)v21 << 16) >> 29) != 0 )
            {
              if ( v33 == 1 && (*(_DWORD *)v21 & 0x80000) == 0 )
              {
                v52 = *(_QWORD *)(v21 + 24) + 128LL;
                v53 = *(__int64 **)v52;
                if ( *(_QWORD *)(*(_QWORD *)v52 + 8LL) != v52
                  || (v54 = *v53, *(__int64 **)(*v53 + 8) != v53)
                  || (*(_QWORD *)v52 = v54,
                      *(_QWORD *)(v54 + 8) = v52,
                      v53[2] = *((_QWORD *)v32 + ((*(_DWORD *)v21 >> 7) & 0x1F) + 612),
                      v55 = *(_QWORD *)(*((_QWORD *)v32 + 5029) + 8LL * ((*(_DWORD *)v21 >> 7) & 0x1F)) + 504LL,
                      v56 = *(__int64 ***)(v55 + 8),
                      *v56 != (__int64 *)v55) )
                {
LABEL_61:
                  __fastfail(3u);
                }
                *v53 = v55;
                v53[1] = (__int64)v56;
                *v56 = v53;
                *(_QWORD *)(v55 + 8) = v53;
              }
            }
            else
            {
              VIDMM_PAGE_TABLE_BASE::FreeCpuVisibleAddress(
                (VIDMM_PAGE_TABLE_BASE *)v21,
                v32,
                v31,
                (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v80);
            }
          }
          v10 = v72;
        }
        v34 = v76;
        *(_DWORD *)(*(_QWORD *)(v21 + 16) + 24LL) |= 0x200000u;
        *(_BYTE *)(*(_QWORD *)(v21 + 16) + 42LL) = 1;
        VIDMM_GLOBAL::EvictOneAllocation(v34, *(__int64 ***)(v21 + 24), 0LL);
        *(_DWORD *)(*(_QWORD *)(v21 + 16) + 24LL) &= ~0x200000u;
        if ( (byte_140082204 & 0x10) != 0 )
        {
          McTemplateK0p_EtwWriteTransfer(v35, &EventEvictPageTable, v36, *(_QWORD *)(v21 + 24));
        }
      }
      v9 = a2;
LABEL_27:
      if ( (*(_DWORD *)this & 0x1000) != 0 )
      {
        v37 = 8LL * ((unsigned int)v17 + v70);
        v38 = *(_QWORD *)(v37 + *((_QWORD *)this + 6));
        if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 16LL * ((unsigned int)v17 + v70)) & 0x400LL) != 0 )
        {
          if ( v38 )
          {
            ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)(v10 + 40256), *(PVOID *)(v37 + *((_QWORD *)this + 6)));
            *(_QWORD *)(v37 + *((_QWORD *)this + 6)) = 0LL;
          }
        }
        else if ( v38 )
        {
          v39 = *(_QWORD *)(v38 + 16);
          if ( v39 )
          {
            v40 = *(_QWORD *)(*(_QWORD *)v39 + 64LL);
            if ( v40 )
            {
              v41 = v9[11];
              v42 = *(_QWORD *)(*((_QWORD *)v41 + 5029) + 8LL * ((*(_DWORD *)v38 >> 7) & 0x1F));
              if ( (*(_DWORD *)(v40 + 104) & 0x1000) != 0 )
              {
                *(_QWORD *)(*(_QWORD *)v39 + 72LL) = 0LL;
              }
              if ( (**(_DWORD **)(v42 + 480) & 8) != 0 && a5 )
              {
                v43 = (*(_DWORD *)v38 & 0x40 | 0x20u) >> 3;
                if ( (*(_DWORD *)v38 & 0x40) != 0 )
                {
                  v44 = *(_DWORD *)(v42 + 120);
                }
                else
                {
                  v44 = *(_DWORD *)(v42 + 116);
                }
                v71 = v44;
                v76 = v9[11];
                v75 = 0;
                v78 = 0LL;
                v81[0] = 0LL;
                if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
                            (VIDMM_PAGE_TABLE_BASE *)v38,
                            (struct CVirtualAddressAllocator *)v9,
                            &v75,
                            (unsigned __int64 *)&v78,
                            (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)v81) < 0 )
                {
                  WdLogSingleEntry0(2LL);
                  WdLogGlobalForLineNumber = 4804;
                }
                else
                {
                  if ( *((_BYTE *)v76 + 40940) )
                  {
                    v45 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
                  }
                  else
                  {
                    v45 = (int)(*(_DWORD *)v38 << 16) >> 29;
                  }
                  v69 = v43;
                  v46 = v78;
                  VIDMM_GLOBAL::UpdatePageTable(
                    v76,
                    (struct VIDMM_PAGE_TABLE_BASE *)v38,
                    a2[12],
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0,
                    v71,
                    0LL,
                    0LL,
                    (*(_DWORD *)v38 >> 7) & 0x1F,
                    v75,
                    (SIZE_T)v78,
                    v45,
                    v18,
                    v69,
                    0LL);
                  v47 = a2[11];
                  if ( !*((_BYTE *)v47 + 40940) && (v48 = (int)(*(_DWORD *)v38 << 16) >> 29) != 0 )
                  {
                    if ( v48 == 1 && (*(_DWORD *)v38 & 0x80000) == 0 )
                    {
                      v57 = *(_QWORD *)(v38 + 24) + 128LL;
                      v58 = *(__int64 **)v57;
                      if ( *(_QWORD *)(*(_QWORD *)v57 + 8LL) != v57 )
                      {
                        goto LABEL_61;
                      }
                      v59 = *v58;
                      if ( *(__int64 **)(*v58 + 8) != v58 )
                      {
                        goto LABEL_61;
                      }
                      *(_QWORD *)v57 = v59;
                      *(_QWORD *)(v59 + 8) = v57;
                      v58[2] = *((_QWORD *)v47 + ((*(_DWORD *)v38 >> 7) & 0x1F) + 612);
                      v60 = *(_QWORD *)(*((_QWORD *)v47 + 5029) + 8LL * ((*(_DWORD *)v38 >> 7) & 0x1F)) + 504LL;
                      v61 = *(__int64 ***)(v60 + 8);
                      if ( *v61 != (__int64 *)v60 )
                      {
                        goto LABEL_61;
                      }
                      *v58 = v60;
                      v58[1] = (__int64)v61;
                      *v61 = v58;
                      *(_QWORD *)(v60 + 8) = v58;
                    }
                  }
                  else
                  {
                    VIDMM_PAGE_TABLE_BASE::FreeCpuVisibleAddress(
                      (VIDMM_PAGE_TABLE_BASE *)v38,
                      v47,
                      v46,
                      (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)v81);
                  }
                }
              }
              *(_DWORD *)(*(_QWORD *)(v38 + 16) + 24LL) |= 0x200000u;
              *(_BYTE *)(*(_QWORD *)(v38 + 16) + 42LL) = 1;
              VIDMM_GLOBAL::EvictOneAllocation(v41, *(__int64 ***)(v38 + 24), 0LL);
              *(_DWORD *)(*(_QWORD *)(v38 + 16) + 24LL) &= ~0x200000u;
              if ( (byte_140082204 & 0x10) != 0 )
              {
                McTemplateK0p_EtwWriteTransfer(v49, &EventEvictPageTable, v50, *(_QWORD *)(v38 + 24));
              }
            }
          }
        }
      }
      v16 = v70;
      goto LABEL_29;
    }
LABEL_76:
    if ( (**(_DWORD **)(v15 + 480) & 8) != 0 && a5 )
    {
      v70 = 0;
      v72 = 0LL;
      v79 = 0LL;
      if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
                  this,
                  (struct CVirtualAddressAllocator *)v9,
                  &v70,
                  &v72,
                  (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v79) < 0 )
      {
        WdLogSingleEntry0(2LL);
        result = 3221225473LL;
        WdLogGlobalForLineNumber = 8064;
        return result;
      }
      if ( *(_BYTE *)(v10 + 40940) )
      {
        v63 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
      }
      else
      {
        v63 = (int)(*(_DWORD *)this << 16) >> 29;
      }
      v64 = (void *)v72;
      VIDMM_GLOBAL::UpdatePageTable(
        (VIDMM_GLOBAL *)v10,
        this,
        a2[12],
        0LL,
        0LL,
        0LL,
        0LL,
        0,
        v16,
        0LL,
        0LL,
        (*(_DWORD *)this >> 7) & 0x1F,
        v70,
        v72,
        v63,
        v5,
        4,
        0LL);
      VIDMM_PAGE_TABLE_BASE::FreeDriverUpdateAddress(
        this,
        (struct CVirtualAddressAllocator *)a2,
        v65,
        v64,
        (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v79);
    }
    *(_DWORD *)(*((_QWORD *)this + 2) + 24LL) |= 0x200000u;
    *(_BYTE *)(*((_QWORD *)this + 2) + 42LL) = 0;
    VIDMM_GLOBAL::EvictOneAllocation((VIDMM_GLOBAL *)v10, *((__int64 ***)this + 3), 0LL);
    *(_DWORD *)(*((_QWORD *)this + 2) + 24LL) &= ~0x200000u;
    if ( (byte_140082204 & 0x10) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v66, &EventEvictPageTable, v67, *((_QWORD *)this + 3));
    }
  }
  return 0LL;
}
