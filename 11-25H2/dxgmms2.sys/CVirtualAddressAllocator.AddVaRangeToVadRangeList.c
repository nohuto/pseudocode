/*
 * XREFs of ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreateReservedVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@I_K1U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1@Z
 *     ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     MergeAllocationPendingVaRangeList
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@PEAU_RTL_AVL_TREE@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_MAPPED_VA_RANGE@@EEE@Z
 *     ?VidMmiCalculateNewOwnerOffset@@YA_KPEAUVIDMM_MAPPED_VA_RANGE@@_J@Z
 *     ?VidMmiLogEndVaRangeMapping@@YAXPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@_K22@Z
 *     CompareVaRangeAddressWithin
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 *     ValidateUniqueGpuVaMapping
 */

__int64 __fastcall CVirtualAddressAllocator::AddVaRangeToVadRangeList(
        struct _KTHREAD **this,
        struct VIDMM_VAD *a2,
        unsigned int a3,
        struct VIDMM_MAPPED_VA_RANGE *a4)
{
  __int64 v5; // rdi
  _QWORD *v7; // rsi
  _QWORD *VidMmGlobalAllocFromOwner; // rbp
  struct _RTL_AVL_TREE *v10; // rax
  _QWORD *i; // rbx
  _QWORD *v12; // rdi
  unsigned __int64 *v13; // r13
  int v14; // eax
  _QWORD *v15; // rdi
  int v16; // eax
  struct VIDMM_MAPPED_VA_RANGE *v17; // rdi
  struct VIDMM_MAPPED_VA_RANGE *v18; // rax
  struct VIDMM_MAPPED_VA_RANGE *v19; // r12
  unsigned int v20; // ebx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  _QWORD **v27; // rax
  _QWORD *v28; // rbp
  _QWORD *v29; // rcx
  _QWORD *v30; // rcx
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // r13
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rsi
  int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // r9
  int v38; // r10d
  struct VIDMM_VAD *v39; // rdx
  unsigned __int64 v40; // rax
  __int64 v41; // rdi
  __int64 v42; // rsi
  int v43; // ebx
  __int64 v44; // rax
  int v45; // r10d
  struct VIDMM_VAD *v46; // rdx
  __int64 VidMmAllocFromOwner; // rax
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // [rsp+50h] [rbp-98h]
  struct _RTL_AVL_TREE *v54; // [rsp+78h] [rbp-70h]
  _QWORD *v55; // [rsp+80h] [rbp-68h]
  __int64 v56; // [rsp+88h] [rbp-60h]
  __int64 v57; // [rsp+90h] [rbp-58h]
  char v58; // [rsp+F0h] [rbp+8h]
  __int16 v60; // [rsp+100h] [rbp+18h]
  char v61; // [rsp+108h] [rbp+20h]

  v60 = a3;
  v5 = a3;
  v7 = 0LL;
  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(*((_DWORD *)a4 + 18) & 0xF, *((_QWORD **)a4 + 8));
  v55 = VidMmGlobalAllocFromOwner;
  v61 = 0;
  if ( this[8] != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 7));
    v61 = 1;
  }
  v58 = 0;
  if ( VidMmGlobalAllocFromOwner && (struct _KTHREAD *)VidMmGlobalAllocFromOwner[25] != KeGetCurrentThread() )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(VidMmGlobalAllocFromOwner + 24, 0);
    VidMmGlobalAllocFromOwner[25] = KeGetCurrentThread();
    v58 = 1;
  }
  v10 = (struct VIDMM_VAD *)((char *)a2 + 24 * v5 + 96);
  i = 0LL;
  v12 = *(_QWORD **)v10;
  v13 = (unsigned __int64 *)((char *)a4 + 104);
  v54 = v10;
  while ( 1 )
  {
    if ( !v12 )
    {
      goto LABEL_22;
    }
    v14 = CompareVaRangeAddressWithin((_QWORD *)a4 + 13, (__int64)v12);
    if ( !v14 )
    {
      break;
    }
    if ( v14 >= 0 )
    {
      v12 = (_QWORD *)v12[1];
    }
    else
    {
      i = v12;
      v12 = (_QWORD *)*v12;
    }
  }
  i = v12;
  v15 = (_QWORD *)*v12;
  if ( v15 )
  {
    while ( 1 )
    {
      v16 = CompareVaRangeAddressWithin((_QWORD *)a4 + 13, (__int64)v15);
      if ( v16 < 0 )
      {
        goto LABEL_18;
      }
      if ( v16 <= 0 )
      {
        break;
      }
      v15 = (_QWORD *)v15[1];
LABEL_19:
      if ( !v15 )
      {
        if ( v7 )
        {
          i = v7;
        }
        goto LABEL_22;
      }
    }
    v7 = v15;
LABEL_18:
    v15 = (_QWORD *)*v15;
    goto LABEL_19;
  }
LABEL_22:
  v17 = (struct VIDMM_MAPPED_VA_RANGE *)ExAllocateFromLookasideListEx(&g_VaRangeLookasideList);
  v18 = (struct VIDMM_MAPPED_VA_RANGE *)ExAllocateFromLookasideListEx(&g_VaRangeLookasideList);
  v19 = v18;
  if ( !v17 || !v18 )
  {
    _InterlockedIncrement(&dword_1400827A4);
    WdLogSingleEntry2(6LL, (__int64)v17, (__int64)v18);
    WdLogGlobalForLineNumber = 10219;
    DxgkLogInternalTriageEvent(
      v51,
      262145LL,
      v52,
      (__int64)L"Failed to allocate memory needed for VA range management",
      (__int64)v17,
      (__int64)v19,
      0LL,
      0LL);
    v20 = -1073741801;
    goto LABEL_61;
  }
  if ( !ValidateUniqueGpuVaMapping((__int64)a4) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 10228;
    v20 = -1073741811;
    goto LABEL_61;
  }
  if ( (*((_DWORD *)a4 + 18) & 0x8000) != 0 )
  {
    v21 = (_QWORD *)((char *)a4 + 32);
    v22 = *((_QWORD *)a4 + 4);
    if ( v22 )
    {
      if ( *(_QWORD **)(v22 + 8) != v21 )
      {
        goto LABEL_39;
      }
      v23 = (_QWORD *)*((_QWORD *)a4 + 5);
      if ( (_QWORD *)*v23 != v21 )
      {
        goto LABEL_39;
      }
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      *v21 = 0LL;
      *((_QWORD *)a4 + 5) = 0LL;
    }
    v24 = (_QWORD *)((char *)a4 + 8);
    v25 = *((_QWORD *)a4 + 1);
    if ( *(struct VIDMM_MAPPED_VA_RANGE **)(v25 + 8) == (struct VIDMM_MAPPED_VA_RANGE *)((char *)a4 + 8) )
    {
      v26 = (_QWORD *)*((_QWORD *)a4 + 2);
      if ( (_QWORD *)*v26 == v24 )
      {
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
        *v24 = 0LL;
        *((_QWORD *)a4 + 2) = 0LL;
        *((_DWORD *)a4 + 18) &= ~0x8000u;
        goto LABEL_34;
      }
    }
LABEL_39:
    __fastfail(3u);
  }
LABEL_34:
  if ( i )
  {
    while ( 1 )
    {
      v27 = (_QWORD **)i[1];
      v28 = i - 1;
      v29 = i;
      if ( v27 )
      {
        v30 = *v27;
        for ( i = (_QWORD *)i[1]; v30; v30 = (_QWORD *)*v30 )
        {
          i = v30;
        }
      }
      else
      {
        while ( 1 )
        {
          i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !i || (_QWORD *)*i == v29 )
          {
            break;
          }
          v29 = i;
        }
      }
      if ( *((_QWORD *)a4 + 14) <= v28[13] )
      {
        break;
      }
      _InterlockedIncrement((volatile signed __int32 *)v28 + 34);
      CVirtualAddressAllocator::RemoveVaRangeFromVad(
        (CVirtualAddressAllocator *)this,
        (struct VIDMM_MAPPED_VA_RANGE *)v28,
        0,
        0,
        1u);
      v31 = *v13;
      v32 = v28[13];
      v33 = *((_QWORD *)a4 + 14);
      v34 = v28[14];
      v56 = v33;
      v57 = v34;
      if ( v31 > v32 )
      {
        if ( v33 < v34 )
        {
          if ( v17 )
          {
            VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
              (__int64)v17,
              (__int64)a2,
              v32,
              v31,
              v60,
              v28[8],
              v28[10],
              v28[9] & 0xF,
              v28[12],
              v28[11],
              v28[16],
              v28[15],
              *((_DWORD *)v28 + 18));
          }
          CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, a2, v54, v17);
          v40 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v28, *((_QWORD *)a4 + 13) - v32);
          v41 = *((_QWORD *)a4 + 14);
          v42 = v40;
          v43 = v28[9] & 0xF;
          v44 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v28, v41 - v32);
          VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
            (__int64)v19,
            (__int64)a2,
            v41,
            v57,
            v60,
            v28[8],
            v44,
            v43,
            v28[12],
            v28[11],
            v28[16],
            v28[15],
            v45);
          CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, v46, v54, v19);
          VidMmiLogEndVaRangeMapping(
            (struct CVirtualAddressAllocator *)this,
            (struct VIDMM_MAPPED_VA_RANGE *)v28,
            v42,
            *((_QWORD *)a4 + 13),
            *((_QWORD *)a4 + 14));
          v17 = 0LL;
          goto LABEL_56;
        }
        if ( v17 )
        {
          VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
            (__int64)v17,
            (__int64)a2,
            v32,
            v31,
            v60,
            v28[8],
            v28[10],
            v28[9] & 0xF,
            v28[12],
            v28[11],
            v28[16],
            v28[15],
            *((_DWORD *)v28 + 18));
        }
        CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, a2, v54, v17);
        v32 = *((_QWORD *)a4 + 13);
        v17 = 0LL;
        v34 = v28[14];
      }
      else if ( v33 < v34 )
      {
        v35 = v28[9] & 0xF;
        v36 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v28, v33 - v32);
        VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
          (__int64)v19,
          (__int64)a2,
          v56,
          v34,
          v60,
          v28[8],
          v36,
          v35,
          v37,
          v28[11],
          v28[16],
          v28[15],
          v38);
        CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, v39, v54, v19);
        VidMmiLogEndVaRangeMapping(
          (struct CVirtualAddressAllocator *)this,
          (struct VIDMM_MAPPED_VA_RANGE *)v28,
          v28[10],
          v28[13],
          *((_QWORD *)a4 + 14));
LABEL_56:
        v19 = 0LL;
        VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)v28);
        break;
      }
      VidMmiLogEndVaRangeMapping(
        (struct CVirtualAddressAllocator *)this,
        (struct VIDMM_MAPPED_VA_RANGE *)v28,
        v28[10],
        v32,
        v34);
      VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)v28);
      if ( !i )
      {
        break;
      }
      v13 = (unsigned __int64 *)((char *)a4 + 104);
    }
    VidMmGlobalAllocFromOwner = v55;
  }
  CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, a2, v54, a4);
  if ( (byte_140082202 & 0x40) != 0 )
  {
    VidMmAllocFromOwner = GetVidMmAllocFromOwner(*((_DWORD *)a4 + 18) & 0xF, *((_QWORD *)a4 + 8));
    LODWORD(v53) = v48;
    McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
      v49,
      &UpdateGpuVirtualAddressRangeMapping,
      v48,
      this,
      VidMmAllocFromOwner,
      *((_QWORD *)a4 + 10),
      *((_QWORD *)a4 + 13),
      *((_QWORD *)a4 + 14),
      *((_QWORD *)a4 + 12),
      *((_QWORD *)a4 + 11),
      v53,
      *((_QWORD *)a4 + 15),
      *((_QWORD *)a4 + 16));
  }
  v20 = 0;
LABEL_61:
  if ( v58 )
  {
    VidMmGlobalAllocFromOwner[25] = 0LL;
    ExReleasePushLockExclusiveEx(VidMmGlobalAllocFromOwner + 24, 0);
    KeLeaveCriticalRegion();
  }
  if ( v17 )
  {
    ExFreeToLookasideListEx(&g_VaRangeLookasideList, v17);
  }
  if ( v19 )
  {
    ExFreeToLookasideListEx(&g_VaRangeLookasideList, v19);
  }
  if ( v61 )
  {
    this[8] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
    KeLeaveCriticalRegion();
  }
  return v20;
}
