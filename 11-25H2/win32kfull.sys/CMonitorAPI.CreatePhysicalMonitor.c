/*
 * XREFs of ?CreatePhysicalMonitor@CMonitorAPI@@QEAAJAEAU_LUID@@KPEAPEAX@Z
 * Callers:
 *     ?CreatePhysicalMonitor@@YAJAEAU_LUID@@KPEAPEAX@Z
 * Callees:
 *     ?AddHandleToTable@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAVCPhysicalMonitorHandle@@PEAPEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CMonitorAPI::CreatePhysicalMonitor(CMonitorAPI *this, struct _LUID *a2, unsigned int a3, void **a4)
{
  PVOID Pool2; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebx
  void *v12; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-8h] BYREF
  int v14; // [rsp+50h] [rbp+20h] BYREF

  OPM::CAutoMutex::CAutoMutex((__int64)v13, (__int64)this);
  v12 = 0LL;
  v14 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x60uLL, 'c2iG');
  v9 = (__int64)Pool2;
  if ( Pool2 )
  {
    OPM::CMonitorPDO::CMonitorPDO((__int64)Pool2, (__int64)a2, a3, (__int64)&v14);
    *(_QWORD *)v9 = &CPhysicalMonitorHandle::`vftable';
    OPM::CMutex::CMutex(v9 + 72, (__int64)&v14);
    *(_QWORD *)(v9 + 80) = 0LL;
    *(_DWORD *)(v9 + 88) = 0;
    if ( v14 < 0
      || (v14 = OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::AddHandleToTable((__int64)this + 8, v9, &v12),
          v10 = v14,
          v14 < 0) )
    {
      (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1LL);
      v10 = v14;
    }
    else
    {
      *a4 = v12;
    }
  }
  else
  {
    v10 = -1073741801;
    v14 = -1073741801;
  }
  OPM::CAutoMutex::~CAutoMutex((__int64)v13);
  return v10;
}
