/*
 * XREFs of DxgGetHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

ULONG_PTR __fastcall DxgGetHandleDataCB(unsigned int *a1)
{
  struct DXGPROCESS *Current; // rsi
  __int64 v3; // rcx
  ULONG_PTR Count; // rbx
  unsigned int v5; // ecx
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // ecx
  _EX_RUNDOWN_REF *v9; // rdx
  KIRQL v10; // al
  _EX_RUNDOWN_REF *v11; // rdx
  __int64 v12; // r9
  _EX_RUNDOWN_REF *v13; // rdx
  unsigned int v15; // eax
  __int64 v16; // r9
  _EX_RUNDOWN_REF *v17; // rdx
  KIRQL CurrentIrql; // al
  _EX_RUNDOWN_REF *v19; // rdx
  __int64 v20; // r9
  _EX_RUNDOWN_REF *v21; // rdx
  _EX_RUNDOWN_REF *v22; // [rsp+58h] [rbp-19h] BYREF
  _EX_RUNDOWN_REF *v23; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v25[56]; // [rsp+80h] [rbp+Fh] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v25);
  Current = DXGPROCESS::GetCurrent();
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v24, (struct _KTHREAD **)Current);
  v3 = (int)a1[1];
  Count = 0LL;
  if ( (_DWORD)v3 != 1 )
  {
    if ( (_DWORD)v3 != 2 )
    {
      WdLogSingleEntry1(3LL, v3);
      WdLogGlobalForLineNumber = 154;
      goto LABEL_42;
    }
    v15 = (*a1 >> 6) & 0xFFFFFF;
    if ( v15 < *((_DWORD *)Current + 74)
      && (v16 = *((_QWORD *)Current + 35), ((*a1 >> 25) & 0x60) == (*(_BYTE *)(v16 + 16LL * v15 + 8) & 0x60))
      && (*(_DWORD *)(v16 + 16LL * v15 + 8) & 0x6000) != 0x2000
      && (*(_DWORD *)(v16 + 16LL * v15 + 8) & 0x1F) == 4 )
    {
      v17 = *(_EX_RUNDOWN_REF **)(v16 + 16LL * v15);
    }
    else
    {
      v17 = 0LL;
    }
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v23, v17);
    if ( v23 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v19 = v23;
      if ( CurrentIrql >= 2u )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(v23[1].Count + 16) + 16LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
        {
          WdLogSingleEntry5(0LL, 275LL, 20LL, v20, 0LL, 0LL);
          v19 = v23;
          WdLogGlobalForLineNumber = 121;
        }
      }
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v19[1].Count + 16) + 16LL)) )
      {
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 132;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"WDDM2 driver calls WDDM1.x DDI!",
            132LL,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_40:
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v23);
          goto LABEL_42;
        }
        v21 = v23;
      }
      if ( (HIDWORD(v21->Ptr) & 1) != 0 )
      {
        Count = *(_QWORD *)(v21[7].Count + 16);
      }
      else
      {
        Count = v21[7].Count;
      }
      goto LABEL_40;
    }
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 148;
    goto LABEL_40;
  }
  v5 = (*a1 >> 6) & 0xFFFFFF;
  if ( v5 < *((_DWORD *)Current + 74)
    && (v6 = *((_QWORD *)Current + 35),
        v7 = 2LL * v5,
        v8 = *(_DWORD *)(v6 + 16LL * v5 + 8),
        ((*a1 >> 25) & 0x60) == (v8 & 0x60))
    && (v8 & 0x6000) != 0x2000
    && (v8 & 0x1F) == 5 )
  {
    v9 = *(_EX_RUNDOWN_REF **)(v6 + 8 * v7);
  }
  else
  {
    v9 = 0LL;
  }
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v22, v9);
  if ( v22 )
  {
    v10 = KeGetCurrentIrql();
    v11 = v22;
    if ( v10 >= 2u )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(v22[1].Count + 16) + 16LL);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
      {
        WdLogSingleEntry5(0LL, 275LL, 20LL, v12, 0LL, 0LL);
        v11 = v22;
        WdLogGlobalForLineNumber = 78;
      }
    }
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v11[1].Count + 16) + 16LL)) )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 89;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"WDDM2 driver calls WDDM1.x DDI!",
          89LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v22);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
        DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v25);
        return 0LL;
      }
      v13 = v22;
    }
    if ( (a1[2] & 1) != 0 )
    {
      Count = v13[4].Count;
    }
    else
    {
      Count = *(_QWORD *)(v13[6].Count + 16);
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 105;
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v22);
LABEL_42:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v25);
  return Count;
}
