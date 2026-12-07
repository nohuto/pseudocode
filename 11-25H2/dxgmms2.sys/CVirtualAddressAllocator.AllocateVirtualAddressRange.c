/*
 * XREFs of ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 * Callers:
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 * Callees:
 *     ?AllocateVad@CVirtualAddressAllocator@@SAPEAUVIDMM_VAD@@_K0I@Z
 *     ?CompareVadSizeAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FindNodeInFreeList@CVirtualAddressAllocator@@IEAAPEAUVIDMM_VAD@@PEAX@Z
 *     ?FreeVad@CVirtualAddressAllocator@@SAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqxx_EtwWriteTransfer
 */

__int64 __fastcall CVirtualAddressAllocator::AllocateVirtualAddressRange(
        CVirtualAddressAllocator *this,
        struct _RTL_AVL_TREE *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned int a7,
        struct VIDMM_VAD **a8,
        unsigned __int8 a9)
{
  unsigned __int8 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // r15d
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  int v19; // r14d
  struct VIDMM_VAD *NodeInFreeList; // rax
  __int64 v21; // rdi
  __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  struct VIDMM_VAD *Vad; // rax
  __int64 v25; // r8
  struct VIDMM_VAD **v26; // rsi
  __int64 v27; // rcx
  __int64 **v28; // rdx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  struct VIDMM_VAD *v32; // r12
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 result; // rax
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  unsigned __int64 v41; // rdx
  struct VIDMM_VAD *v42; // r13
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 *v47; // rdi
  __int64 v48; // rax
  _QWORD *v49; // r12
  __int64 v50; // rax
  _QWORD *v51; // r13
  unsigned __int64 v52; // rax
  struct _RTL_BALANCED_NODE *v53; // rbx
  struct _RTL_BALANCED_NODE *v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rbx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v65; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v66; // [rsp+58h] [rbp-70h]
  unsigned __int64 v67; // [rsp+60h] [rbp-68h]
  unsigned __int64 v68; // [rsp+68h] [rbp-60h]
  unsigned __int64 v69; // [rsp+70h] [rbp-58h]
  __int64 v70; // [rsp+78h] [rbp-50h]
  __int64 v71; // [rsp+80h] [rbp-48h]
  unsigned __int64 v72; // [rsp+88h] [rbp-40h]
  __int64 v73; // [rsp+90h] [rbp-38h]
  struct _RTL_AVL_TREE *v74; // [rsp+D8h] [rbp+10h] BYREF

  v74 = a2;
  v11 = a9;
  if ( a9 )
  {
    v12 = *((_QWORD *)this + 12);
    if ( !v12 || (*(_DWORD *)(v12 + 96) & 2) != 0 && !*(_BYTE *)(*((_QWORD *)this + 11) + 40105LL) )
    {
      v11 = 0;
    }
  }
  v13 = *((_QWORD *)this + 11);
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 + 6944);
  }
  else
  {
    v14 = 1;
  }
  v15 = a3 + a4;
  if ( a3 + a4 <= a4 )
  {
    WdLogSingleEntry2(1LL, a4, a3 + a4);
    WdLogGlobalForLineNumber = 1413;
    DxgkLogInternalTriageEvent(v45, 0x40000LL, v46, (__int64)L"Invalid VA range allocation size", a4, v15, 0LL, 0LL);
    return 3221225485LL;
  }
  else if ( !a7 || (v16 = a7 - 1, ((unsigned int)v16 & a7) != 0) )
  {
    v55 = a7;
    WdLogSingleEntry1(1LL, a7);
    WdLogGlobalForLineNumber = 1419;
    DxgkLogInternalTriageEvent(
      v56,
      0x40000LL,
      v57,
      (__int64)L"Allocation alignment (%u) must be power of two",
      v55,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    v66 = 0LL;
    v71 = ~v16;
    v72 = 0LL;
    v73 = 0LL;
    v70 = (unsigned int)v16;
    if ( ((unsigned int)v16 & (unsigned int)a4) != 0 )
    {
      v58 = a7;
      WdLogSingleEntry2(1LL, a4, a7);
      WdLogGlobalForLineNumber = 1429;
      DxgkLogInternalTriageEvent(
        v59,
        0x40000LL,
        v60,
        (__int64)L"BaseAddress must be aligned to the specified boundary",
        a4,
        v58,
        0LL,
        0LL);
      return 3221225485LL;
    }
    else
    {
      v17 = a6;
      v18 = a5;
      v65 = a4;
      v66 = a3 + a4;
      v67 = a5;
      if ( !a6 )
      {
        v17 = *((_QWORD *)this + 2);
      }
      v68 = v17;
      v19 = 0;
      v69 = a3;
      if ( v11 && dword_14008256C && v15 != *((_QWORD *)this + 2) )
      {
        v61 = a3 + 4096;
        if ( a3 + 4096 < a3 || v15 + 4096 < v15 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1451;
          DxgkLogInternalTriageEvent(
            v62,
            0x40000LL,
            v63,
            (__int64)L"Overflow when applying the guard page size",
            1451LL,
            0LL,
            0LL,
            0LL);
          a3 = v69;
          v17 = v68;
          v18 = v67;
        }
        else
        {
          a3 += 4096LL;
          v69 = v61;
          v66 = v15 + 4096;
          v19 = 1;
        }
      }
      if ( v18 >= v17 || v17 - v18 < a3 )
      {
        return 3221225485LL;
      }
      else
      {
        NodeInFreeList = CVirtualAddressAllocator::FindNodeInFreeList(this, &v65);
        v21 = (__int64)NodeInFreeList;
        if ( NodeInFreeList )
        {
          v22 = *((_QWORD *)NodeInFreeList + 3);
          v23 = v72 + v69;
          if ( v22 == v72 )
          {
            if ( *((_QWORD *)NodeInFreeList + 4) - v22 != v69 )
            {
              Vad = CVirtualAddressAllocator::AllocateVad(v72, v23, v14);
              if ( Vad )
              {
                v26 = a8;
                v27 = v21 + 40;
                v28 = *(__int64 ***)(v21 + 48);
                *a8 = Vad;
                v29 = (__int64 *)((char *)Vad + 40);
                if ( *v28 != (__int64 *)(v21 + 40) )
                {
                  goto LABEL_21;
                }
                *v29 = v27;
                v29[1] = (__int64)v28;
                *v28 = v29;
                *(_QWORD *)(v21 + 48) = v29;
                if ( (byte_140082202 & 0x40) != 0 )
                {
                  LODWORD(v64) = *(_DWORD *)(v21 + 72);
                  McTemplateK0pqxx_EtwWriteTransfer(
                    v27,
                    &DestroyGpuVirtualAddressRange,
                    v25,
                    this,
                    v64,
                    *(_QWORD *)(v21 + 24),
                    *(_QWORD *)(v21 + 32));
                }
                RtlAvlRemoveNode((__int64)this + 40, v21);
                *(_DWORD *)(v21 + 72) &= 0xFFFFFFF0;
                LOBYTE(v36) = 0;
                v52 = *(_QWORD *)(v21 + 32) - v23;
                *(_QWORD *)(v21 + 24) = v23;
                v53 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 5);
                v74 = (struct _RTL_AVL_TREE *)v52;
                if ( v53 )
                {
                  while ( 1 )
                  {
                    if ( (int)CompareVadSizeAvl((unsigned __int64 *)&v74, v53) < 0 )
                    {
                      v54 = v53->Children[0];
                      if ( !v53->Children[0] )
                      {
                        LOBYTE(v36) = 0;
                        break;
                      }
                    }
                    else
                    {
                      v54 = v53->Children[1];
                      if ( !v54 )
                      {
                        LOBYTE(v36) = 1;
                        break;
                      }
                    }
                    v53 = v54;
                  }
                }
                RtlAvlInsertNodeEx((__int64)this + 40, (__int64)v53, v36, v21);
                v38 = *(_DWORD *)(v21 + 72) & 0xFFFFE7F0 | 1;
                *(_DWORD *)(v21 + 72) = v38;
                if ( (byte_140082202 & 0x40) != 0 )
                {
                  LODWORD(v64) = v38;
                  McTemplateK0pqxx_EtwWriteTransfer(
                    v38,
                    &CreateGpuVirtualAddressRange,
                    v37,
                    this,
                    v64,
                    *(_QWORD *)(v21 + 24),
                    *(_QWORD *)(v21 + 32));
                }
                goto LABEL_28;
              }
              _InterlockedIncrement(&dword_14008279C);
              WdLogSingleEntry0(6LL);
              WdLogGlobalForLineNumber = 1511;
              DxgkLogInternalTriageEvent(
                v39,
                262145LL,
                v40,
                (__int64)L"Failed to allocate a VAD",
                1511LL,
                0LL,
                0LL,
                0LL);
              return 3221225495LL;
            }
            if ( (byte_140082202 & 0x40) != 0 )
            {
              LODWORD(v64) = *((_DWORD *)NodeInFreeList + 18);
              McTemplateK0pqxx_EtwWriteTransfer(
                v72,
                &DestroyGpuVirtualAddressRange,
                v69,
                this,
                v64,
                v22,
                *((_QWORD *)NodeInFreeList + 4));
            }
            RtlAvlRemoveNode((__int64)this + 40, v21);
            v26 = a8;
            *(_DWORD *)(v21 + 72) &= 0xFFFFFFF0;
            *v26 = (struct VIDMM_VAD *)v21;
LABEL_28:
            *((_DWORD *)*v26 + 18) = (v19 << 12) | *((_DWORD *)*v26 + 18) & 0xFFFFEFFF;
            return 0LL;
          }
          v32 = CVirtualAddressAllocator::AllocateVad(v72, v23, v14);
          if ( !v32 )
          {
            _InterlockedIncrement(&dword_14008279C);
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 1544;
            DxgkLogInternalTriageEvent(v33, 262145LL, v34, (__int64)L"Failed to allocate a VAD", 1544LL, 0LL, 0LL, 0LL);
            return 3221225495LL;
          }
          v41 = *(_QWORD *)(v21 + 32);
          v42 = 0LL;
          if ( v23 >= v41 || (v42 = CVirtualAddressAllocator::AllocateVad(v23, v41, v14)) != 0LL )
          {
            if ( (byte_140082202 & 0x40) != 0 )
            {
              LODWORD(v64) = *(_DWORD *)(v21 + 72);
              McTemplateK0pqxx_EtwWriteTransfer(
                v30,
                &DestroyGpuVirtualAddressRange,
                v31,
                this,
                v64,
                *(_QWORD *)(v21 + 24),
                *(_QWORD *)(v21 + 32));
            }
            RtlAvlRemoveNode((__int64)this + 40, v21);
            *(_DWORD *)(v21 + 72) &= 0xFFFFFFF0;
            *(_QWORD *)(v21 + 32) = v72;
            CVirtualAddressAllocator::InsertVadToFreeList(this, (struct VIDMM_VAD *)v21);
            v26 = a8;
            v47 = (__int64 *)(v21 + 40);
            v48 = *v47;
            *a8 = v32;
            v49 = (_QWORD *)((char *)v32 + 40);
            if ( *(__int64 **)(v48 + 8) == v47 )
            {
              *v49 = v48;
              v49[1] = v47;
              *(_QWORD *)(v48 + 8) = v49;
              *v47 = (__int64)v49;
              if ( !v42 )
              {
                goto LABEL_28;
              }
              CVirtualAddressAllocator::InsertVadToFreeList(this, v42);
              v50 = *v49;
              v51 = (_QWORD *)((char *)v42 + 40);
              if ( *(_QWORD **)(*v49 + 8LL) == v49 )
              {
                *v51 = v50;
                v51[1] = v49;
                *(_QWORD *)(v50 + 8) = v51;
                *v49 = v51;
                goto LABEL_28;
              }
            }
LABEL_21:
            __fastfail(3u);
          }
          _InterlockedIncrement(&dword_14008279C);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1557;
          DxgkLogInternalTriageEvent(v43, 262145LL, v44, (__int64)L"Failed to allocate a VAD", 1557LL, 0LL, 0LL, 0LL);
          CVirtualAddressAllocator::FreeVad(v32);
          return 3221225495LL;
        }
        else
        {
          WdLogSingleEntry0(3LL);
          result = 3221225473LL;
          WdLogGlobalForLineNumber = 1473;
        }
      }
    }
  }
  return result;
}
