/*
 * XREFs of DxgGetCaptureAddressCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgGetCaptureAddressCB(union _LARGE_INTEGER *a1)
{
  struct DXGPROCESS *Current; // rdi
  unsigned int v3; // ecx
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // ecx
  int v7; // ecx
  _EX_RUNDOWN_REF *v8; // rdx
  ADAPTER_RENDER *v9; // rcx
  bool v10; // cf
  _EX_RUNDOWN_REF *v11; // rax
  __int64 v12; // r9
  ULONG_PTR Count; // r8
  _EX_RUNDOWN_REF *v15; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp+7h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp+Fh] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v17);
  a1->HighPart = 0;
  a1[1].QuadPart = 0LL;
  Current = DXGPROCESS::GetCurrent();
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v16, (struct _KTHREAD **)Current);
  v3 = (a1->LowPart >> 6) & 0xFFFFFF;
  if ( v3 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_7;
  }
  v4 = *((_QWORD *)Current + 35);
  v5 = 2LL * v3;
  v6 = *(_DWORD *)(v4 + 16LL * v3 + 8);
  if ( ((a1->LowPart >> 25) & 0x60) != (v6 & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (v6 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v7 = v6 & 0x1F;
  if ( !v7 )
  {
    goto LABEL_7;
  }
  if ( v7 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v8 = 0LL;
    goto LABEL_8;
  }
  v8 = *(_EX_RUNDOWN_REF **)(v4 + 8 * v5);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v15, v8);
  if ( v15 )
  {
    v9 = *(ADAPTER_RENDER **)(v15[1].Count + 16);
    if ( v9 && ADAPTER_RENDER::IsCoreResourceSharedOwner(v9) )
    {
      v10 = KeGetCurrentIrql() < 2u;
      v11 = v15;
      if ( !v10 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(v15[1].Count + 16) + 16LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
        {
          WdLogSingleEntry5(0LL, 275LL, 20LL, v12, 0LL, 0LL);
          v11 = v15;
          WdLogGlobalForLineNumber = 474;
        }
      }
      Count = v11[6].Count;
      if ( (*(_DWORD *)(Count + 4) & 0x20) != 0 && (v11[9].Count & 0x800) != 0 )
      {
        VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
          *(VIDMM_EXPORT **)(*(_QWORD *)(v11[1].Count + 16) + 760LL),
          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v11[1].Count + 16) + 768LL),
          *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(Count + 8),
          (unsigned int *)&a1->HighPart,
          a1 + 1,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v15);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
        DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v17);
        return 0LL;
      }
      WdLogSingleEntry1(3LL, a1->LowPart);
      WdLogGlobalForLineNumber = 482;
    }
    else
    {
      WdLogSingleEntry1(3LL, a1->LowPart);
      WdLogGlobalForLineNumber = 463;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v15);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
    DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v17);
  }
  else
  {
    WdLogSingleEntry1(3LL, a1->LowPart);
    WdLogGlobalForLineNumber = 452;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v15);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
    if ( v17[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  return 3221225485LL;
}
