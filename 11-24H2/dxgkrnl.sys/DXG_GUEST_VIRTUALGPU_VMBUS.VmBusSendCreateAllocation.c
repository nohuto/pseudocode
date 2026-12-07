/*
 * XREFs of ?VmBusSendCreateAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIPEBU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAPEAXPEBX3EEPEAPEAE@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateGpadlFromBuffer@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAXIPEAI@Z
 *     ?CreateGpadlFromMdl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAU_MDL@@PEAI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FindMappingFromGuestVidPnSourceId@REMOTEMONITORMAPPING@@QEAAJIPEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateAllocation(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        int a4,
        const struct _D3DKMT_CREATEALLOCATION *a5,
        struct _D3DDDI_ALLOCATIONINFO2 *a6,
        void **a7,
        void *a8,
        void *a9,
        char a10,
        char a11,
        unsigned __int8 **a12)
{
  const struct _D3DKMT_CREATEALLOCATION *v13; // r13
  UINT PrivateRuntimeDataSize; // eax
  unsigned int v15; // r8d
  unsigned int v16; // esi
  unsigned int v17; // ecx
  __int64 NumAllocations; // rdx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  int v21; // r14d
  __int64 v22; // rdi
  PVOID v24; // rsi
  __int64 v25; // r14
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // ecx
  size_t v27; // rdx
  unsigned int v28; // ecx
  D3DKMT_CREATEALLOCATIONFLAGS v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // r14d
  UINT v32; // esi
  unsigned int v33; // eax
  UINT *v34; // r14
  UINT v35; // r12d
  UINT v36; // r15d
  union _D3DDDI_ALLOCATIONINFO2::$44A4C31F1A7477E87F078BFEBCD2D122 *p_Flags; // rsi
  D3DKMT_CREATEALLOCATIONFLAGS v38; // eax
  struct DXGGLOBAL *Global; // rax
  const void *v40; // rdx
  bool v41; // si
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rdi
  _DWORD *v45; // r15
  _DWORD *v46; // rdx
  char *v47; // rdi
  struct _D3DDDI_ALLOCATIONINFO2 *v48; // r9
  UINT i; // r12d
  __int64 v50; // rcx
  __int64 v51; // rsi
  SIZE_T v52; // rdi
  struct _MDL *PagesForMdl; // rdi
  struct DXGGLOBAL *v54; // rax
  char v55; // r12
  __int64 v56; // rdx
  HANDLE hSection; // rcx
  NTSTATUS v58; // eax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdi
  __int64 CurrentProcess; // rsi
  __int64 v63; // rdx
  __int64 v64; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID v66; // rdi
  struct DXGGLOBAL *v67; // rax
  _MDL *Mdl; // rsi
  PVOID v69; // rsi
  __int64 v70; // rdi
  __int64 v71; // rdx
  __int64 v72; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v73; // rax
  struct DXGKVMB_COMMAND_BASE *v74; // r8
  int v75; // edx
  int v76; // eax
  int v77; // eax
  unsigned int v78; // esi
  struct _KTHREAD **v79; // rdi
  ULONG v80; // r8d
  __int64 *v81; // rdx
  __int64 v82; // r10
  struct DXGKVMB_COMMAND_BASE *v83; // rcx
  _QWORD *v84; // r9
  unsigned int v85; // r12d
  int v86; // eax
  __int64 v87; // rcx
  __int64 v88; // rax
  int v89; // eax
  struct _KTHREAD **v90; // rdi
  __int64 v91; // rdx
  int v92; // eax
  MEMORY_CACHING_TYPE CacheType[2]; // [rsp+20h] [rbp-5D8h]
  char v94; // [rsp+60h] [rbp-598h]
  bool v95; // [rsp+60h] [rbp-598h]
  int v96; // [rsp+64h] [rbp-594h]
  UINT v97; // [rsp+64h] [rbp-594h]
  struct _D3DDDI_ALLOCATIONINFO2 *v98; // [rsp+70h] [rbp-588h]
  unsigned int v99; // [rsp+78h] [rbp-580h] BYREF
  ULONG Length[2]; // [rsp+80h] [rbp-578h]
  struct DXG_VMBUS_CHANNEL_BASE *v101; // [rsp+88h] [rbp-570h]
  unsigned int v102; // [rsp+90h] [rbp-568h] BYREF
  PVOID VirtualAddress; // [rsp+98h] [rbp-560h] BYREF
  _DWORD *v104; // [rsp+A0h] [rbp-558h]
  PVOID v105; // [rsp+A8h] [rbp-550h]
  void *Src; // [rsp+B0h] [rbp-548h]
  _DWORD *v107; // [rsp+B8h] [rbp-540h]
  void *v108; // [rsp+C0h] [rbp-538h]
  void *v109; // [rsp+C8h] [rbp-530h]
  __int64 v110; // [rsp+D0h] [rbp-528h] BYREF
  void **v111; // [rsp+D8h] [rbp-520h]
  char *v112; // [rsp+E0h] [rbp-518h]
  __int64 v113; // [rsp+E8h] [rbp-510h] BYREF
  UINT v114; // [rsp+F0h] [rbp-508h]
  PVOID Object; // [rsp+F8h] [rbp-500h] BYREF
  const struct _D3DKMT_CREATEALLOCATION *v116; // [rsp+100h] [rbp-4F8h]
  unsigned __int8 **v117; // [rsp+108h] [rbp-4F0h]
  _QWORD v118[2]; // [rsp+110h] [rbp-4E8h] BYREF
  struct DXGKVMB_COMMAND_BASE *v119[2]; // [rsp+120h] [rbp-4D8h] BYREF
  unsigned int v120; // [rsp+130h] [rbp-4C8h]
  struct DXGKVMB_COMMAND_BASE *v121[2]; // [rsp+240h] [rbp-3B8h] BYREF
  unsigned int v122; // [rsp+250h] [rbp-3A8h]
  __int128 v123; // [rsp+360h] [rbp-298h] BYREF
  int v124; // [rsp+370h] [rbp-288h]
  __int128 v125; // [rsp+480h] [rbp-178h] BYREF
  int v126; // [rsp+490h] [rbp-168h]
  char v127[16]; // [rsp+5A0h] [rbp-58h] BYREF
  int v128; // [rsp+5B0h] [rbp-48h]

  v101 = this;
  v118[1] = this;
  v13 = a5;
  v116 = a5;
  v98 = a6;
  v111 = a7;
  v109 = a8;
  Src = a9;
  v117 = a12;
  *a12 = 0LL;
  if ( !a10 || (v94 = 1, (*(_DWORD *)&a5->Flags & 0x10000) != 0) )
  {
    v94 = 0;
  }
  v99 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 434);
  PrivateRuntimeDataSize = a5->PrivateRuntimeDataSize;
  v15 = PrivateRuntimeDataSize + a5->PrivateDriverDataSize;
  if ( v15 < PrivateRuntimeDataSize )
  {
    return 2147483653LL;
  }
  v16 = 0;
  v17 = 0;
  NumAllocations = a5->NumAllocations;
  while ( v17 < (unsigned int)NumAllocations )
  {
    if ( v16 + a6[v17].PrivateDriverDataSize < v16 )
    {
      return 2147483653LL;
    }
    v16 += a6[v17++].PrivateDriverDataSize;
  }
  v19 = v16 + v15;
  if ( v16 + v15 < v15 )
  {
    return 2147483653LL;
  }
  v20 = v19 + 64;
  if ( v19 + 64 < v19 )
  {
    return 2147483653LL;
  }
  if ( (unsigned int)(NumAllocations - 1) > 0x71B || v16 > 0x20000 )
  {
    WdLogSingleEntry2(2LL, v16, a5->NumAllocations);
    WdLogGlobalForLineNumber = 10073;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VM bus message size: 0x%I64x or invalid number of allocations: 0x%I64x",
      v16,
      a5->NumAllocations,
      0LL,
      0LL,
      0LL);
    return 2147483653LL;
  }
  v21 = 12 * NumAllocations;
  if ( (unsigned __int64)(12 * NumAllocations) > 0xFFFFFFFF )
  {
    return 2147483653LL;
  }
  Length[0] = v21 + v20;
  if ( v21 + v20 < v20 )
  {
    return 2147483653LL;
  }
  v96 = 0;
  v123 = 0LL;
  v124 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v123, v101, v21 + v20, 0LL, 0LL, 0LL);
  v22 = v123;
  if ( !(_QWORD)v123 )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v123);
    return 3221225495LL;
  }
  *(_QWORD *)v123 = 0LL;
  *(_DWORD *)(v22 + 8) = 0;
  *(_BYTE *)(v22 + 12) = 0;
  *(_DWORD *)(v22 + 12) &= 0x1FFu;
  *(_QWORD *)(v22 + 16) = 4LL;
  v102 = (v16 + 72 * a5->NumAllocations + 23) & 0xFFFFFFF8;
  v24 = operator new[](v102, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v108 = v24;
  if ( v24 )
  {
    *(_DWORD *)(v22 + 24) = a3;
    *(_DWORD *)(v22 + 8) = a2;
    Flags = a5->Flags;
    *(D3DKMT_CREATEALLOCATIONFLAGS *)(v22 + 44) = Flags;
    *(_DWORD *)(v22 + 28) = a4;
    *(_QWORD *)(v22 + 48) = a5->hPrivateRuntimeResourceHandle;
    *(_DWORD *)(v22 + 40) = a5->NumAllocations;
    v27 = a5->PrivateRuntimeDataSize;
    *(_DWORD *)(v22 + 32) = v27;
    *(_DWORD *)(v22 + 36) = a5->PrivateDriverDataSize;
    v28 = *(_DWORD *)&Flags & 0xFFFEFFFF;
    *(_DWORD *)(v22 + 44) = v28;
    if ( (*(_DWORD *)&a5->Flags & 0x20020) != 0 )
    {
      v28 &= 0xFFFFE7FF;
      *(_DWORD *)(v22 + 44) = v28;
    }
    else if ( (v28 & 0x1000) != 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10131;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Open cross adapter allocation is not supported",
        10131LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v25) = -1073741811;
      goto LABEL_134;
    }
    v29 = a5->Flags;
    if ( (*(_BYTE *)&v29 & 8) != 0 )
    {
      LOBYTE(v96) = 1;
      v30 = v28 & 0xFFFFFFF7;
LABEL_29:
      *(_DWORD *)(v22 + 44) = v30 | 0x20;
      goto LABEL_30;
    }
    if ( (*(_BYTE *)&v29 & 0x20) != 0 )
    {
      LOBYTE(v96) = 2;
    }
    else if ( (*(_DWORD *)&v29 & 0x20000) != 0 )
    {
      LOBYTE(v96) = 2;
      v30 = v28 & 0xFFFDFFFF;
      goto LABEL_29;
    }
LABEL_30:
    v31 = v21 + 64;
    v32 = v31 + a5->PrivateRuntimeDataSize;
    if ( (_DWORD)v27 && Src )
    {
      memmove((void *)(v22 + v31), Src, v27);
    }
    v33 = *(_DWORD *)(v22 + 36);
    if ( v33 && v109 )
    {
      memmove((void *)(v22 + v32), v109, v33);
    }
    v34 = (UINT *)(v22 + 64);
    v35 = v32 + *(_DWORD *)(v22 + 36);
    v36 = 0;
    p_Flags = &a6->Flags;
    while ( v36 < a5->NumAllocations )
    {
      v38 = a5->Flags;
      if ( *(_QWORD *)&p_Flags[-6].0 )
      {
        if ( (*(_DWORD *)&v38 & 0x20000) == 0 )
        {
          *(_DWORD *)(v22 + 44) |= 0x20u;
          LOBYTE(v96) = v96 | 2;
        }
      }
      else if ( (*(_BYTE *)&v38 & 0x20) != 0 )
      {
        LODWORD(v25) = -1073741811;
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 10217;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"pSysMem pointer is NULL: 0x%I64x",
          10217LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v24 = v108;
        goto LABEL_134;
      }
      *v34 = p_Flags->Value;
      if ( (p_Flags->Value & 1) != 0 && a5->NumAllocations == 1 && v99 >= 0x1E )
      {
        v113 = 0LL;
        v114 = 0;
        Global = DXGGLOBAL::GetGlobal();
        if ( (int)REMOTEMONITORMAPPING::FindMappingFromGuestVidPnSourceId(
                    (struct _KTHREAD **)Global + 38159,
                    p_Flags[-1].Value,
                    (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v113) >= 0
          && v113 == *(_QWORD *)(*((_QWORD *)v101 + 9) + 4812LL) )
        {
          v34[2] = v114;
          *(_QWORD *)(v22 + 56) |= 2uLL;
        }
        else
        {
          v34[2] = 0;
        }
      }
      else
      {
        v34[2] = p_Flags[-1].Value;
      }
      if ( v35 + p_Flags[-2].Value > Length[0] )
      {
        WdLogSingleEntry5(0LL, 275LL, 2LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 10250;
      }
      v34[1] = p_Flags[-2].Value;
      if ( p_Flags[-2].Value )
      {
        if ( v94 )
        {
          v40 = v111[v36];
        }
        else
        {
          v40 = *(const void **)&p_Flags[-4].0;
        }
        if ( v40 )
        {
          memmove((void *)(v22 + v35), v40, p_Flags[-2].Value);
        }
        v35 += p_Flags[-2].Value;
      }
      v34 += 3;
      p_Flags += 24;
      ++v36;
    }
    v41 = (*(_BYTE *)&a5->Flags & 8) == 0 && (*(_DWORD *)(v22 + 44) & 0x20020) == 0;
    v95 = v41;
    if ( v99 < 0x1E )
    {
      if ( !a11 || (v43 = 1, !v41) )
      {
        v43 = 0;
      }
      *(_BYTE *)(v22 + 56) = v43;
    }
    else
    {
      if ( !a11 || (v42 = 1LL, !v41) )
      {
        v42 = 0LL;
      }
      *(_QWORD *)(v22 + 56) = v42 | *(_QWORD *)(v22 + 56) & 0xFFFFFFFFFFFFFFFEuLL;
    }
    v44 = v102;
    v99 = v102;
    v45 = v108;
    LODWORD(v25) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                     (struct _KTHREAD **)v101,
                     (struct DXGVMBUSMESSAGE *)&v123,
                     (char *)v108,
                     &v99);
    if ( (int)v25 < 0 || (LODWORD(v25) = -1073741823, v99 < (unsigned int)v44) )
    {
      v24 = v108;
    }
    else
    {
      LODWORD(v25) = 0;
      v104 = v45;
      v46 = v45;
      v107 = v45;
      v45[3] = v96;
      v109 = (char *)v45 + v44;
      v47 = (char *)&v45[16 * (a5->NumAllocations - 1) + 22 + 2 * (a5->NumAllocations - 1)];
      v48 = a6;
      for ( i = 0; ; ++i )
      {
        v97 = i;
        Src = v48;
        v112 = v47;
        if ( i >= v13->NumAllocations )
        {
          break;
        }
        if ( !v41 && (int)v25 >= 0 )
        {
          v50 = (unsigned int)v13->Flags;
          v51 = 9LL * i;
          v52 = *(_QWORD *)&v46[18 * i + 8];
          *(_QWORD *)Length = v52;
          if ( (v50 & 8) != 0 )
          {
            PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v52, MmCached, 4u);
            if ( !PagesForMdl )
            {
              LODWORD(v25) = -1073741801;
              WdLogSingleEntry0(6LL);
              WdLogGlobalForLineNumber = 10337;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Failed to allocate memory for protecter allocation",
                10337LL,
                0LL,
                0LL,
                0LL,
                0LL);
              break;
            }
            v98->hSection = PagesForMdl;
            if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) == 0 )
            {
              v54 = DXGGLOBAL::GetGlobal();
              LODWORD(v25) = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(
                               *((struct _KTHREAD ***)v54 + 210),
                               PagesForMdl,
                               &v107[18 * i + 7]);
            }
          }
          else
          {
            VirtualAddress = 0LL;
            v105 = 0LL;
            v55 = 0;
            v56 = 0x20000LL;
            if ( (v50 & 0x20000) != 0 )
            {
              hSection = v48->hSection;
              Object = 0LL;
              v58 = ObReferenceObjectByHandle(hSection, 0x20000u, MmSectionObjectType, 1, &Object, 0LL);
              v25 = v58;
              v105 = Object;
              if ( v58 >= 0 )
              {
                v118[0] = 0LL;
                v110 = *(_QWORD *)&v107[2 * v51 + 8];
                v61 = v110;
                CurrentProcess = PsGetCurrentProcess(v60, v59);
                VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v64, v63);
                *(_QWORD *)CacheType = v61;
                v66 = v105;
                LODWORD(v25) = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, MEMORY_CACHING_TYPE *, _QWORD *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
                                + 3))(
                                 v105,
                                 CurrentProcess,
                                 &VirtualAddress,
                                 0LL,
                                 *(MEMORY_CACHING_TYPE **)CacheType,
                                 v118,
                                 &v110,
                                 2,
                                 0,
                                 4);
                if ( (int)v25 >= 0 )
                {
                  v55 = 1;
                }
                else
                {
                  WdLogSingleEntry1(2LL, v110);
                  WdLogGlobalForLineNumber = 10390;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to map allocation view. Size: 0x%I64x",
                    v110,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  ObfDereferenceObject(v66);
                }
              }
              else
              {
                WdLogSingleEntry2(2LL, (__int64)v98->hSection, v58);
                WdLogGlobalForLineNumber = 10371;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
                  (__int64)v98->hSection,
                  v25,
                  0LL,
                  0LL,
                  0LL);
              }
              LODWORD(v52) = Length[0];
            }
            else
            {
              VirtualAddress = v48->hSection;
            }
            if ( (int)v25 >= 0 )
            {
              if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) != 0 )
              {
                Mdl = IoAllocateMdl(VirtualAddress, v52, 0, 0, 0LL);
                *(_QWORD *)Length = Mdl;
                if ( Mdl )
                {
                  v104[18 * v97 + 6] &= ~0x200000u;
                  MmProbeAndLockPages(Mdl, 0, (LOCK_OPERATION)(~(unsigned __int8)(*(_DWORD *)&v13->Flags >> 6) & 2));
                  v104[18 * v97 + 6] |= 0x200000u;
                }
                else
                {
                  LODWORD(v25) = -1073741801;
                  WdLogSingleEntry1(2LL, -1073741801LL);
                  WdLogGlobalForLineNumber = 10418;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to allocate MDL for sysmem: 0x%I64x",
                    -1073741801LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v98->hSection = Mdl;
              }
              else
              {
                v67 = DXGGLOBAL::GetGlobal();
                LODWORD(v25) = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromBuffer(
                                 *((struct _KTHREAD ***)v67 + 210),
                                 VirtualAddress,
                                 v52,
                                 &v104[18 * v97 + 7]);
              }
            }
            if ( v55 )
            {
              v69 = VirtualAddress;
              v70 = PsGetCurrentProcess(v50, v56);
              v73 = DxgkGetVirtualMemoryInterface(v72, v71);
              (*((void (__fastcall **)(__int64, PVOID))v73 + 4))(v70, v69);
              ObfDereferenceObject(v105);
            }
            i = v97;
          }
          if ( (int)v25 >= 0 )
          {
            if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) != 0 )
            {
              v78 = (unsigned int)(v107[18 * i + 8] + 4095) >> 12;
              *(_OWORD *)v119 = 0LL;
              v120 = 0;
              v79 = (struct _KTHREAD **)v101;
              DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v119, v101, 0x1EFF0u, 0LL, 0LL, 0LL);
              if ( !v119[0] )
              {
                LODWORD(v25) = -1073741801;
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 10479;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to allocate DXGKVMB_COMMAND_SETEXISTINGSYSMEMPAGES",
                  10479LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v80 = 0;
              Length[0] = 0;
              v81 = (__int64 *)((char *)v98->hSection + 48);
              v105 = v81;
              if ( v78 )
              {
                v82 = 9LL * i;
                Src = (void *)v82;
                do
                {
                  if ( (int)v25 < 0 )
                  {
                    break;
                  }
                  v83 = v119[0];
                  v84 = (_QWORD *)((char *)v119[0] + 40);
                  v85 = 15865;
                  if ( v78 - v80 < 0x3DF9 )
                  {
                    v85 = v78 - v80;
                  }
                  v86 = v104[2 * v82 + 4];
                  *(_QWORD *)v119[0] = 0LL;
                  *((_DWORD *)v83 + 2) = a2;
                  *((_BYTE *)v83 + 12) = 0;
                  *((_DWORD *)v83 + 3) &= 0x1FFu;
                  *((_QWORD *)v83 + 2) = 66LL;
                  *((_DWORD *)v83 + 6) = a3;
                  *((_DWORD *)v83 + 7) = v86;
                  *((_DWORD *)v83 + 8) = v85;
                  *((_DWORD *)v83 + 9) = v80;
                  if ( v85 )
                  {
                    v87 = v85;
                    do
                    {
                      v88 = *v81++;
                      *v84++ = v88;
                      --v87;
                    }
                    while ( v87 );
                    v105 = v81;
                  }
                  v89 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                          v79,
                          (unsigned __int8 *)v119[1],
                          v119[0],
                          v120);
                  v25 = v89;
                  if ( v89 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v89);
                    WdLogGlobalForLineNumber = 10500;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"DXGKVMB_COMMAND_SETEXISTINGSYSMEMPAGES failed: 0x%I64x",
                      v25,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v79 = (struct _KTHREAD **)v101;
                  }
                  v80 = v85 + Length[0];
                  Length[0] = v80;
                  v81 = (__int64 *)v105;
                  v82 = (__int64)Src;
                }
                while ( v80 < v78 );
                v13 = v116;
                i = v97;
              }
              DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v119);
            }
            else
            {
              *(_OWORD *)v121 = 0LL;
              v122 = 0;
              DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v121, v101, 0x28u, 0LL, 0LL, 0LL);
              v74 = v121[0];
              v75 = v107[18 * i + 7];
              v76 = v104[18 * i + 4];
              *(_QWORD *)v121[0] = 0LL;
              *((_DWORD *)v74 + 2) = a2;
              *((_BYTE *)v74 + 12) = 0;
              *((_DWORD *)v74 + 3) &= 0x1FFu;
              *((_QWORD *)v74 + 2) = 45LL;
              *((_DWORD *)v74 + 6) = a3;
              *((_DWORD *)v74 + 7) = v76;
              *((_DWORD *)v74 + 8) = v75;
              v77 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                      (struct _KTHREAD **)v101,
                      (unsigned __int8 *)v121[1],
                      v121[0],
                      v122);
              v25 = v77;
              if ( v77 < 0 )
              {
                WdLogSingleEntry1(2LL, v77);
                WdLogGlobalForLineNumber = 10463;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to set existing sysmem Gpadl: 0x%I64x",
                  v25,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v121);
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, (int)v25);
            WdLogGlobalForLineNumber = 10449;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to allocate existing sysmem Gpadl: 0x%I64x",
              (int)v25,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( a11 )
          {
            v125 = 0LL;
            v126 = 0;
            v90 = (struct _KTHREAD **)v101;
            DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v125, v101, 0x30u, 0LL, 0LL, 0LL);
            v91 = v125;
            if ( (_QWORD)v125 )
            {
              *(_QWORD *)v125 = 0LL;
              *(_BYTE *)(v91 + 12) = 0;
              *(_DWORD *)(v91 + 12) &= 0x1FFu;
              *(_QWORD *)(v91 + 16) = 11LL;
              *(_DWORD *)(v91 + 8) = a2;
              *(_DWORD *)(v91 + 24) = a3;
              *(_DWORD *)(v91 + 36) = 1;
              *(_DWORD *)(v91 + 40) = v104[18 * i + 4];
              *(_DWORD *)(v91 + 32) = 3;
              v102 = 24;
              v92 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(v90, (struct DXGVMBUSMESSAGE *)&v125, v127, &v102);
              v25 = v92;
              if ( v92 >= 0 )
              {
                LODWORD(v25) = v128;
              }
              else
              {
                WdLogSingleEntry1(2LL, v92);
                WdLogGlobalForLineNumber = 10536;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"VmBusSendMakeResident failed: 0x%I64x",
                  v25,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              WdLogSingleEntry0(6LL);
              WdLogGlobalForLineNumber = 10520;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Failed to allocate storage for input buffer to MakeResident",
                10520LL,
                0LL,
                0LL,
                0LL,
                0LL);
              LODWORD(v25) = -1073741801;
            }
            DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v125);
          }
          v48 = v98;
          v47 = v112;
          v41 = v95;
        }
        if ( &v47[v48->PrivateDriverDataSize] > v109 )
        {
          WdLogSingleEntry5(0LL, 275LL, 2LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 10551;
          v48 = v98;
        }
        memmove(v111[i], v47, v48->PrivateDriverDataSize);
        v47 += v98->PrivateDriverDataSize;
        v48 = ++v98;
        v46 = v107;
      }
      *v117 = (unsigned __int8 *)v108;
      v24 = 0LL;
    }
    goto LABEL_134;
  }
  LODWORD(v25) = -1073741801;
LABEL_134:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
  if ( (int)v25 < 0 )
  {
    WdLogSingleEntry1(2LL, (int)v25);
    WdLogGlobalForLineNumber = 10569;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendCreateAllocation failed: 0x%I64x",
      (int)v25,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v123);
  return (unsigned int)v25;
}
