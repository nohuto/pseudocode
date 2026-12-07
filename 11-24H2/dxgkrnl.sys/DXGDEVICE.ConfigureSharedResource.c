/*
 * XREFs of ?ConfigureSharedResource@DXGDEVICE@@QEAAJEPEAXIE@Z
 * Callers:
 *     DxgkConfigureSharedResource
 * Callees:
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ConfigureSharedResourceHelper@DXGDEVICE@@QEAAJEPEAXPEAVDXGSHAREDRESOURCE@@EH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::ConfigureSharedResource(
        DXGDEVICE *this,
        char a2,
        void *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v6; // rbx
  struct DXGPROCESS *Current; // rbp
  unsigned int v10; // ecx
  __int64 v11; // r10
  int v12; // edx
  _EX_RUNDOWN_REF *v13; // rdx
  DXGDEVICE *Count; // r9
  unsigned int v15; // ebx
  __int64 v17; // r8
  _EX_RUNDOWN_REF *v18; // [rsp+70h] [rbp+8h] BYREF

  v6 = a4;
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5612;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 5612LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !(_DWORD)v6 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 5618;
    return v15;
  }
  Current = DXGPROCESS::GetCurrent();
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v10 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( v10 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_19;
  }
  v11 = *((_QWORD *)Current + 35);
  if ( (((unsigned int)v6 >> 25) & 0x60) != (*(_BYTE *)(v11 + 16LL * v10 + 8) & 0x60) )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(v11 + 16LL * v10 + 8) & 0x2000) != 0 )
  {
    goto LABEL_19;
  }
  v12 = *(_DWORD *)(v11 + 16LL * v10 + 8) & 0x1F;
  if ( !v12 )
  {
    goto LABEL_19;
  }
  if ( v12 != 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_19:
    v13 = 0LL;
    goto LABEL_11;
  }
  v13 = *(_EX_RUNDOWN_REF **)(v11 + 16LL * v10);
LABEL_11:
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v18, v13);
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( v18 )
  {
    Count = (DXGDEVICE *)v18[1].Count;
    if ( Count == this )
    {
      if ( (HIDWORD(v18->Ptr) & 1) != 0 )
      {
        v15 = DXGDEVICE::ConfigureSharedResourceHelper(this, a2, a3, (struct DXGSHAREDRESOURCE *)v18[7].Count, a5, 1);
      }
      else
      {
        v15 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, (__int64)v18, -1073741811LL);
        WdLogGlobalForLineNumber = 5657;
      }
    }
    else
    {
      v15 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, (__int64)v18, (__int64)Count, -1073741811LL);
      WdLogGlobalForLineNumber = 5644;
    }
  }
  else
  {
    v17 = v6;
    v15 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)this, v17, -1073741811LL);
    WdLogGlobalForLineNumber = 5630;
  }
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v18);
  return v15;
}
