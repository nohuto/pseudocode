/*
 * XREFs of ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VmBusSendOpenResource@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EIIIPEAI2@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
        DXGDEVICE *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        UINT a5,
        struct COREDEVICEACCESS *a6,
        char a7,
        struct _EPROCESS *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  unsigned int v10; // r12d
  void *v14; // r15
  ADAPTER_RENDER *v15; // rcx
  char v16; // di
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  SIZE_T v20; // rax
  D3DDDI_ALLOCATIONINFO *v21; // rax
  __int64 v22; // rcx
  char *v23; // r8
  D3DKMT_CREATESTANDARDALLOCATION *v24; // r9
  size_t v25; // rdx
  unsigned int v26; // ecx
  char *v27; // r9
  unsigned int *v28; // r15
  _QWORD *v29; // rdi
  unsigned int v30; // edx
  int Allocation; // eax
  int v32; // edi
  D3DKMT_HANDLE hResource; // eax
  unsigned int v34; // r10d
  _DWORD *v35; // r9
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int v39; // ecx
  const void *v40; // rdx
  __int64 v41; // rdx
  unsigned int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rax
  unsigned int v45; // eax
  __int64 v46; // rax
  SIZE_T v47; // rax
  unsigned int *v48; // r12
  __int64 v49; // rax
  unsigned int v50; // r9d
  unsigned int v51; // edx
  DXG_GUEST_VIRTUALGPU_VMBUS *v52; // rcx
  unsigned int v53; // r9d
  unsigned int v54; // eax
  struct DXGPROCESS *v55; // r15
  unsigned int v56; // eax
  __int64 v57; // r9
  int v58; // ecx
  _EX_RUNDOWN_REF *v59; // rdx
  unsigned int v60; // r12d
  unsigned int v61; // eax
  __int64 v62; // r9
  int v63; // ecx
  _EX_RUNDOWN_REF *v64; // rdx
  _EX_RUNDOWN_REF *v65; // r15
  unsigned int v66; // eax
  ULONG_PTR Count; // r13
  __int64 v68; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v70; // r8
  __int64 v71; // [rsp+28h] [rbp-D8h]
  __int64 v72; // [rsp+30h] [rbp-D0h]
  char *v73; // [rsp+80h] [rbp-80h]
  unsigned int *v74; // [rsp+80h] [rbp-80h]
  _BYTE v75[16]; // [rsp+88h] [rbp-78h] BYREF
  _EX_RUNDOWN_REF *v76; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h]
  __int64 v78; // [rsp+A8h] [rbp-58h]
  __int64 v79; // [rsp+B0h] [rbp-50h]
  struct DXGPROCESS *Current; // [rsp+B8h] [rbp-48h]
  _EX_RUNDOWN_REF *v81[2]; // [rsp+C0h] [rbp-40h] BYREF
  _D3DKMT_CREATEALLOCATION v82; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v83[80]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v84; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v85; // [rsp+190h] [rbp+90h]
  void *v86; // [rsp+198h] [rbp+98h]

  v85 = a3;
  v10 = 0;
  v14 = 0LL;
  memset(&v82, 0, sizeof(v82));
  v15 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v85 = 0;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(v15) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7932;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      7932LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  v16 = BYTE1(*((_DWORD *)Current + 102)) & 1;
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v75);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v75);
  if ( !a4 )
  {
    v32 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 7985;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  v17 = *(_QWORD *)(a4 + 16);
  if ( !v17 )
  {
    v32 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)this, a4, -1073741811LL);
    WdLogGlobalForLineNumber = 7954;
LABEL_35:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
    goto LABEL_27;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v17 + 136) - 44LL) & 2) != 0 )
  {
    v46 = *(_QWORD *)(*((_QWORD *)this + 5) + 88LL);
    if ( v46 )
    {
      if ( !(*(unsigned int (**)(void))(v46 + 224))() )
      {
        v32 = -1073741790;
        WdLogSingleEntry1(4LL, -1073741790LL);
        WdLogGlobalForLineNumber = 7995;
        goto LABEL_35;
      }
    }
  }
  v18 = *(unsigned int *)(v17 + 132);
  if ( (_DWORD)v18 != *(_DWORD *)(a2 + 16) )
  {
    v32 = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)this, v18, *(unsigned int *)(a2 + 16), -1073741811LL);
    v72 = *(unsigned int *)(a2 + 16);
    v71 = *(unsigned int *)(v17 + 132);
    WdLogGlobalForLineNumber = 8007;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller specified incorrect number of allocations, should have been 0x%I64x but was 0x%I64x, returning 0x%I64x",
      (__int64)this,
      v71,
      v72,
      -1073741811LL,
      0LL);
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v17 + 12) & 4) != 0 )
  {
    v32 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8018;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: PrivateRuntimeData has been marked as invalid, returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  if ( !v16 )
  {
    v19 = *(unsigned int *)(v17 + 112);
    if ( *(_DWORD *)(a2 + 32) != (_DWORD)v19 )
    {
      v32 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, *(unsigned int *)(a2 + 32), v19, -1073741811LL);
      WdLogGlobalForLineNumber = 8032;
      goto LABEL_35;
    }
    if ( (_DWORD)v19 )
    {
      memmove(*(void **)(a2 + 40), *(const void **)(v17 + 104), (unsigned int)v19);
    }
  }
  v20 = 96LL * *(unsigned int *)(a2 + 16);
  if ( !is_mul_ok(*(unsigned int *)(a2 + 16), 0x60uLL) )
  {
    v20 = -1LL;
  }
  v21 = (D3DDDI_ALLOCATIONINFO *)operator new[](v20, 0x4B677844u, POOL_FLAG_PAGED);
  v22 = *(unsigned int *)(a2 + 16);
  v23 = (char *)v21;
  v86 = v21;
  if ( !v21 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, v22, -1073741801LL);
    WdLogGlobalForLineNumber = 8051;
    goto LABEL_41;
  }
  v24 = *(D3DKMT_CREATESTANDARDALLOCATION **)(a2 + 56);
  v25 = *(unsigned int *)(a2 + 48);
  v82.hDevice = *(_DWORD *)a2;
  v82.NumAllocations = v22;
  v82.hGlobalShare = 0;
  v82.pStandardAllocation = v24;
  v26 = *(_DWORD *)&v82.Flags & 0xFFFFFF7F | ((a7 & 1) << 7) | 0x41;
  v82.PrivateDriverDataSize = v25;
  v82.pAllocationInfo = v21;
  v82.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(v26 ^ (v26 ^ (32 * *(_DWORD *)(v17 + 12))) & 0x100000);
  if ( !v16 )
  {
    v45 = *(_DWORD *)(v17 + 128);
    if ( (_DWORD)v25 != v45 )
    {
      v32 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, v25, v45, -1073741811LL);
      WdLogGlobalForLineNumber = 8078;
      goto LABEL_39;
    }
  }
  if ( (_DWORD)v25 )
  {
    memmove(v24, *(const void **)(v17 + 120), v25);
    v23 = (char *)v86;
  }
  v27 = *(char **)(a2 + 72);
  v28 = (unsigned int *)(a2 + 64);
  v29 = *(_QWORD **)(v17 + 136);
  v30 = 0;
  while ( 1 )
  {
    v73 = v27;
    if ( v10 >= *(_DWORD *)(a2 + 16) )
    {
      break;
    }
    v39 = *((_DWORD *)v29 - 2);
    if ( v39 + v30 < v30 )
    {
      v32 = -1073741675;
      WdLogSingleEntry2(3LL, (__int64)this, -1073741675LL);
      WdLogGlobalForLineNumber = 8104;
      goto LABEL_39;
    }
    v28 = (unsigned int *)(a2 + 64);
    if ( v39 + v30 > *(_DWORD *)(a2 + 64) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 8113;
LABEL_41:
      v32 = -1073741801;
LABEL_39:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
      goto LABEL_26;
    }
    v40 = (const void *)*(v29 - 2);
    if ( v40 )
    {
      memmove(v27, v40, v39);
      v27 = v73;
      v23 = (char *)v86;
    }
    v41 = 96LL * v10;
    *(_DWORD *)&v23[v41] = 0;
    *(_QWORD *)&v23[v41 + 8] = 0LL;
    v42 = *((_DWORD *)v29 - 11);
    *(_DWORD *)&v23[v41 + 32] = 0;
    *(_DWORD *)&v23[v41 + 28] = (v42 >> 6) & 0xF;
    v43 = *((_DWORD *)v29 - 11);
    *(_QWORD *)&v23[v41 + 16] = v27;
    *(_DWORD *)&v23[v41 + 32] = v43 & 1 | (((v43 | (v43 >> 12)) & 2) != 0);
    *(_DWORD *)&v23[v41 + 24] = *((_DWORD *)v29 - 2);
    v44 = *((unsigned int *)v29 - 2);
    v27 += v44;
    v29 = (_QWORD *)*v29;
    v30 = v44 + v85;
    v85 += v44;
    ++v10;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
  Allocation = DXGDEVICE::CreateAllocation(
                 (ADAPTER_RENDER **)this,
                 (_EX_RUNDOWN_REF *)&v82,
                 0,
                 1,
                 (struct _DXGSHAREDALLOCOBJECT *)a4,
                 0LL,
                 a6,
                 a5,
                 a8,
                 a9,
                 a10,
                 0LL,
                 0LL,
                 0LL,
                 0,
                 0LL);
  v32 = Allocation;
  if ( Allocation < 0 )
  {
    WdLogSingleEntry1(3LL, Allocation);
    WdLogGlobalForLineNumber = 8144;
    goto LABEL_26;
  }
  hResource = v82.hResource;
  if ( !v82.hResource )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8149;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"KMCreateAlloc.hResource != 0", 8149LL, 0LL, 0LL, 0LL, 0LL);
    hResource = v82.hResource;
    v28 = (unsigned int *)(a2 + 64);
  }
  v34 = 0;
  v35 = *(_DWORD **)(a2 + 24);
  *v28 = v85;
  v36 = *(unsigned int *)(a2 + 16);
  *(_DWORD *)(a2 + 80) = hResource;
  if ( (_DWORD)v36 )
  {
    do
    {
      v37 = v34++;
      *v35 = *(&v82.pAllocationInfo->hAllocation + 24 * v37);
      v35 += 20;
      *((_QWORD *)v35 - 9) = *(_QWORD *)(a2 + 72)
                           + (unsigned int)(*((_DWORD *)&v82.pAllocationInfo->pPrivateDriverData + 24 * v37)
                                          - *(_DWORD *)(a2 + 72));
      *(v35 - 16) = *(&v82.pAllocationInfo->PrivateDriverDataSize + 24 * v37);
      v36 = *(unsigned int *)(a2 + 16);
    }
    while ( v34 < (unsigned int)v36 );
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    v47 = 4 * v36;
    if ( !is_mul_ok(v36, 4uLL) )
    {
      v47 = -1LL;
    }
    v74 = (unsigned int *)operator new[](v47, 0x4B677844u, POOL_FLAG_PAGED);
    v48 = v74;
    if ( !v74 )
    {
      v32 = -1073741801;
      goto LABEL_26;
    }
    v49 = *((_QWORD *)this + 2);
    v50 = *(_DWORD *)(v17 + 12);
    v84 = 0;
    v51 = *v28;
    v52 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(v49 + 16) + 4712LL);
    v53 = v50 >> 3;
    if ( (v53 & 1) != 0 )
    {
      v54 = *(_DWORD *)(a4 + 40);
    }
    else
    {
      v54 = *(_DWORD *)(v17 + 28);
    }
    v55 = Current;
    v32 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenResource(
            v52,
            Current,
            this,
            v53 & 1,
            v54,
            *(_DWORD *)(a2 + 16),
            v51,
            &v84,
            v74);
    if ( v32 < 0 )
    {
      goto LABEL_92;
    }
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v83, (struct _KTHREAD **)v55);
    v56 = (*(_DWORD *)(a2 + 80) >> 6) & 0xFFFFFF;
    if ( v56 < *((_DWORD *)v55 + 74) )
    {
      v57 = *((_QWORD *)v55 + 35);
      if ( ((*(_DWORD *)(a2 + 80) >> 25) & 0x60) == (*(_BYTE *)(v57 + 16LL * v56 + 8) & 0x60)
        && (*(_DWORD *)(v57 + 16LL * v56 + 8) & 0x2000) == 0 )
      {
        v58 = *(_DWORD *)(v57 + 16LL * v56 + 8) & 0x1F;
        if ( v58 )
        {
          if ( v58 == 4 )
          {
            v59 = *(_EX_RUNDOWN_REF **)(v57 + 16LL * v56);
            goto LABEL_66;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v59 = 0LL;
LABEL_66:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)v81, v59);
    if ( !v81[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 8195;
      v32 = -1073741811;
      goto LABEL_91;
    }
    v60 = 0;
    HIDWORD(v81[0][2].Ptr) = v84;
    while ( 1 )
    {
      if ( v60 >= *(_DWORD *)(a2 + 16) )
      {
LABEL_90:
        v48 = v74;
LABEL_91:
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(v81);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83);
LABEL_92:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v48);
        goto LABEL_26;
      }
      v61 = (*(_DWORD *)(*(_QWORD *)(a2 + 24) + 80LL * v60) >> 6) & 0xFFFFFF;
      if ( v61 >= *((_DWORD *)v55 + 74) )
      {
        goto LABEL_77;
      }
      v62 = *((_QWORD *)v55 + 35);
      if ( ((*(_DWORD *)(*(_QWORD *)(a2 + 24) + 80LL * v60) >> 25) & 0x60) != (*(_BYTE *)(v62 + 16LL * v61 + 8) & 0x60) )
      {
        goto LABEL_77;
      }
      if ( (*(_DWORD *)(v62 + 16LL * v61 + 8) & 0x2000) != 0 )
      {
        goto LABEL_77;
      }
      v63 = *(_DWORD *)(v62 + 16LL * v61 + 8) & 0x1F;
      if ( !v63 )
      {
        goto LABEL_77;
      }
      if ( v63 != 5 )
      {
        break;
      }
      v64 = *(_EX_RUNDOWN_REF **)(v62 + 16LL * v61);
LABEL_78:
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v76, v64);
      v65 = v76;
      if ( !v76 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 8206;
        v32 = -1073741811;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v76);
        goto LABEL_90;
      }
      v66 = v74[v60];
      LOBYTE(v76[16].Count) |= 4u;
      HIDWORD(v65[2].Ptr) = v66;
      v85 = v66;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
      {
        Count = v65[5].Count;
        if ( Count )
        {
          v77 = *(_QWORD *)(Count + 48);
          v78 = *(unsigned int *)(Count + 16);
        }
        else
        {
          v77 = 0LL;
          v78 = 0LL;
        }
        v81[1] = (_EX_RUNDOWN_REF *)LODWORD(v65[2].Count);
        if ( Count )
        {
          v79 = *(_QWORD *)(Count + 56);
        }
        else
        {
          v79 = 0LL;
        }
        v68 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
        CurrentProcessId = PsGetCurrentProcessId();
        McTemplateK0ppppppppppppq_EtwWriteTransfer(
          v79,
          &EventCreateDeviceAllocation,
          v70,
          CurrentProcessId,
          this,
          v68,
          v65);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v76);
      v55 = Current;
      ++v60;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_77:
    v64 = 0LL;
    goto LABEL_78;
  }
LABEL_26:
  v14 = v86;
LABEL_27:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
  return (unsigned int)v32;
}
