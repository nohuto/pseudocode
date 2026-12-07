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

void __fastcall DXGPROCESSVM::DestroyVmProcess(DXGPROCESS **this)
{
  void *ProcessID; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  DXGPROCESS *v7; // rax
  DXGPROCESS *v8; // rcx
  unsigned int v9; // edx
  unsigned int v10; // [rsp+28h] [rbp-40h]

  if ( this[8] && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    ProcessID = DXGPROCESS::GetProcessID((DXGPROCESS *)this);
    v10 = *((_DWORD *)this + 122);
    McTemplateK0ppqqpppz_EtwWriteTransfer(
      v10,
      &EventDestroyDxgProcessVm,
      v4,
      this,
      ProcessID,
      v10,
      *((_DWORD *)this + 102),
      *(_QWORD *)(v4 + 88),
      this[75],
      *(_QWORD *)(*(_QWORD *)(v3 + 592) + 592LL),
      *(_QWORD *)(v3 + 624));
  }
  v5 = this + 76;
  v6 = *((_QWORD *)this[74] + 74);
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v6 + 128));
  v7 = this[76];
  if ( v7 )
  {
    if ( *((_QWORD **)v7 + 1) != v5 || (v8 = this[77], *(_QWORD **)v8 != v5) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v8 = v7;
    *((_QWORD *)v7 + 1) = v8;
    this[77] = 0LL;
    *v5 = 0LL;
  }
  *(_QWORD *)(v6 + 136) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 128), 0);
  KeLeaveCriticalRegion();
  v9 = *((_DWORD *)this + 159);
  if ( v9 )
  {
    DXGPROCESS::FreeResourceHandleNoRefSafe(this[74], v9);
    *((_DWORD *)this + 159) = 0;
  }
  DXGPROCESSVMWP::DecrementNumVmProcesses((DXGVIRTUALMACHINE **)this[74]);
  DXGPROCESS::ReleaseReference(this[74]);
  this[74] = 0LL;
}
