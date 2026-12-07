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
  unsigned __int64 Current; // r12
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
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // r12
  __int64 *v35; // r14
  int v36; // r12d
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // r15
  __int64 *v40; // r9
  ADAPTER_RENDER *v41; // rax
  __int64 v42; // rcx
  _QWORD *v43; // rdx
  __int64 v44; // rdx
  signed __int32 v45; // eax
  signed __int32 v46; // ett
  struct DXGSHAREDRESOURCE *SharedResource; // rax
  UINT v48; // r8d
  UINT v49; // eax
  DXGADAPTERALLOCATION_VGPU *v50; // rax
  D3DKMT_CREATEALLOCATIONFLAGS v51; // eax
  _QWORD *v52; // rax
  _QWORD *v53; // rdi
  ADAPTER_RENDER *v54; // rsi
  void *v55; // rsi
  _QWORD *v56; // rax
  __int64 *v57; // rcx
  __int64 v58; // rax
  __int64 **v59; // rdx
  _QWORD *v60; // rdi
  _QWORD *v61; // rax
  __int64 v62; // rcx
  ADAPTER_RENDER *v63; // rbx
  unsigned int v64; // eax
  __int64 v65; // r9
  int v66; // ecx
  _EX_RUNDOWN_REF *v67; // rdx
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // eax
  DXGDEVICE *Count; // r9
  ULONG_PTR v70; // rax
  ULONG_PTR v71; // rax
  UINT PrivateDriverDataSize; // ecx
  DXGAUTOPUSHLOCK *v73; // rdi
  DXGAUTOPUSHLOCK *v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rcx
  UINT NumAllocations; // r10d
  __int64 v78; // rdx
  unsigned int v79; // edi
  SIZE_T v80; // rax
  PVOID v81; // r14
  ULONG_PTR v82; // rax
  void *v83; // rcx
  UINT v84; // r14d
  DXGADAPTERALLOCATION_VGPU *v85; // rax
  DXGADAPTERALLOCATION_VGPU *v86; // rax
  __int64 *v87; // rcx
  __int64 v88; // rax
  __int64 **v89; // rdx
  DXGRESOURCE *v90; // rax
  __int64 v91; // rax
  int v92; // eax
  __int64 v93; // r14
  __int64 v94; // rax
  __int64 v95; // r12
  int v96; // edx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v98; // r9
  __int64 v99; // r8
  SIZE_T v100; // rax
  _EX_RUNDOWN_REF *v101; // [rsp+50h] [rbp-49h] BYREF
  DXGRESOURCE *v102; // [rsp+58h] [rbp-41h]
  _EX_RUNDOWN_REF *v103; // [rsp+60h] [rbp-39h] BYREF
  DXGAUTOPUSHLOCK *v104[2]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v105[16]; // [rsp+78h] [rbp-21h] BYREF
  _BYTE v106[72]; // [rsp+88h] [rbp-11h] BYREF
  char v107; // [rsp+E0h] [rbp+47h]
  UINT v108; // [rsp+E0h] [rbp+47h]
  UINT v109; // [rsp+E8h] [rbp+4Fh]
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
  v101 = 0LL;
  Current = (unsigned __int64)DXGPROCESS::GetCurrent();
  *(_OWORD *)v104 = 0LL;
  v107 = BYTE1(*(_DWORD *)(Current + 408)) & 1;
  *a8 = 0;
  hResource = a2->hResource;
  if ( hResource )
  {
    v63 = this[5];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v63 + 31);
    v64 = (hResource >> 6) & 0xFFFFFF;
    if ( v64 < *((_DWORD *)v63 + 74) )
    {
      v65 = *((_QWORD *)v63 + 35);
      if ( ((hResource >> 25) & 0x60) == (*(_BYTE *)(v65 + 16LL * v64 + 8) & 0x60)
        && (*(_DWORD *)(v65 + 16LL * v64 + 8) & 0x2000) == 0 )
      {
        v66 = *(_DWORD *)(v65 + 16LL * v64 + 8) & 0x1F;
        if ( v66 )
        {
          if ( v66 == 4 )
          {
            v67 = *(_EX_RUNDOWN_REF **)(v65 + 16LL * v64);
LABEL_101:
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v103, v67);
            _InterlockedAdd((volatile signed __int32 *)v63 + 66, 0xFFFFFFFF);
            ExReleasePushLockSharedEx((PULONG_PTR)v63 + 31, 0);
            KeLeaveCriticalRegion();
            DXGRESOURCEREFERENCE::MoveAssign(&v101, &v103);
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v103);
            v15 = v101;
            if ( !v101 )
            {
              v20 = -1073741816;
              WdLogSingleEntry3(3LL, (__int64)this, a2->hResource, -1073741816LL);
              WdLogGlobalForLineNumber = 2167;
LABEL_151:
              DXGDEVICE::OpenResourceObject_::_2_::ENSURE_LOCK_RELEASE::_ENSURE_LOCK_RELEASE(v104);
              goto LABEL_29;
            }
            Flags = a2->Flags;
            if ( (*(_DWORD *)&Flags & 0x20020) != 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
              WdLogGlobalForLineNumber = 2176;
              goto LABEL_150;
            }
            Count = (DXGDEVICE *)v101[1].Count;
            if ( Count == (DXGDEVICE *)this )
            {
              if ( (*(_WORD *)&Flags & 0x800) == 0 || (v70 = v101[7].Count) != 0 && (*(_DWORD *)(v70 + 12) & 0x20) != 0 )
              {
                if ( (HIDWORD(v101->Ptr) & 1) != 0 )
                {
                  v71 = v101[7].Count;
                  if ( !v71 )
                  {
                    WdLogSingleEntry3(3LL, (__int64)this, (__int64)v101, -1073741811LL);
                    WdLogGlobalForLineNumber = 2218;
                    goto LABEL_150;
                  }
                  PrivateDriverDataSize = a2->PrivateDriverDataSize;
                  if ( *(_DWORD *)(v71 + 128) != PrivateDriverDataSize )
                  {
                    WdLogSingleEntry4(3LL, (__int64)this, v71, PrivateDriverDataSize, -1073741811LL);
                    WdLogGlobalForLineNumber = 2230;
                    goto LABEL_150;
                  }
                  v73 = a11;
                  v74 = a11;
                  *((_QWORD *)a11 + 1) = v71 + 32;
                  DXGAUTOPUSHLOCK::AcquireExclusive(v74);
                  v75 = v15[7].Count;
                  v76 = 0LL;
                  NumAllocations = a2->NumAllocations;
                  v104[0] = v73;
                  while ( (unsigned int)v76 < NumAllocations )
                  {
                    v78 = a3[v76].PrivateDriverDataSize;
                    if ( *(_DWORD *)(*(_QWORD *)(v75 + 136) - 8LL) != (_DWORD)v78 )
                    {
                      WdLogSingleEntry5(3LL, (__int64)this, v75, (unsigned int)v76, v78, -1073741811LL);
                      WdLogGlobalForLineNumber = 2255;
                      goto LABEL_150;
                    }
                    v76 = (unsigned int)(v76 + 1);
                  }
                  if ( (*(_DWORD *)(v75 + 12) & 0x100) != 0 )
                  {
                    WdLogSingleEntry3(3LL, (__int64)this, v75, -1073741811LL);
                    WdLogGlobalForLineNumber = 2266;
                    goto LABEL_150;
                  }
                  v79 = NumAllocations + *(_DWORD *)(v75 + 132);
                  if ( v79 > 0x100 )
                  {
                    WdLogSingleEntry4(3LL, (__int64)this, v75, 256LL, -1073741811LL);
                    WdLogGlobalForLineNumber = 2278;
                    goto LABEL_150;
                  }
                  *(_DWORD *)&a2->Flags |= 2u;
                  if ( v79 > 1 )
                  {
                    v80 = 8LL * v79;
                    if ( !is_mul_ok(v79, 8uLL) )
                    {
                      v80 = -1LL;
                    }
                    v81 = operator new[](v80, 0x4B677844u, POOL_FLAG_PAGED);
                    if ( !v81 )
                    {
                      WdLogSingleEntry3(3LL, (__int64)this, v79, -1073741801LL);
                      WdLogGlobalForLineNumber = 2296;
LABEL_131:
                      v20 = -1073741801;
                      goto LABEL_151;
                    }
                    v82 = v15[7].Count;
                    v83 = *(void **)(v82 + 168);
                    if ( v83 != (void *)(v82 + 160) )
                    {
                      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v83);
                    }
                    *(_QWORD *)(v15[7].Count + 168) = v81;
                  }
                  v84 = 0;
                  while ( v84 < a2->NumAllocations )
                  {
                    if ( *(_BYTE *)(*((_QWORD *)this[2] + 2) + 209LL) )
                    {
                      v85 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
                      if ( v85 )
                      {
                        v86 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v85);
                      }
                      else
                      {
                        v86 = 0LL;
                      }
                      if ( !v86 )
                      {
LABEL_130:
                        WdLogSingleEntry3(3LL, (__int64)this, a2->NumAllocations, -1073741801LL);
                        WdLogGlobalForLineNumber = 2317;
                        goto LABEL_131;
                      }
                    }
                    else
                    {
                      v86 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
                      if ( !v86 )
                      {
                        goto LABEL_130;
                      }
                      *((_DWORD *)v86 + 1) = 0;
                      *((_QWORD *)v86 + 1) = 0LL;
                      *((_QWORD *)v86 + 2) = 0LL;
                      *((_QWORD *)v86 + 4) = 0LL;
                      *((_DWORD *)v86 + 10) = 0;
                      *((_QWORD *)v86 + 7) = 0LL;
                      *((_QWORD *)v86 + 6) = 0LL;
                    }
                    v87 = (__int64 *)((char *)v86 + 48);
                    v88 = v15[7].Count + 136;
                    v89 = *(__int64 ***)(v15[7].Count + 144);
                    if ( *v89 != (__int64 *)v88 )
                    {
                      goto LABEL_90;
                    }
                    *v87 = v88;
                    ++v84;
                    v87[1] = (__int64)v89;
                    *v89 = v87;
                    *(_QWORD *)(v88 + 8) = v87;
                  }
                  *(_DWORD *)(v15[7].Count + 132) = v79;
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
    v67 = 0LL;
    goto LABEL_101;
  }
  v18 = a2->Flags;
  if ( (*(_BYTE *)&v18 & 1) != 0 )
  {
    v20 = 0;
    if ( (*(_WORD *)&v18 & 0x1000) != 0 )
    {
      v90 = (DXGRESOURCE *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x88uLL);
      v32 = v90;
      if ( v90 )
      {
        DXGRESOURCE::DXGRESOURCE(v90, (struct DXGDEVICE *)this);
        *((_QWORD *)v32 + 16) = 0LL;
        *((_DWORD *)v32 + 1) |= 4u;
        v102 = v32;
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
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v101);
        return (unsigned int)v20;
      }
      v32 = DXGRESOURCE::DXGRESOURCE(v21, (struct DXGDEVICE *)this);
    }
    v102 = v32;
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
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v105);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v105);
        if ( (*(_DWORD *)&a2->Flags & 0x40) != 0 )
        {
          if ( a6 )
          {
            v91 = *((_QWORD *)a6 + 2);
            v35 = (__int64 *)((char *)v32 + 56);
            *((_QWORD *)v32 + 7) = v91;
            if ( v91 )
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
            v35 = (__int64 *)((char *)v32 + 56);
          }
        }
        else
        {
          if ( v107 )
          {
            v92 = *(_DWORD *)(Current + 408);
            if ( (v92 & 0x100) != 0 )
            {
              v93 = *(_QWORD *)(Current + 592);
            }
            else
            {
              v93 = Current & -(__int64)((v92 & 0x80u) != 0);
            }
            hGlobalShare = a2->hGlobalShare;
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v93 + 248));
            v94 = (hGlobalShare >> 6) & 0xFFFFFF;
            if ( (unsigned int)v94 < *(_DWORD *)(v93 + 296)
              && (v95 = *(_QWORD *)(v93 + 280),
                  v96 = *(_DWORD *)(v95 + 16 * v94 + 8),
                  ((hGlobalShare >> 25) & 0x60) == (*(_BYTE *)(v95 + 16 * v94 + 8) & 0x60))
              && (v96 & 0x2000) == 0
              && (v96 & 0x1F) != 0 )
            {
              if ( (*(_BYTE *)(v95 + 16LL * ((hGlobalShare >> 6) & 0xFFFFFF) + 8) & 0x1F) == 2 )
              {
                ObjectA = *(_QWORD *)(v95 + 16LL * ((hGlobalShare >> 6) & 0xFFFFFF));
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
            _InterlockedAdd((volatile signed __int32 *)(v93 + 264), 0xFFFFFFFF);
            ExReleasePushLockSharedEx((PULONG_PTR)(v93 + 248), 0);
            KeLeaveCriticalRegion();
          }
          else
          {
            Global = DXGGLOBAL::GetGlobal();
            ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, a2->hGlobalShare, 2);
          }
          v35 = (__int64 *)((char *)v32 + 56);
          *((_QWORD *)v32 + 7) = ObjectA;
          if ( ObjectA )
          {
LABEL_45:
            v36 = v20;
            if ( *v35 )
            {
              *(_DWORD *)(*v35 + 12) |= 0x100u;
              v37 = *v35;
              if ( *(_DWORD *)(*v35 + 132) == a2->NumAllocations )
              {
                v38 = a2->PrivateDriverDataSize;
                if ( *(_DWORD *)(v37 + 128) == (_DWORD)v38 || v107 )
                {
                  v39 = *v35;
                  if ( *(_DWORD *)(v39 + 72) == (unsigned int)PsGetCurrentProcessSessionId()
                    || (*(_DWORD *)(v39 + 12) & 8) != 0 )
                  {
                    v40 = *(__int64 **)(v39 + 80);
                    if ( v40 == (__int64 *)this[2] )
                    {
                      v41 = this[237];
                      if ( !v41
                        || *((_QWORD *)v41 + 397)
                        || (v98 = *(_QWORD *)(v39 + 96)) == 0
                        || (ADAPTER_RENDER *)v98 == v41
                        || (*((_BYTE *)this + 1917) & 1) != 0 && (*(_DWORD *)(v39 + 12) & 0x20) != 0 )
                      {
                        if ( (*(_DWORD *)(v39 + 12) & 1) == 0
                          || (unsigned int)PsIsProtectedProcess(*((_QWORD *)this[5] + 7))
                          && !(unsigned int)PsIsProtectedProcessLight(*((_QWORD *)this[5] + 7)) )
                        {
                          v42 = 0LL;
                          v43 = *(_QWORD **)(*((_QWORD *)v32 + 7) + 136LL);
                          while ( (unsigned int)v42 < a2->NumAllocations )
                          {
                            v99 = a3[v42].PrivateDriverDataSize;
                            if ( *((_DWORD *)v43 - 2) != (_DWORD)v99 )
                            {
                              WdLogSingleEntry5(
                                3LL,
                                (__int64)this,
                                *((_QWORD *)v32 + 7),
                                (unsigned int)v42,
                                v99,
                                -1073741811LL);
                              WdLogGlobalForLineNumber = 2547;
                              goto LABEL_76;
                            }
                            v43 = (_QWORD *)*v43;
                            v42 = (unsigned int)(v42 + 1);
                          }
                          v20 = v36;
                          if ( v36 >= 0 )
                          {
                            v44 = *((_QWORD *)v32 + 7);
                            _m_prefetchw((const void *)(v44 + 68));
                            v45 = *(_DWORD *)(v44 + 68);
                            do
                            {
                              if ( !v45 )
                              {
                                *((_QWORD *)v102 + 7) = 0LL;
                                WdLogSingleEntry3(3LL, (__int64)this, 0LL, -1073741811LL);
                                WdLogGlobalForLineNumber = 2605;
                                goto LABEL_76;
                              }
                              v46 = v45;
                              v45 = _InterlockedCompareExchange((volatile signed __int32 *)(v44 + 68), v45 + 1, v45);
                            }
                            while ( v46 != v45 );
                            v22 = *(_QWORD *)(*((_QWORD *)v102 + 7) + 152LL);
                            if ( !v22 )
                            {
                              goto LABEL_30;
                            }
                            if ( *(ADAPTER_RENDER ***)(v22 + 80) == this )
                            {
                              ++*(_DWORD *)(v22 + 72);
                            }
                            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v105);
                            v23 = (*((_DWORD *)this[5] + 102) & 4) != 0;
                            DXGAUTOMUTEX::DXGAUTOMUTEX(
                              (DXGAUTOMUTEX *)v106,
                              (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)v32 + 7) + 152LL) + 8LL),
                              0);
                            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v106);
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
                            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v106);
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
                        WdLogSingleEntry4(3LL, (__int64)this, v39, v98, -1073741811LL);
                        WdLogGlobalForLineNumber = 2517;
                      }
                    }
                    else
                    {
                      WdLogSingleEntry4(3LL, (__int64)this, v39, v40[2], -1073741811LL);
                      WdLogGlobalForLineNumber = 2493;
                    }
                  }
                  else
                  {
                    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
                    WdLogSingleEntry5(
                      3LL,
                      (__int64)this,
                      *v35,
                      *(unsigned int *)(*v35 + 72),
                      CurrentProcessSessionId,
                      -1073741811LL);
                    WdLogGlobalForLineNumber = 2483;
                  }
                }
                else
                {
                  WdLogSingleEntry4(3LL, (__int64)this, v37, v38, -1073741811LL);
                  WdLogGlobalForLineNumber = 2471;
                }
              }
              else
              {
                WdLogSingleEntry4(3LL, (__int64)this, v37, a2->NumAllocations, -1073741811LL);
                WdLogGlobalForLineNumber = 2455;
              }
LABEL_76:
              v20 = -1073741811;
            }
LABEL_20:
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v105);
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
        v48 = a2->NumAllocations;
        v49 = 0;
        v108 = v48;
        while ( 1 )
        {
          v109 = v49;
          if ( v49 >= v48 )
          {
            break;
          }
          if ( *(_BYTE *)(*((_QWORD *)this[2] + 2) + 209LL) )
          {
            v50 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
            if ( v50 )
            {
              v50 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v50);
            }
            if ( !v50 )
            {
LABEL_66:
              WdLogSingleEntry3(3LL, (__int64)this, a2->NumAllocations, -1073741801LL);
              v48 = v108;
              v20 = -1073741801;
              WdLogGlobalForLineNumber = 2739;
              goto LABEL_67;
            }
          }
          else
          {
            v50 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
            if ( !v50 )
            {
              goto LABEL_66;
            }
            *((_DWORD *)v50 + 1) = 0;
            *((_QWORD *)v50 + 1) = 0LL;
            *((_QWORD *)v50 + 2) = 0LL;
            *((_QWORD *)v50 + 4) = 0LL;
            *((_DWORD *)v50 + 10) = 0;
            *((_QWORD *)v50 + 7) = 0LL;
            *((_QWORD *)v50 + 6) = 0LL;
          }
          v57 = (__int64 *)((char *)v50 + 48);
          v58 = *((_QWORD *)v32 + 7) + 136LL;
          v59 = *(__int64 ***)(*((_QWORD *)v32 + 7) + 144LL);
          if ( *v59 != (__int64 *)v58 )
          {
            goto LABEL_90;
          }
          v48 = v108;
          *v57 = v58;
          v57[1] = (__int64)v59;
          *v59 = v57;
          *(_QWORD *)(v58 + 8) = v57;
          v49 = v109 + 1;
        }
        *(_DWORD *)(*((_QWORD *)v32 + 7) + 132LL) = v48;
        *((_DWORD *)v32 + 1) |= 2u;
LABEL_67:
        if ( a9 )
        {
          *(_QWORD *)(*((_QWORD *)v32 + 7) + 184LL) = *((_QWORD *)a9 + 52);
        }
        *(_DWORD *)(*((_QWORD *)v32 + 7) + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*((_QWORD *)v32 + 7) + 12LL) ^ (unsigned __int8)(*(_DWORD *)&a2->Flags >> 3)) & 8;
        if ( v20 >= 0 && v48 > 1 )
        {
          v100 = 8LL * v48;
          if ( !is_mul_ok(v48, 8uLL) )
          {
            v100 = -1LL;
          }
          *(_QWORD *)(*((_QWORD *)v32 + 7) + 168LL) = operator new[](v100, 0x4B677844u, POOL_FLAG_PAGED);
          if ( !*(_QWORD *)(*((_QWORD *)v32 + 7) + 168LL) )
          {
            WdLogSingleEntry3(3LL, (__int64)this, v108, -1073741801LL);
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
        v51 = a2->Flags;
        if ( (*(_DWORD *)&v51 & 0x200000) != 0 )
        {
          if ( (*(_WORD *)&v51 & 0x400) != 0 && a2->NumAllocations && (a3->Flags.Value & 1) != 0 )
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
          if ( v104[1] )
          {
            DXGAUTOMUTEX::ReleaseIfAcquired(v104[1]);
          }
          if ( v104[0] )
          {
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v104[0]);
          }
          goto LABEL_29;
        }
        v52 = operator new(0x58uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
        v53 = v52;
        if ( !v52 )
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
        v52[2] = 0LL;
        v52[3] = 0LL;
        *((_DWORD *)v52 + 10) = 0;
        v52[4] = 0LL;
        *((_DWORD *)v52 + 11) = 36;
        *((_DWORD *)v52 + 12) = 77;
        *((_DWORD *)v52 + 18) = 1;
        v52[10] = this;
        v52[8] = v52 + 7;
        v52[7] = v52 + 7;
        *(_QWORD *)(*((_QWORD *)v32 + 7) + 152LL) = v52;
        v54 = this[5];
        if ( (*((_DWORD *)v54 + 102) & 4) != 0 )
        {
          v56 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
          if ( v56 )
          {
            v56[4] = 0LL;
            *((_BYTE *)v56 + 24) = 1;
          }
          v55 = 0LL;
          if ( !v56 )
          {
            goto LABEL_81;
          }
        }
        else
        {
          v55 = (void *)*((_QWORD *)v54 + 7);
          ObfReferenceObject(v55);
          v56 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
          if ( !v56 )
          {
LABEL_81:
            if ( v55 )
            {
              ObfDereferenceObject(v55);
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
          *((_BYTE *)v56 + 24) = 0;
          v56[4] = v55;
        }
        v60 = v53 + 7;
        v61 = v56 + 1;
        v62 = *v60;
        if ( *(_QWORD **)(*v60 + 8LL) != v60 )
        {
LABEL_90:
          __fastfail(3u);
        }
        *v61 = v62;
        v61[1] = v60;
        *(_QWORD *)(v62 + 8) = v61;
        *v60 = v61;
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
  v101 = 0LL;
  *(_QWORD *)a7 = v15;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v101);
  return 0LL;
}
