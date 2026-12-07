/*
 * XREFs of ?RegisterProcess@CpuManager@@UEAAJPEAXPEAPEAUProcessRegistrationToken__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?GetNode@?$CAtlMap@KUListValue@HandleRegistrations@CpuManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@CpuManager@@@5@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@CpuManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@CpuManager@@@6@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?SetAt@?$CAtlMap@KUListValue@HandleRegistrations@CpuManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@CpuManager@@@5@@ATL@@QEAAPEAU__POSITION@@KAEBUListValue@HandleRegistrations@CpuManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CpuManager::RegisterProcess(CpuManager *this, void *a2, struct ProcessRegistrationToken__ **a3)
{
  struct ProcessRegistrationToken__ **v3; // r15
  void *v4; // r12
  CpuManager *v5; // rdi
  DWORD ProcessId; // r13d
  int v7; // esi
  __int64 v8; // r14
  __int64 Node; // rax
  __int64 v10; // rbx
  unsigned int *v12; // rbx
  int v13; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+38h] [rbp-70h]
  char *v15; // [rsp+40h] [rbp-68h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+48h] [rbp-60h] BYREF
  __int128 v17; // [rsp+50h] [rbp-58h] BYREF
  ATL::CAtlException *v18; // [rsp+60h] [rbp-48h] BYREF
  int v22; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = this;
  ProcessId = GetProcessId(a2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 16));
  v16 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 16);
  v7 = (*(__int64 (__fastcall **)(CpuManager *))(*(_QWORD *)v5 + 128LL))(v5);
  if ( v7 < 0 )
  {
    goto LABEL_12;
  }
  v14 = 0LL;
  v8 = (__int64)v5 + 56;
  v15 = (char *)v5 + 56;
  v13 = 0;
  v22 = 0;
  Node = ATL::CAtlMap<unsigned long,CpuManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<CpuManager::HandleRegistrations::ListValue>>::GetNode(
           (__int64)v5 + 56,
           ProcessId,
           &v13,
           (unsigned int *)&v22,
           &v17);
  v10 = Node;
  if ( Node )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Node + 8));
    goto LABEL_11;
  }
  try
  {
    v17 = 0LL;
    LODWORD(v17) = 1;
    v10 = ATL::CAtlMap<unsigned long,CpuManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<CpuManager::HandleRegistrations::ListValue>>::SetAt(
            (__int64)v5 + 56,
            ProcessId,
            &v17);
    v14 = v10;
  }
  catch ( ATL::CAtlException *v18 )
  {
    v12 = (unsigned int *)v18;
    if ( *(_DWORD *)v18 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v22 = *v12;
    v7 = v22;
    v5 = this;
    v10 = v14;
    v8 = (__int64)v15;
    if ( v22 < 0 )
    {
      goto LABEL_7;
    }
    v3 = a3;
    v4 = a2;
  }
  v7 = (*(__int64 (__fastcall **)(CpuManager *, void *, __int64))(*(_QWORD *)v5 + 80LL))(v5, v4, v10 + 16);
  if ( v7 >= 0 )
  {
LABEL_11:
    *v3 = (struct ProcessRegistrationToken__ *)v10;
    v7 = 0;
    goto LABEL_12;
  }
LABEL_7:
  if ( v10 )
  {
    ATL::CAtlMap<IUnknown *,CpuManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<CpuManager::DeviceRegistrations::ListValue>>::RemoveAtPos(
      v8,
      v10);
  }
  (*(void (__fastcall **)(CpuManager *))(*(_QWORD *)v5 + 136LL))(v5);
LABEL_12:
  CSAutoLock<1>::~CSAutoLock<1>(&v16);
  return (unsigned int)v7;
}
