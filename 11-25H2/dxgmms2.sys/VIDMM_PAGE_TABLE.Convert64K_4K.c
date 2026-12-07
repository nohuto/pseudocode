/*
 * XREFs of ?Convert64K_4K@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall VIDMM_PAGE_TABLE::Convert64K_4K(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned __int64 a4)
{
  _OWORD *v4; // r12
  __int64 v6; // rcx
  __int128 v8; // xmm1
  struct CVirtualAddressAllocator *v9; // r9
  struct _DXGK_UPDATEPAGETABLEFLAGS v10; // ebx
  _QWORD *v11; // rdi
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // r11
  __int64 v15; // r10
  __int128 v16; // xmm1
  __int64 v17; // r14
  __int64 v18; // r13
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  SIZE_T v23; // rax
  _QWORD *v24; // r10
  __int64 v25; // r11
  unsigned int v26; // edi
  unsigned __int32 v27; // r13d
  unsigned __int32 v28; // r9d
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rcx
  unsigned int v33; // r13d
  __int64 v34; // r8
  int *v35; // rax
  unsigned int v36; // edi
  struct VIDMM_GLOBAL_ALLOC ***v37; // rdx
  unsigned int v38; // r10d
  unsigned __int64 v39; // r11
  unsigned __int64 v40; // rax
  __int64 v41; // r15
  __int64 v42; // rax
  __int64 v43; // r9
  struct VIDMM_GLOBAL_ALLOC ***v44; // rax
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  void *v48; // rdi
  int v49; // eax
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rax
  const wchar_t *v55; // r9
  SIZE_T v56; // rax
  int updated; // eax
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  struct _DXGK_UPDATEPAGETABLEFLAGS v62[2]; // [rsp+28h] [rbp-D8h]
  _QWORD *v63; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v64; // [rsp+58h] [rbp-A8h]
  __int64 v65; // [rsp+60h] [rbp-A0h]
  struct VIDMM_GLOBAL_ALLOC ***v66; // [rsp+68h] [rbp-98h]
  unsigned __int64 v67; // [rsp+70h] [rbp-90h]
  __int64 v68; // [rsp+78h] [rbp-88h]
  unsigned int v69; // [rsp+80h] [rbp-80h]
  struct VIDMM_GLOBAL_ALLOC ***v70; // [rsp+88h] [rbp-78h]
  __int64 v71; // [rsp+90h] [rbp-70h]
  __int128 v72; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v73; // [rsp+B0h] [rbp-50h]
  __int128 v74; // [rsp+C0h] [rbp-40h]
  __int128 v75; // [rsp+D0h] [rbp-30h]
  __int128 v76; // [rsp+E0h] [rbp-20h]
  __int128 v77; // [rsp+F0h] [rbp-10h]
  unsigned int v78; // [rsp+150h] [rbp+50h]
  unsigned int v80; // [rsp+160h] [rbp+60h]

  v4 = 0LL;
  v6 = *((_QWORD *)a2 + 11);
  v8 = *((_OWORD *)a3 + 1);
  v9 = a2;
  v68 = v6;
  v72 = *(_OWORD *)a3;
  v10 = 0;
  v11 = (_QWORD *)(v6 + 24);
  v12 = *((_OWORD *)a3 + 2);
  v13 = *(_QWORD *)(v6 + 40232);
  v14 = *(_DWORD *)this & 7;
  v15 = (*(_DWORD *)this >> 7) & 0x1F;
  v73 = v8;
  v16 = *((_OWORD *)a3 + 3);
  LODWORD(v17) = 0;
  v74 = v12;
  v18 = *(_QWORD *)(v13 + 8 * v15);
  v19 = *((_OWORD *)a3 + 4);
  v65 = v18;
  v75 = v16;
  v20 = *((_OWORD *)a3 + 5);
  v21 = *(_QWORD *)(v18 + 48 * v14 + 168);
  *(_BYTE *)(v6 + 40938) |= 4u;
  v71 = v21;
  v76 = v19;
  v77 = v20;
  if ( (byte_140082201 & 0x10) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(v6, &EventPageTableDemotion64, (__int64)a3, *v11, this, 1);
    v9 = a2;
  }
  *((_QWORD *)&v77 + 1) = 0LL;
  *(_QWORD *)&v73 = 0LL;
  if ( !*((_BYTE *)a3 + 80) )
  {
    VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(*((VIDMM_PROCESS **)v9 + 12), *(_DWORD *)(*v11 + 240LL), 1u);
    *((_BYTE *)a3 + 80) = 1;
  }
  v22 = *(unsigned int *)(v18 + 116);
  v80 = *(_DWORD *)(v18 + 120);
  v23 = 16 * v22;
  if ( !is_mul_ok(v22, 0x10uLL) )
  {
    v23 = -1LL;
  }
  v63 = operator new[](v23, 0x34356956u, POOL_FLAG_PAGED);
  v24 = v63;
  if ( !v63 )
  {
    _InterlockedIncrement(&dword_1400827B4);
    WdLogSingleEntry0(6LL);
    v54 = 5462LL;
    v55 = L"Failed to allocated m_pPte array";
LABEL_44:
    WdLogGlobalForLineNumber = v54;
    DxgkLogInternalTriageEvent(v52, 262145LL, v53, (__int64)v55, v54, 0LL, 0LL, 0LL);
    LODWORD(v17) = -1073741801;
    goto LABEL_45;
  }
  if ( (*(_BYTE *)(v68 + 40937) & 0x40) == 0 )
  {
    goto LABEL_9;
  }
  v56 = 16 * v22;
  if ( !is_mul_ok(v22, 0x10uLL) )
  {
    v56 = -1LL;
  }
  v4 = operator new[](v56, 0x34356956u, POOL_FLAG_PAGED);
  if ( !v4 )
  {
    _InterlockedIncrement(&dword_1400827B8);
    WdLogSingleEntry0(6LL);
    v54 = 5471LL;
    v55 = L"Failed to allocated DXGK_PTE_DATA array";
    goto LABEL_44;
  }
  v24 = v63;
LABEL_9:
  v25 = v18;
  v26 = 0;
  *((_DWORD *)this + 1) = 0;
  v27 = 0;
  v28 = *(_DWORD *)(v65 + 120);
  if ( v28 )
  {
    do
    {
      if ( (*(_BYTE *)(*((_QWORD *)this + 4) + 16LL * v27) & 1) != 0 )
      {
        v29 = 0LL;
        v30 = 16LL;
        do
        {
          v31 = 2LL * v26;
          *(_OWORD *)&v24[v31] = *(_OWORD *)(*((_QWORD *)this + 4) + 16LL * v27);
          v24[v31 + 1] += v29;
          if ( v4 )
          {
            v4[v26] = *(_OWORD *)(*((_QWORD *)this + 5) + 16LL * v27);
          }
          ++v26;
          ++v29;
          --v30;
        }
        while ( v30 );
        *((_DWORD *)this + 1) += 16;
      }
      else
      {
        memset(&v24[2 * v26], 0, 0x100uLL);
        if ( v4 )
        {
          memset(&v4[v26], 0, 0x100uLL);
        }
        v24 = v63;
        v26 += 16;
        v25 = v65;
      }
      v28 = *(_DWORD *)(v25 + 120);
      ++v27;
    }
    while ( v27 < v28 );
  }
  if ( (**(_DWORD **)(v25 + 480) & 8) != 0 )
  {
    updated = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(this, a2, 0, v28, a4, (struct _DXGK_UPDATEPAGETABLEFLAGS)8);
    v17 = updated;
    if ( updated >= 0 )
    {
      v10 = (struct _DXGK_UPDATEPAGETABLEFLAGS)2;
      goto LABEL_21;
    }
    WdLogSingleEntry1(1LL, updated);
    WdLogGlobalForLineNumber = 5522;
    DxgkLogInternalTriageEvent(
      v58,
      0x40000LL,
      v59,
      (__int64)L"Failed to invalidate a page table. Status=0x%.8x",
      v17,
      0LL,
      0LL,
      0LL);
LABEL_45:
    v48 = 0LL;
    goto LABEL_31;
  }
LABEL_21:
  operator delete(*((void **)this + 4));
  v33 = 16;
  *(_DWORD *)this &= ~0x40u;
  v34 = 0LL;
  *((_QWORD *)this + 4) = v63;
  v35 = (int *)*((_QWORD *)this + 5);
  v63 = 0LL;
  v36 = 1;
  v78 = 0;
  v37 = (struct VIDMM_GLOBAL_ALLOC ***)*((_QWORD *)v35 + 1);
  v38 = *v35;
  v39 = a4;
  v67 = a4;
  v40 = a4 + 16;
  v66 = v37;
  while ( 1 )
  {
    v64 = v40;
    v41 = v38;
    if ( v36 >= v80 )
    {
      break;
    }
    v42 = *((_QWORD *)this + 5);
    v32 = 2LL * v36;
    v43 = *(_QWORD *)(v42 + 16LL * v36);
    v44 = *(struct VIDMM_GLOBAL_ALLOC ****)(v42 + 16LL * v36 + 8);
    v70 = v44;
    v69 = v43;
    if ( v38 == v43 && v37 == v44 )
    {
      v45 = v64;
      v33 += 16;
    }
    else
    {
      *(_QWORD *)&v73 = v38;
      v51 = VIDMM_PAGE_TABLE::UpdatePageTable(
              this,
              (struct VIDMM_GLOBAL **)a2,
              (__int64)&v72,
              v37,
              0LL,
              v37 != 0LL ? 3 : 0,
              v34,
              v33,
              v39,
              v10);
      v17 = v51;
      if ( v51 < 0 )
      {
        WdLogSingleEntry1(1LL, v51);
        WdLogGlobalForLineNumber = 5571;
        DxgkLogInternalTriageEvent(
          v46,
          0x40000LL,
          v47,
          (__int64)L"Failed to update a page table during 64KB-4KB transition. Status=0x%.8x",
          v17,
          0LL,
          0LL,
          0LL);
        v37 = v66;
        v34 = v78;
        v39 = v67;
        break;
      }
      v45 = v64;
      v34 = v33 + v78;
      v37 = v70;
      v33 = 16;
      v38 = v69;
      v39 = v64;
      v78 = v34;
      v66 = v70;
      v67 = v64;
    }
    v40 = v45 + 16;
    ++v36;
  }
  v48 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v4;
  v4 = 0LL;
  if ( (int)v17 >= 0 )
  {
    *(_QWORD *)&v73 = v41;
    v49 = VIDMM_PAGE_TABLE::UpdatePageTable(
            this,
            (struct VIDMM_GLOBAL **)a2,
            (__int64)&v72,
            v37,
            0LL,
            v37 != 0LL ? 3 : 0,
            v34,
            v33,
            v39,
            v10);
    v17 = v49;
    if ( v49 < 0 )
    {
      WdLogSingleEntry1(1LL, v49);
      WdLogGlobalForLineNumber = 5610;
      DxgkLogInternalTriageEvent(
        v60,
        0x40000LL,
        v61,
        (__int64)L"Failed to update a page table during 64KB-4KB transition. Status=0x%.8x",
        v17,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      CVirtualAddressAllocator::FlushGpuVaTlb(
        a2,
        (*(_DWORD *)this >> 7) & 0x1F,
        a4 << 12,
        (a4 + v71 * *(unsigned int *)(v65 + 116)) << 12);
    }
  }
LABEL_31:
  *(_BYTE *)(v68 + 40938) &= ~4u;
  if ( v63 )
  {
    operator delete(v63);
  }
  if ( v4 )
  {
    operator delete(v4);
  }
  if ( v48 )
  {
    operator delete(v48);
  }
  if ( (byte_140082201 & 0x10) != 0 )
  {
    v62[0] = 0;
    McTemplateK0ppq_EtwWriteTransfer(v32, &EventPageTableDemotion64, v34, *(_QWORD *)(v68 + 24), this, *(_QWORD *)v62);
  }
  return (unsigned int)v17;
}
