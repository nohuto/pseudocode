/*
 * XREFs of ?OpenResourceObject@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@EPEAU_EPROCESS@@PEAU_DXGSHAREDALLOCOBJECT@@PEAVDXGRESOURCEREFERENCE@@PEAEPEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVDXGAUTOMUTEX@@PEAVDXGAUTOPUSHLOCK@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGADAPTERALLOCATION_VGPU@@QEAA@XZ
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGRESOURCE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?CreateSharedResource@DXGSHAREDRESOURCE@@SAPEAV1@PEAVADAPTER_RENDER@@PEAVDXGADAPTER@@E@Z
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?Initialize@DXGAUTOMUTEX@@QEAAXQEAVDXGFASTMUTEX@@E@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseIfAcquired@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     _DXGDEVICE::OpenResourceObject_::_2_::ENSURE_LOCK_RELEASE::_ENSURE_LOCK_RELEASE
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::OpenResourceObject(
        ADAPTER_RENDER **this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        char a4,
        struct _EPROCESS *a5,
        struct _DXGSHAREDALLOCOBJECT *a6,
        struct DXGRESOURCEREFERENCE *a7,
        unsigned __int8 *a8,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a9,
        struct DXGAUTOMUTEX *a10,
        struct DXGAUTOPUSHLOCK *a11)
{
  _EX_RUNDOWN_REF *v15; // rbx
  struct DXGPROCESS *Current; // r12
  D3DKMT_HANDLE hResource; // edi
  D3DKMT_CREATEALLOCATIONFLAGS v18; // eax
  int v20; // r15d
  DXGRESOURCE *v21; // rax
  __int64 v22; // rcx
  bool v23; // r12
  struct _EPROCESS *v24; // rdx
  __int64 **v25; // rcx
  __int64 *i; // rax
  ADAPTER_RENDER *v27; // rcx
  unsigned __int8 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdi
  DXGADAPTER *v31; // rcx
  DXGRESOURCE *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r9
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // r12
  __int64 *v38; // r14
  int v39; // r12d
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // r15
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 *v47; // r9
  ADAPTER_RENDER *v48; // rax
  __int64 v49; // rcx
  _QWORD *v50; // rdx
  __int64 v51; // rdx
  signed __int32 v52; // eax
  signed __int32 v53; // ett
  struct DXGSHAREDRESOURCE *SharedResource; // rax
  UINT v55; // r8d
  UINT v56; // eax
  DXGADAPTERALLOCATION_VGPU *v57; // rax
  D3DKMT_CREATEALLOCATIONFLAGS v58; // eax
  _QWORD *v59; // rax
  _QWORD *v60; // rdi
  ADAPTER_RENDER *v61; // rsi
  void *v62; // rsi
  _QWORD *v63; // rax
  __int64 *v64; // rcx
  __int64 v65; // rax
  __int64 **v66; // rdx
  _QWORD *v67; // rdi
  _QWORD *v68; // rax
  __int64 v69; // rcx
  ADAPTER_RENDER *v70; // rbx
  unsigned int v71; // eax
  __int64 v72; // r9
  int v73; // ecx
  _EX_RUNDOWN_REF *v74; // rdx
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // eax
  ADAPTER_RENDER **Count; // r9
  ULONG_PTR v77; // rax
  ULONG_PTR v78; // rax
  UINT PrivateDriverDataSize; // ecx
  DXGAUTOPUSHLOCK *v80; // rdi
  DXGAUTOPUSHLOCK *v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rcx
  UINT NumAllocations; // r10d
  __int64 v85; // rdx
  unsigned int v86; // edi
  SIZE_T v87; // rax
  PVOID v88; // r14
  ULONG_PTR v89; // rax
  void *v90; // rcx
  UINT v91; // r14d
  DXGADAPTERALLOCATION_VGPU *v92; // rax
  DXGADAPTERALLOCATION_VGPU *v93; // rax
  __int64 *v94; // rcx
  __int64 v95; // rax
  __int64 **v96; // rdx
  DXGRESOURCE *v97; // rax
  __int64 v98; // rax
  int v99; // eax
  __int64 v100; // r14
  __int64 v101; // rax
  __int64 v102; // r12
  int v103; // edx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v105; // r9
  __int64 v106; // r8
  SIZE_T v107; // rax
  __int64 v108; // [rsp+20h] [rbp-79h]
  __int64 v109; // [rsp+20h] [rbp-79h]
  __int64 v110; // [rsp+28h] [rbp-71h]
  __int64 v111; // [rsp+28h] [rbp-71h]
  _EX_RUNDOWN_REF *v112; // [rsp+50h] [rbp-49h] BYREF
  DXGRESOURCE *v113; // [rsp+58h] [rbp-41h]
  _EX_RUNDOWN_REF *v114; // [rsp+60h] [rbp-39h] BYREF
  DXGAUTOPUSHLOCK *v115[2]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v116[16]; // [rsp+78h] [rbp-21h] BYREF
  _BYTE v117[72]; // [rsp+88h] [rbp-11h] BYREF
  char v118; // [rsp+E0h] [rbp+47h]
  UINT v119; // [rsp+E0h] [rbp+47h]
  UINT v120; // [rsp+E8h] [rbp+4Fh]
  D3DKMT_HANDLE hGlobalShare; // [rsp+E8h] [rbp+4Fh]

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2126;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      2126LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v15 = 0LL;
  v112 = 0LL;
  Current = DXGPROCESS::GetCurrent();
  *(_OWORD *)v115 = 0LL;
  v118 = BYTE1(*((_DWORD *)Current + 102)) & 1;
  *a8 = 0;
  hResource = a2->hResource;
  if ( hResource )
  {
    v70 = this[5];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v70 + 31);
    v71 = (hResource >> 6) & 0xFFFFFF;
    if ( v71 < *((_DWORD *)v70 + 74) )
    {
      v72 = *((_QWORD *)v70 + 35);
      if ( ((hResource >> 25) & 0x60) == (*(_BYTE *)(v72 + 16LL * v71 + 8) & 0x60)
        && (*(_DWORD *)(v72 + 16LL * v71 + 8) & 0x2000) == 0 )
      {
        v73 = *(_DWORD *)(v72 + 16LL * v71 + 8) & 0x1F;
        if ( v73 )
        {
          if ( v73 == 4 )
          {
            v74 = *(_EX_RUNDOWN_REF **)(v72 + 16LL * v71);
LABEL_101:
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v114, v74);
            _InterlockedAdd((volatile signed __int32 *)v70 + 66, 0xFFFFFFFF);
            ExReleasePushLockSharedEx((PULONG_PTR)v70 + 31, 0);
            KeLeaveCriticalRegion();
            DXGRESOURCEREFERENCE::MoveAssign(&v112, &v114);
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v114);
            v15 = v112;
            if ( !v112 )
            {
              v20 = -1073741816;
              WdLogSingleEntry3(3LL, (__int64)this, a2->hResource, -1073741816LL);
              WdLogGlobalForLineNumber = 2167;
LABEL_151:
              DXGDEVICE::OpenResourceObject_::_2_::ENSURE_LOCK_RELEASE::_ENSURE_LOCK_RELEASE(v115);
              goto LABEL_29;
            }
            Flags = a2->Flags;
            if ( (*(_DWORD *)&Flags & 0x20020) != 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
              WdLogGlobalForLineNumber = 2176;
              goto LABEL_150;
            }
            Count = (ADAPTER_RENDER **)v112[1].Count;
            if ( Count == this )
            {
              if ( (*(_WORD *)&Flags & 0x800) == 0 || (v77 = v112[7].Count) != 0 && (*(_DWORD *)(v77 + 12) & 0x20) != 0 )
              {
                if ( (HIDWORD(v112->Ptr) & 1) != 0 )
                {
                  v78 = v112[7].Count;
                  if ( !v78 )
                  {
                    WdLogSingleEntry3(3LL, (__int64)this, (__int64)v112, -1073741811LL);
                    WdLogGlobalForLineNumber = 2218;
                    goto LABEL_150;
                  }
                  PrivateDriverDataSize = a2->PrivateDriverDataSize;
                  if ( *(_DWORD *)(v78 + 128) != PrivateDriverDataSize )
                  {
                    WdLogSingleEntry4(3LL, (__int64)this, v78, PrivateDriverDataSize, -1073741811LL);
                    WdLogGlobalForLineNumber = 2230;
                    goto LABEL_150;
                  }
                  v80 = a11;
                  v81 = a11;
                  *((_QWORD *)a11 + 1) = v78 + 32;
                  DXGAUTOPUSHLOCK::AcquireExclusive(v81);
                  v82 = v15[7].Count;
                  v83 = 0LL;
                  NumAllocations = a2->NumAllocations;
                  v115[0] = v80;
                  while ( (unsigned int)v83 < NumAllocations )
                  {
                    v85 = a3[v83].PrivateDriverDataSize;
                    if ( *(_DWORD *)(*(_QWORD *)(v82 + 136) - 8LL) != (_DWORD)v85 )
                    {
                      WdLogSingleEntry5(3LL, (__int64)this, v82, (unsigned int)v83, v85, -1073741811LL);
                      WdLogGlobalForLineNumber = 2255;
                      goto LABEL_150;
                    }
                    v83 = (unsigned int)(v83 + 1);
                  }
                  if ( (*(_DWORD *)(v82 + 12) & 0x100) != 0 )
                  {
                    WdLogSingleEntry3(3LL, (__int64)this, v82, -1073741811LL);
                    WdLogGlobalForLineNumber = 2266;
                    goto LABEL_150;
                  }
                  v86 = NumAllocations + *(_DWORD *)(v82 + 132);
                  if ( v86 > 0x100 )
                  {
                    WdLogSingleEntry4(3LL, (__int64)this, v82, 256LL, -1073741811LL);
                    WdLogGlobalForLineNumber = 2278;
                    goto LABEL_150;
                  }
                  *(_DWORD *)&a2->Flags |= 2u;
                  if ( v86 > 1 )
                  {
                    v87 = 8LL * v86;
                    if ( !is_mul_ok(v86, 8uLL) )
                    {
                      v87 = -1LL;
                    }
                    v88 = operator new[](v87, 0x4B677844u, POOL_FLAG_PAGED);
                    if ( !v88 )
                    {
                      WdLogSingleEntry3(3LL, (__int64)this, v86, -1073741801LL);
                      WdLogGlobalForLineNumber = 2296;
LABEL_131:
                      v20 = -1073741801;
                      goto LABEL_151;
                    }
                    v89 = v15[7].Count;
                    v90 = *(void **)(v89 + 168);
                    if ( v90 != (void *)(v89 + 160) )
                    {
                      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v90);
                    }
                    *(_QWORD *)(v15[7].Count + 168) = v88;
                  }
                  v91 = 0;
                  while ( v91 < a2->NumAllocations )
                  {
                    if ( *(_BYTE *)(*((_QWORD *)this[2] + 2) + 209LL) )
                    {
                      v92 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
                      if ( v92 )
                      {
                        v93 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v92);
                      }
                      else
                      {
                        v93 = 0LL;
                      }
                      if ( !v93 )
                      {
LABEL_130:
                        WdLogSingleEntry3(3LL, (__int64)this, a2->NumAllocations, -1073741801LL);
                        WdLogGlobalForLineNumber = 2317;
                        goto LABEL_131;
                      }
                    }
                    else
                    {
                      v93 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
                      if ( !v93 )
                      {
                        goto LABEL_130;
                      }
                      *((_DWORD *)v93 + 1) = 0;
                      *((_QWORD *)v93 + 1) = 0LL;
                      *((_QWORD *)v93 + 2) = 0LL;
                      *((_QWORD *)v93 + 4) = 0LL;
                      *((_DWORD *)v93 + 10) = 0;
                      *((_QWORD *)v93 + 7) = 0LL;
                      *((_QWORD *)v93 + 6) = 0LL;
                    }
                    v94 = (__int64 *)((char *)v93 + 48);
                    v95 = v15[7].Count + 136;
                    v96 = *(__int64 ***)(v15[7].Count + 144);
                    if ( *v96 != (__int64 *)v95 )
                    {
                      goto LABEL_90;
                    }
                    *v94 = v95;
                    ++v91;
                    v94[1] = (__int64)v96;
                    *v96 = v94;
                    *(_QWORD *)(v95 + 8) = v94;
                  }
                  *(_DWORD *)(v15[7].Count + 132) = v86;
                }
                DXGAUTOMUTEX::Initialize(a10, (struct DXGFASTMUTEX *const)&v15[10], 0);
                DXGAUTOMUTEX::Acquire(a10);
                goto LABEL_5;
              }
              WdLogSingleEntry2(3LL, a2->hResource, -1073741811LL);
              WdLogGlobalForLineNumber = 2204;
            }
            else
            {
              WdLogSingleEntry4(3LL, (__int64)this, a2->hResource, (__int64)Count, -1073741811LL);
              WdLogGlobalForLineNumber = 2190;
            }
LABEL_150:
            v20 = -1073741811;
            goto LABEL_151;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v74 = 0LL;
    goto LABEL_101;
  }
  v18 = a2->Flags;
  if ( (*(_BYTE *)&v18 & 1) != 0 )
  {
    v20 = 0;
    if ( (*(_WORD *)&v18 & 0x1000) != 0 )
    {
      v97 = (DXGRESOURCE *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x88uLL);
      v32 = v97;
      if ( v97 )
      {
        DXGRESOURCE::DXGRESOURCE(v97, (struct DXGDEVICE *)this);
        *((_QWORD *)v32 + 16) = 0LL;
        *((_DWORD *)v32 + 1) |= 4u;
        v113 = v32;
        goto LABEL_38;
      }
      v32 = 0LL;
    }
    else
    {
      v21 = (DXGRESOURCE *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x80uLL);
      if ( !v21 )
      {
LABEL_10:
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 2357;
        v20 = -1073741801;
LABEL_29:
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v112);
        return (unsigned int)v20;
      }
      v32 = DXGRESOURCE::DXGRESOURCE(v21, (struct DXGDEVICE *)this);
    }
    v113 = v32;
    if ( !v32 )
    {
      goto LABEL_10;
    }
LABEL_38:
    DXGPROCESS::CreateResourceHandleSafe(this[5], v32);
    if ( *((_DWORD *)v32 + 4) )
    {
      *((_QWORD *)v32 + 6) = a2->hPrivateRuntimeResourceHandle;
      if ( (*(_DWORD *)&a2->Flags & 2) == 0 && !a4 )
      {
        goto LABEL_22;
      }
      *((_DWORD *)v32 + 1) |= 1u;
      if ( a4 )
      {
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v116);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v116);
        if ( (*(_DWORD *)&a2->Flags & 0x40) != 0 )
        {
          if ( a6 )
          {
            v98 = *((_QWORD *)a6 + 2);
            v38 = (__int64 *)((char *)v32 + 56);
            *((_QWORD *)v32 + 7) = v98;
            if ( v98 )
            {
              goto LABEL_45;
            }
            WdLogSingleEntry3(3LL, (__int64)this, (__int64)a6, -1073741811LL);
            WdLogGlobalForLineNumber = 2410;
          }
          else
          {
            WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
            WdLogGlobalForLineNumber = 2398;
            v38 = (__int64 *)((char *)v32 + 56);
          }
        }
        else
        {
          if ( v118 )
          {
            v99 = *((_DWORD *)Current + 102);
            if ( (v99 & 0x100) != 0 )
            {
              v100 = *((_QWORD *)Current + 74);
            }
            else
            {
              v100 = (unsigned __int64)Current & -(__int64)((v99 & 0x80u) != 0);
            }
            hGlobalShare = a2->hGlobalShare;
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v100 + 248));
            v101 = (hGlobalShare >> 6) & 0xFFFFFF;
            if ( (unsigned int)v101 < *(_DWORD *)(v100 + 296)
              && (v102 = *(_QWORD *)(v100 + 280),
                  v103 = *(_DWORD *)(v102 + 16 * v101 + 8),
                  ((hGlobalShare >> 25) & 0x60) == (*(_BYTE *)(v102 + 16 * v101 + 8) & 0x60))
              && (v103 & 0x2000) == 0
              && (v103 & 0x1F) != 0 )
            {
              if ( (*(_BYTE *)(v102 + 16LL * ((hGlobalShare >> 6) & 0xFFFFFF) + 8) & 0x1F) == 2 )
              {
                ObjectA = *(_QWORD *)(v102 + 16LL * ((hGlobalShare >> 6) & 0xFFFFFF));
              }
              else
              {
                WdLogSingleEntry0(2LL);
                ObjectA = 0LL;
                WdLogGlobalForLineNumber = 318;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Handle type mismatch",
                  318LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              ObjectA = 0LL;
            }
            _InterlockedAdd((volatile signed __int32 *)(v100 + 264), 0xFFFFFFFF);
            ExReleasePushLockSharedEx((PULONG_PTR)(v100 + 248), 0);
            KeLeaveCriticalRegion();
          }
          else
          {
            Global = DXGGLOBAL::GetGlobal();
            ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, a2->hGlobalShare, 2);
          }
          v38 = (__int64 *)((char *)v32 + 56);
          *((_QWORD *)v32 + 7) = ObjectA;
          if ( ObjectA )
          {
LABEL_45:
            v39 = v20;
            if ( *v38 )
            {
              *(_DWORD *)(*v38 + 12) |= 0x100u;
              v40 = *v38;
              if ( *(_DWORD *)(*v38 + 132) == a2->NumAllocations )
              {
                v41 = a2->PrivateDriverDataSize;
                if ( *(_DWORD *)(v40 + 128) == (_DWORD)v41 || v118 )
                {
                  v42 = *v38;
                  if ( *(_DWORD *)(v42 + 72) == (unsigned int)PsGetCurrentProcessSessionId(
                                                                v34,
                                                                v33,
                                                                v40,
                                                                v35,
                                                                v108,
                                                                v110)
                    || (*(_DWORD *)(v42 + 12) & 8) != 0 )
                  {
                    v47 = *(__int64 **)(v42 + 80);
                    if ( v47 == (__int64 *)this[2] )
                    {
                      v48 = this[237];
                      if ( !v48
                        || *((_QWORD *)v48 + 397)
                        || (v105 = *(_QWORD *)(v42 + 96)) == 0
                        || (ADAPTER_RENDER *)v105 == v48
                        || (*((_BYTE *)this + 1917) & 1) != 0 && (*(_DWORD *)(v42 + 12) & 0x20) != 0 )
                      {
                        if ( (*(_DWORD *)(v42 + 12) & 1) == 0
                          || (unsigned int)PsIsProtectedProcess(*((_QWORD *)this[5] + 7))
                          && !(unsigned int)PsIsProtectedProcessLight(*((_QWORD *)this[5] + 7)) )
                        {
                          v49 = 0LL;
                          v50 = *(_QWORD **)(*((_QWORD *)v32 + 7) + 136LL);
                          while ( (unsigned int)v49 < a2->NumAllocations )
                          {
                            v106 = a3[v49].PrivateDriverDataSize;
                            if ( *((_DWORD *)v50 - 2) != (_DWORD)v106 )
                            {
                              WdLogSingleEntry5(
                                3LL,
                                (__int64)this,
                                *((_QWORD *)v32 + 7),
                                (unsigned int)v49,
                                v106,
                                -1073741811LL);
                              WdLogGlobalForLineNumber = 2547;
                              goto LABEL_76;
                            }
                            v50 = (_QWORD *)*v50;
                            v49 = (unsigned int)(v49 + 1);
                          }
                          v20 = v39;
                          if ( v39 >= 0 )
                          {
                            v51 = *((_QWORD *)v32 + 7);
                            _m_prefetchw((const void *)(v51 + 68));
                            v52 = *(_DWORD *)(v51 + 68);
                            do
                            {
                              if ( !v52 )
                              {
                                *((_QWORD *)v113 + 7) = 0LL;
                                WdLogSingleEntry3(3LL, (__int64)this, 0LL, -1073741811LL);
                                WdLogGlobalForLineNumber = 2605;
                                goto LABEL_76;
                              }
                              v53 = v52;
                              v52 = _InterlockedCompareExchange((volatile signed __int32 *)(v51 + 68), v52 + 1, v52);
                            }
                            while ( v53 != v52 );
                            v22 = *(_QWORD *)(*((_QWORD *)v113 + 7) + 152LL);
                            if ( !v22 )
                            {
                              goto LABEL_30;
                            }
                            if ( *(ADAPTER_RENDER ***)(v22 + 80) == this )
                            {
                              ++*(_DWORD *)(v22 + 72);
                            }
                            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v116);
                            v23 = (*((_DWORD *)this[5] + 102) & 4) != 0;
                            DXGAUTOMUTEX::DXGAUTOMUTEX(
                              (DXGAUTOMUTEX *)v117,
                              (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)v32 + 7) + 152LL) + 8LL),
                              0);
                            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v117);
                            v24 = a5;
                            if ( !a5 )
                            {
                              v24 = (struct _EPROCESS *)*((_QWORD *)this[5] + 7);
                            }
                            v25 = (__int64 **)(*(_QWORD *)(*((_QWORD *)v32 + 7) + 152LL) + 56LL);
                            for ( i = *v25; i != (__int64 *)v25; i = (__int64 *)*i )
                            {
                              if ( v23 || !*((_BYTE *)i + 16) && v24 == (struct _EPROCESS *)i[3] )
                              {
                                goto LABEL_19;
                              }
                            }
                            WdLogSingleEntry3(3LL, (__int64)this, *((_QWORD *)v32 + 7), -1073741811LL);
                            WdLogGlobalForLineNumber = 2679;
                            v20 = -1073741811;
LABEL_19:
                            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v117);
                            if ( v20 >= 0 )
                            {
LABEL_30:
                              v29 = *((_QWORD *)v32 + 7);
                              v30 = *(_QWORD *)(v29 + 136);
                              if ( (*(_DWORD *)(v30 - 44) & 2) != 0 )
                              {
                                if ( *(_DWORD *)(v29 + 132) != 1 )
                                {
                                  v31 = (DXGADAPTER *)*((_QWORD *)this[2] + 2);
                                  if ( *((_DWORD *)v31 + 74) <= 1u || !DXGADAPTER::IsDxgmms2(v31) )
                                  {
                                    WdLogSingleEntry0(1LL);
                                    WdLogGlobalForLineNumber = 2696;
                                    DxgkLogInternalTriageEvent(
                                      0LL,
                                      262146LL,
                                      0xFFFFFFFFLL,
                                      L"1 == pResource->m_pSharedResource->m_AllocationCount || GetRenderAdapter()->GetPhy"
                                       "sicalAdapterCount() > 1 && GetRenderAdapter()->IsDxgmms2()",
                                      2696LL,
                                      0LL,
                                      0LL,
                                      0LL,
                                      0LL);
                                  }
                                }
                                this[((*(_DWORD *)(v30 - 44) >> 6) & 0xF) + 83] = v32;
                              }
                            }
                          }
                          goto LABEL_20;
                        }
                        WdLogSingleEntry3(3LL, (__int64)this, *((_QWORD *)v32 + 7), -1073741811LL);
                        WdLogGlobalForLineNumber = 2528;
                      }
                      else
                      {
                        WdLogSingleEntry4(3LL, (__int64)this, v42, v105, -1073741811LL);
                        WdLogGlobalForLineNumber = 2517;
                      }
                    }
                    else
                    {
                      WdLogSingleEntry4(3LL, (__int64)this, v42, v47[2], -1073741811LL);
                      WdLogGlobalForLineNumber = 2493;
                    }
                  }
                  else
                  {
                    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v44, v43, v45, v46, v109, v111);
                    WdLogSingleEntry5(
                      3LL,
                      (__int64)this,
                      *v38,
                      *(unsigned int *)(*v38 + 72),
                      CurrentProcessSessionId,
                      -1073741811LL);
                    WdLogGlobalForLineNumber = 2483;
                  }
                }
                else
                {
                  WdLogSingleEntry4(3LL, (__int64)this, v40, v41, -1073741811LL);
                  WdLogGlobalForLineNumber = 2471;
                }
              }
              else
              {
                WdLogSingleEntry4(3LL, (__int64)this, v40, a2->NumAllocations, -1073741811LL);
                WdLogGlobalForLineNumber = 2455;
              }
LABEL_76:
              v20 = -1073741811;
            }
LABEL_20:
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v116);
            goto LABEL_21;
          }
          WdLogSingleEntry3(3LL, (__int64)this, a2->hGlobalShare, -1073741811LL);
          WdLogGlobalForLineNumber = 2435;
        }
        v20 = -1073741811;
        goto LABEL_45;
      }
      SharedResource = DXGSHAREDRESOURCE::CreateSharedResource(this[2], this[237], (*(_DWORD *)&a2->Flags & 0x800) != 0);
      *((_QWORD *)v32 + 7) = SharedResource;
      if ( SharedResource )
      {
        if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0 )
        {
          *((_DWORD *)SharedResource + 3) |= 0x8000u;
        }
        v55 = a2->NumAllocations;
        v56 = 0;
        v119 = v55;
        while ( 1 )
        {
          v120 = v56;
          if ( v56 >= v55 )
          {
            break;
          }
          if ( *(_BYTE *)(*((_QWORD *)this[2] + 2) + 209LL) )
          {
            v57 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
            if ( v57 )
            {
              v57 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v57);
            }
            if ( !v57 )
            {
LABEL_66:
              WdLogSingleEntry3(3LL, (__int64)this, a2->NumAllocations, -1073741801LL);
              v55 = v119;
              v20 = -1073741801;
              WdLogGlobalForLineNumber = 2739;
              goto LABEL_67;
            }
          }
          else
          {
            v57 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
            if ( !v57 )
            {
              goto LABEL_66;
            }
            *((_DWORD *)v57 + 1) = 0;
            *((_QWORD *)v57 + 1) = 0LL;
            *((_QWORD *)v57 + 2) = 0LL;
            *((_QWORD *)v57 + 4) = 0LL;
            *((_DWORD *)v57 + 10) = 0;
            *((_QWORD *)v57 + 7) = 0LL;
            *((_QWORD *)v57 + 6) = 0LL;
          }
          v64 = (__int64 *)((char *)v57 + 48);
          v65 = *((_QWORD *)v32 + 7) + 136LL;
          v66 = *(__int64 ***)(*((_QWORD *)v32 + 7) + 144LL);
          if ( *v66 != (__int64 *)v65 )
          {
            goto LABEL_90;
          }
          v55 = v119;
          *v64 = v65;
          v64[1] = (__int64)v66;
          *v66 = v64;
          *(_QWORD *)(v65 + 8) = v64;
          v56 = v120 + 1;
        }
        *(_DWORD *)(*((_QWORD *)v32 + 7) + 132LL) = v55;
        *((_DWORD *)v32 + 1) |= 2u;
LABEL_67:
        if ( a9 )
        {
          *(_QWORD *)(*((_QWORD *)v32 + 7) + 184LL) = *((_QWORD *)a9 + 52);
        }
        *(_DWORD *)(*((_QWORD *)v32 + 7) + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*((_QWORD *)v32 + 7) + 12LL) ^ (unsigned __int8)(*(_DWORD *)&a2->Flags >> 3)) & 8;
        if ( v20 >= 0 && v55 > 1 )
        {
          v107 = 8LL * v55;
          if ( !is_mul_ok(v55, 8uLL) )
          {
            v107 = -1LL;
          }
          *(_QWORD *)(*((_QWORD *)v32 + 7) + 168LL) = operator new[](v107, 0x4B677844u, POOL_FLAG_PAGED);
          if ( !*(_QWORD *)(*((_QWORD *)v32 + 7) + 168LL) )
          {
            WdLogSingleEntry3(3LL, (__int64)this, v119, -1073741801LL);
            WdLogGlobalForLineNumber = 2775;
            v20 = -1073741801;
          }
        }
        if ( (*(_DWORD *)&a2->Flags & 4) == 0
          && (unsigned int)PsIsProtectedProcess(*((_QWORD *)this[5] + 7))
          && !(unsigned int)PsIsProtectedProcessLight(*((_QWORD *)this[5] + 7)) )
        {
          *(_DWORD *)(*((_QWORD *)v32 + 7) + 12LL) |= 1u;
        }
        v58 = a2->Flags;
        if ( (*(_DWORD *)&v58 & 0x200000) != 0 )
        {
          if ( (*(_WORD *)&v58 & 0x400) != 0 && a2->NumAllocations && (a3->Flags.Value & 1) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)v32 + 7) + 12LL) |= 0x4000u;
          }
          else
          {
            WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
            WdLogGlobalForLineNumber = 2808;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device 0x%I64x: Attempting to create shared displayable resource without expected flags, returning 0x%I64x",
              (__int64)this,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            v20 = -1073741811;
          }
        }
        if ( (*(_DWORD *)&a2->Flags & 0x10) == 0 )
        {
          if ( v20 >= 0 )
          {
            goto LABEL_22;
          }
          goto LABEL_86;
        }
        if ( v20 < 0 )
        {
LABEL_86:
          DXGSHAREDRESOURCE::ReleaseReference(*((DXGSHAREDRESOURCE **)v32 + 7), 0LL, 0);
          *((_QWORD *)v32 + 7) = 0LL;
LABEL_21:
          if ( v20 >= 0 )
          {
LABEL_22:
            *a8 = 1;
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&a8, (_EX_RUNDOWN_REF *)v32);
            if ( *(_QWORD *)a7 )
            {
              ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)a7 + 72LL));
            }
            v28 = a8;
            a8 = 0LL;
            *(_QWORD *)a7 = v28;
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&a8);
            goto LABEL_25;
          }
LABEL_158:
          ADAPTER_RENDER::FreeResourceHandleAndWaitForZeroReferences(v27, v32, 0LL);
          DXGRESOURCE::`scalar deleting destructor'(v32);
LABEL_25:
          if ( v115[1] )
          {
            DXGAUTOMUTEX::ReleaseIfAcquired(v115[1]);
          }
          if ( v115[0] )
          {
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v115[0]);
          }
          goto LABEL_29;
        }
        v59 = operator new(0x58uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
        v60 = v59;
        if ( !v59 )
        {
          WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
          WdLogGlobalForLineNumber = 2827;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Device 0x%I64x: Out of memory allocating DXGSHAREDRESOURCEACCESS class, returning 0x%I64x",
            (__int64)this,
            -1073741801LL,
            0LL,
            0LL,
            0LL);
LABEL_85:
          v20 = -1073741801;
          goto LABEL_86;
        }
        v59[2] = 0LL;
        v59[3] = 0LL;
        *((_DWORD *)v59 + 10) = 0;
        v59[4] = 0LL;
        *((_DWORD *)v59 + 11) = 36;
        *((_DWORD *)v59 + 12) = 77;
        *((_DWORD *)v59 + 18) = 1;
        v59[10] = this;
        v59[8] = v59 + 7;
        v59[7] = v59 + 7;
        *(_QWORD *)(*((_QWORD *)v32 + 7) + 152LL) = v59;
        v61 = this[5];
        if ( (*((_DWORD *)v61 + 102) & 4) != 0 )
        {
          v63 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
          if ( v63 )
          {
            v63[4] = 0LL;
            *((_BYTE *)v63 + 24) = 1;
          }
          v62 = 0LL;
          if ( !v63 )
          {
            goto LABEL_81;
          }
        }
        else
        {
          v62 = (void *)*((_QWORD *)v61 + 7);
          ObfReferenceObject(v62);
          v63 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
          if ( !v63 )
          {
LABEL_81:
            if ( v62 )
            {
              ObfDereferenceObject(v62);
            }
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 2864;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Out of memory allocating DXGPROCESSSHAREDACCESS class, returning 0x%I64x",
              -1073741801LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_85;
          }
          *((_BYTE *)v63 + 24) = 0;
          v63[4] = v62;
        }
        v67 = v60 + 7;
        v68 = v63 + 1;
        v69 = *v67;
        if ( *(_QWORD **)(*v67 + 8LL) != v67 )
        {
LABEL_90:
          __fastfail(3u);
        }
        *v68 = v69;
        v68[1] = v67;
        *(_QWORD *)(v69 + 8) = v68;
        *v67 = v68;
        goto LABEL_22;
      }
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 2715;
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 2369;
    }
    v20 = -1073741801;
    goto LABEL_158;
  }
LABEL_5:
  if ( *(_QWORD *)a7 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)a7 + 72LL));
  }
  v112 = 0LL;
  *(_QWORD *)a7 = v15;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v112);
  return 0LL;
}
