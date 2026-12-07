/*
 * XREFs of ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 * Callers:
 *     VidMmCreateContextAllocation
 * Callees:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchInsertContextAllocation
 *     VidSchRemoveContextAllocation
 */

__int64 __fastcall VIDMM_GLOBAL::CreateContextAllocation(
        VIDMM_PHYSICAL_ADAPTER **this,
        struct _DXGK_CREATECONTEXTALLOCATIONFLAGS a2,
        unsigned int a3,
        struct VIDMM_PROCESS ***a4,
        struct DXGCONTEXT *a5,
        void *a6,
        unsigned __int64 a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        struct _D3DDDI_SEGMENTPREFERENCE a11,
        struct _DXGK_SEGMENTBANKPREFERENCE a12,
        struct _DXGK_ALLOCATIONINFOFLAGS a13,
        struct VIDMM_CONTEXT_ALLOC **a14)
{
  struct DXGDEVICE *v14; // r13
  unsigned int v15; // r10d
  _QWORD *v18; // rsi
  struct VIDMM_PROCESS **v19; // r15
  unsigned __int8 v20; // r8
  int inserted; // r14d
  CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  const wchar_t *v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  char v31; // dl
  bool v32; // zf
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  const wchar_t *v37; // r9
  void *v38; // [rsp+A0h] [rbp-80h] BYREF
  struct VIDMM_ALLOC *v39; // [rsp+A8h] [rbp-78h] BYREF
  struct VIDMM_GLOBAL_ALLOC *v40; // [rsp+B0h] [rbp-70h] BYREF
  _QWORD v41[12]; // [rsp+C0h] [rbp-60h] BYREF
  unsigned int v42; // [rsp+170h] [rbp+50h]

  v42 = a3;
  v14 = (struct DXGDEVICE *)a4;
  v40 = 0LL;
  v15 = a3;
  v39 = 0LL;
  v38 = 0LL;
  v18 = 0LL;
  if ( !a4 )
  {
    v19 = 0LL;
    goto LABEL_23;
  }
  v19 = a4[99];
  if ( ((_DWORD)a4[5][51] & 2) != 0 )
  {
LABEL_23:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1987;
    DxgkLogInternalTriageEvent(
      v29,
      0x40000LL,
      v30,
      (__int64)L"System device allocations are not supported yet.\n",
      1987LL,
      0LL,
      0LL,
      0LL);
    inserted = -1073741811;
    goto LABEL_16;
  }
  v20 = *(_BYTE *)&a2.0 & 1;
  if ( (*(_BYTE *)&a2.0 & 1) != 0 )
  {
    if ( !a5 )
    {
      goto LABEL_5;
    }
    WdLogSingleEntry0(1LL);
    v36 = 2001LL;
    v37 = L"The caller specified a non-NULL context for a cross context allocation, return an error to catch logical error"
           "s in caller's code.\n";
LABEL_30:
    WdLogGlobalForLineNumber = v36;
    DxgkLogInternalTriageEvent(v34, 0x40000LL, v35, (__int64)v37, v36, 0LL, 0LL, 0LL);
    inserted = -1073741811;
    goto LABEL_18;
  }
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    v36 = 1994LL;
    v37 = L"System context allocations are not supported yet.\n";
    goto LABEL_30;
  }
  v31 = -1;
  v32 = !_BitScanForward((unsigned int *)&v33, *((_DWORD *)a5 + 96));
  a4 = (struct VIDMM_PROCESS ***)a5;
  if ( !v32 )
  {
    v31 = v33;
  }
  v15 = v31;
  v42 = v31;
LABEL_5:
  inserted = VIDMM_GLOBAL::CreateOneAllocation(
               this,
               (__int64)v19,
               v15,
               a7,
               a7,
               a8,
               a9,
               a10,
               a11,
               (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)a13.0,
               0,
               0LL,
               0LL,
               (__int64)a6,
               -1610612736,
               v20,
               (__int64)a4,
               0LL,
               0LL,
               &v40);
  if ( inserted >= 0 )
  {
    *(_BYTE *)&a12.0 = 0;
    inserted = VIDMM_GLOBAL::OpenOneAllocation(
                 (VIDMM_GLOBAL *)this,
                 v19,
                 v40,
                 0LL,
                 0,
                 0LL,
                 &v39,
                 (unsigned __int8 *)&a12);
    if ( inserted >= 0 )
    {
      inserted = VidSchInsertContextAllocation(
                   *((_QWORD *)this[2] + 93),
                   (__int64)v14,
                   (__int64)a5,
                   (__int64 *)v39,
                   &v38);
      if ( inserted < 0 )
      {
        v18 = v38;
        WdLogSingleEntry1(1LL, (__int64)v38);
        v28 = L"Falied to insert context allocation 0x%I64x.\n";
        WdLogGlobalForLineNumber = 2074;
      }
      else
      {
        if ( (*(_BYTE *)&a2.0 & 2) != 0 )
        {
          VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                      *(VIDMM_PROCESS **)(*(_QWORD *)v39 + 8LL),
                                      *((_DWORD *)this[3] + 60),
                                      v42);
          if ( !CVirtualAddressAllocator::MapVirtualAddressRange(
                  VirtualAddressAllocator,
                  v39,
                  0LL,
                  1,
                  *(_QWORD *)(*(_QWORD *)v40 + 16LL),
                  0LL,
                  0LL,
                  0LL,
                  *(_DWORD *)(*(_QWORD *)v40 + 32LL),
                  (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
                  0LL,
                  v42,
                  0LL,
                  0,
                  0) )
          {
            v18 = v38;
            WdLogSingleEntry1(1LL, (__int64)v38);
            WdLogGlobalForLineNumber = 2100;
            DxgkLogInternalTriageEvent(
              v24,
              0x40000LL,
              v25,
              (__int64)L"Falied to map a virtual address range for the context allocation 0x%I64x.\n",
              (__int64)v18,
              0LL,
              0LL,
              0LL);
            inserted = -1073741801;
            goto LABEL_16;
          }
        }
        memset(v41, 0, 0x58uLL);
        v41[2] = v39;
        LODWORD(v41[0]) = 209;
        LODWORD(v41[4]) = a2;
        inserted = VIDMM_GLOBAL::QueueDeferredCommand(
                     this,
                     *(struct VIDMM_PAGING_QUEUE **)(32LL * (*((_DWORD *)v40 + 6) & 0x3F)
                                                   + *(_QWORD *)(*((_QWORD *)v39 + 1) + 72LL)),
                     (struct _VIDMM_DEFERRED_COMMAND *)v41,
                     1,
                     0LL);
        if ( inserted >= 0 )
        {
          *a14 = (struct VIDMM_CONTEXT_ALLOC *)v38;
          return (unsigned int)inserted;
        }
        if ( inserted == -1071775232 )
        {
          v18 = v38;
          WdLogSingleEntry1(3LL, (__int64)v38);
          WdLogGlobalForLineNumber = 2116;
LABEL_16:
          if ( v18 )
          {
            VidSchRemoveContextAllocation(v18);
          }
          goto LABEL_18;
        }
        v18 = v38;
        WdLogSingleEntry1(1LL, (__int64)v38);
        v28 = L"Failed to init context allocation 0x%I64x.\n";
        WdLogGlobalForLineNumber = 2120;
      }
      DxgkLogInternalTriageEvent(v26, 0x40000LL, v27, (__int64)v28, (__int64)v18, 0LL, 0LL, 0LL);
      goto LABEL_16;
    }
  }
LABEL_18:
  if ( v39 )
  {
    VIDMM_GLOBAL::CloseOneAllocation(
      (VIDMM_GLOBAL *)this,
      v39,
      0LL,
      0,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1,
      0LL);
  }
  if ( v40 )
  {
    VIDMM_GLOBAL::DestroyOneAllocation((VIDMM_GLOBAL *)this, (struct VIDMM_DEVICE *)v19, v40, 1);
  }
  *a14 = 0LL;
  return (unsigned int)inserted;
}
