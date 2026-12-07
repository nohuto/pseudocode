/*
 * XREFs of ?DestroyVmProcess@DXGPROCESSVM@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DecrementNumVmProcesses@DXGPROCESSVMWP@@QEAAXXZ
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     McTemplateK0ppqqpppz_EtwWriteTransfer
 */

void __fastcall DXGPROCESSVM::DestroyVmProcess(DXGPROCESSVM *this)
{
  __int64 v1; // rsi
  __int64 v3; // r15
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // ebp
  int v8; // r14d
  __int64 ProcessID; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // rcx
  unsigned int v16; // edx

  v1 = *((_QWORD *)this + 8);
  if ( v1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v3 = *((_QWORD *)this + 78);
    v4 = *((_QWORD *)this + 75);
    v5 = *(_QWORD *)(v1 + 88);
    v6 = *(_QWORD *)(*((_QWORD *)this + 74) + 592LL);
    v7 = *((_DWORD *)this + 102);
    v8 = *((_DWORD *)this + 122);
    ProcessID = DXGPROCESS::GetProcessID(this);
    McTemplateK0ppqqpppz_EtwWriteTransfer(v10, &EventDestroyDxgProcessVm, v11, this, ProcessID, v8, v7, v5, v4, v6, v3);
  }
  v12 = (_QWORD *)((char *)this + 608);
  v13 = *(_QWORD *)(*((_QWORD *)this + 74) + 592LL);
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v13 + 128));
  v14 = *((_QWORD *)this + 76);
  if ( v14 )
  {
    if ( *(_QWORD **)(v14 + 8) != v12 || (v15 = (_QWORD *)*((_QWORD *)this + 77), (_QWORD *)*v15 != v12) )
    {
      __fastfail(3u);
    }
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    *((_QWORD *)this + 77) = 0LL;
    *v12 = 0LL;
  }
  *(_QWORD *)(v13 + 136) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 128), 0);
  KeLeaveCriticalRegion();
  v16 = *((_DWORD *)this + 159);
  if ( v16 )
  {
    DXGPROCESS::FreeResourceHandleNoRefSafe(*((DXGPROCESS **)this + 74), v16);
    *((_DWORD *)this + 159) = 0;
  }
  DXGPROCESSVMWP::DecrementNumVmProcesses(*((DXGVIRTUALMACHINE ***)this + 74));
  DXGPROCESS::ReleaseReference(*((DXGPROCESS **)this + 74));
  *((_QWORD *)this + 74) = 0LL;
}
