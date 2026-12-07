/*
 * XREFs of ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGADAPTERALLOCATION_VGPU@@QEAA@XZ
 *     ??0DXGALLOCATION@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGADAPTERALLOCATION@@QEAAPEAXI@Z
 *     ??_GDXGALLOCATION@@QEAAPEAXI@Z
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CreateAllocationObjects(
        DXGDEVICE *this,
        int a2,
        struct DXGALLOCATION **a3,
        struct DXGRESOURCE *a4,
        struct DXGALLOCATION **a5)
{
  int v9; // edi
  __int64 v10; // rcx
  int v12; // esi
  _EX_RUNDOWN_REF *Pool2; // rax
  __int64 v14; // rbx
  DXGPUSHLOCK *v15; // r12
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  struct DXGALLOCATION *v19; // rax
  DXGADAPTERALLOCATION_VGPU *v20; // rax
  DXGADAPTERALLOCATION_VGPU *v21; // rcx
  bool v22; // zf
  DXGALLOCATION *v24; // rax
  __int64 v25; // rdx
  DXGADAPTERALLOCATION_VGPU *v26; // rax
  struct DXGALLOCATION *v27; // rbx
  struct DXGALLOCATION *v28; // rsi
  __int64 v29; // rdx
  void **v30; // rcx
  __int64 v31; // [rsp+90h] [rbp+8h]
  char v32; // [rsp+98h] [rbp+10h]
  struct DXGALLOCATION **v33; // [rsp+B0h] [rbp+28h]

  v9 = 0;
  v10 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2934;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      2934LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a3 = 0LL;
  *a5 = 0LL;
  if ( a4 && (*((_DWORD *)a4 + 1) & 1) != 0 )
  {
    v32 = 1;
    v33 = *(struct DXGALLOCATION ***)(*((_QWORD *)a4 + 7) + 144LL);
  }
  else
  {
    v32 = 0;
    v33 = 0LL;
  }
  v12 = a2 - 1;
  if ( v12 < 0 )
  {
    return 0LL;
  }
  do
  {
    if ( (*((_BYTE *)this + 1917) & 1) != 0 )
    {
      v24 = (DXGALLOCATION *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x88uLL);
      v14 = (__int64)v24;
      if ( !v24 )
      {
LABEL_30:
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 2960;
LABEL_31:
        v9 = -1073741801;
        goto LABEL_27;
      }
      DXGALLOCATION::DXGALLOCATION(v24, this);
      *(_DWORD *)(v14 + 72) |= 0x40000u;
      *(_DWORD *)(v14 + 96) = 0;
      *(_QWORD *)(v14 + 104) = 0LL;
      *(_QWORD *)(v14 + 120) = 0LL;
      *(_DWORD *)(v14 + 128) = 0;
    }
    else
    {
      Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x60uLL, 'KgxD');
      v14 = (__int64)Pool2;
      if ( !Pool2 )
      {
        goto LABEL_30;
      }
      Pool2[1].Count = (ULONG_PTR)this;
      LODWORD(Pool2[2].Count) = 0;
      Pool2[3].Count = 0LL;
      Pool2[4].Count = 0LL;
      Pool2[5].Count = 0LL;
      Pool2[6].Count = 0LL;
      Pool2[7].Count = 0LL;
      Pool2[8].Count = 0LL;
      LODWORD(Pool2[9].Count) = 0;
      Pool2[10].Count = 0LL;
      ExInitializeRundownProtection(Pool2 + 11);
    }
    v31 = *((_QWORD *)this + 5);
    v15 = (DXGPUSHLOCK *)(v31 + 248);
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v31 + 248), 0) )
    {
      DXGPUSHLOCK::LogEvent(v15, v16, v17);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v15, 0);
    }
    *(_QWORD *)(v31 + 256) = KeGetCurrentThread();
    *(_DWORD *)(v14 + 16) = HMGRTABLE::AllocHandle((unsigned int *)(v31 + 280), v14, 5, 0, 1);
    DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)v14);
    *(_QWORD *)(v31 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v15, 0);
    KeLeaveCriticalRegion();
    if ( !*(_DWORD *)(v14 + 16) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 2971;
      DXGALLOCATION::`scalar deleting destructor'((DXGALLOCATION *)v14, v25);
      goto LABEL_31;
    }
    *(_QWORD *)(v14 + 40) = a4;
    if ( !*a5 )
    {
      *a5 = (struct DXGALLOCATION *)v14;
    }
    v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v18 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v18 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8453;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        8453LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *(_QWORD *)(v14 + 56) = 0LL;
    v19 = *a3;
    *(_QWORD *)(v14 + 64) = *a3;
    if ( v19 )
    {
      *((_QWORD *)v19 + 7) = v14;
    }
    *a3 = (struct DXGALLOCATION *)v14;
    if ( v32 )
    {
      v22 = (*(_DWORD *)(v14 + 72) & 0x40000) == 0;
      v21 = (DXGADAPTERALLOCATION_VGPU *)(v33 - 6);
      v33 = (struct DXGALLOCATION **)v33[1];
      *(_QWORD *)(v14 + 48) = v21;
      if ( !v22 )
      {
        *(_DWORD *)(v14 + 120) = *((_DWORD *)v21 + 28);
      }
    }
    else
    {
      if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 209LL) )
      {
        v26 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
        if ( !v26 || (v21 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v26)) == 0LL )
        {
LABEL_32:
          WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
          WdLogGlobalForLineNumber = 3011;
          v9 = -1073741801;
          goto LABEL_27;
        }
      }
      else
      {
        v20 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
        v21 = v20;
        if ( !v20 )
        {
          goto LABEL_32;
        }
        *((_DWORD *)v20 + 1) = 0;
        *((_QWORD *)v20 + 1) = 0LL;
        *((_QWORD *)v20 + 2) = 0LL;
        *((_QWORD *)v20 + 4) = 0LL;
        *((_DWORD *)v20 + 10) = 0;
        *((_QWORD *)v20 + 7) = 0LL;
        *((_QWORD *)v20 + 6) = 0LL;
      }
      v22 = (*(_DWORD *)(v14 + 72) & 0x40000) == 0;
      *(_QWORD *)(v14 + 48) = v21;
      if ( !v22 )
      {
        *(_DWORD *)(v14 + 120) = *((_DWORD *)v21 + 28);
      }
    }
LABEL_27:
    --v12;
  }
  while ( v12 >= 0 );
  if ( v9 < 0 )
  {
    v27 = *a3;
    while ( v27 )
    {
      v28 = v27;
      v27 = (struct DXGALLOCATION *)*((_QWORD *)v27 + 8);
      ADAPTER_RENDER::FreeAllocationHandleAndWaitForZeroReferences(v21, v28, 0LL);
      v30 = (void **)*((_QWORD *)v28 + 6);
      if ( v30 && (!a4 || (*((_DWORD *)a4 + 1) & 1) == 0) )
      {
        DXGADAPTERALLOCATION::`scalar deleting destructor'(v30);
      }
      DXGALLOCATION::`scalar deleting destructor'(v28, v29);
    }
    *a3 = 0LL;
  }
  return (unsigned int)v9;
}
