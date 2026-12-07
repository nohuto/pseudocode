/*
 * XREFs of DxgEnumHandleChildrenCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgEnumHandleChildrenCB(unsigned int *a1)
{
  struct DXGPROCESS *Current; // rax
  unsigned int v3; // esi
  struct DXGPROCESS *v4; // r15
  volatile signed __int32 *v5; // rdi
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ecx
  _EX_RUNDOWN_REF *v12; // rdx
  __int64 v14; // r9
  unsigned int v15; // ecx
  ULONG_PTR Count; // rax
  _EX_RUNDOWN_REF *v17; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v19[56]; // [rsp+70h] [rbp-1h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v19);
  Current = DXGPROCESS::GetCurrent();
  v3 = *a1;
  v4 = Current;
  v5 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v6 = 0;
  v7 = (v3 >> 6) & 0xFFFFFF;
  if ( v7 >= *((_DWORD *)v4 + 74) )
  {
    goto LABEL_7;
  }
  v8 = *((_QWORD *)v4 + 35);
  v9 = 2LL * v7;
  v10 = *(_DWORD *)(v8 + 16LL * v7 + 8);
  if ( ((v3 >> 25) & 0x60) != (v10 & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (v10 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v11 = v10 & 0x1F;
  if ( !v11 )
  {
    goto LABEL_7;
  }
  if ( v11 != 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v12 = 0LL;
    goto LABEL_8;
  }
  v12 = *(_EX_RUNDOWN_REF **)(v8 + 8 * v9);
LABEL_8:
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v17, v12);
  _InterlockedDecrement(v5 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v5, 0);
  KeLeaveCriticalRegion();
  if ( v17 )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v17[1].Count + 16) + 16LL);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
      {
        WdLogSingleEntry5(0LL, 275LL, 20LL, v14, 0LL, 0LL);
        WdLogGlobalForLineNumber = 401;
      }
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)&v17[10], 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
    v15 = 0;
    Count = v17[3].Count;
    while ( v15 < a1[1] )
    {
      if ( !Count )
      {
        goto LABEL_20;
      }
      Count = *(_QWORD *)(Count + 64);
      ++v15;
    }
    if ( Count )
    {
      v6 = *(_DWORD *)(Count + 16);
    }
LABEL_20:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
    DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
    return v6;
  }
  else
  {
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 390;
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
    DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
    return 0LL;
  }
}
