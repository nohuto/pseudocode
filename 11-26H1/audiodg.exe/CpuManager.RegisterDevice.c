/*
 * XREFs of ?RegisterDevice@CpuManager@@UEAAJPEAUIAudioDeviceEndpoint@@PEAPEAUDeviceRegistrationToken__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z
 *     ?GetNode@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@CpuManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@CpuManager@@@6@@ATL@@AEBAPEAVCNode@12@AEBQEAUIUnknown@@AEAI1AEAPEAV312@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ListKeyForDevice@@YAPEAUIUnknown@@PEAUIAudioDeviceEndpoint@@@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@CpuManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@CpuManager@@@6@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?SetAt@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@CpuManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@CpuManager@@@6@@ATL@@QEAAPEAU__POSITION@@AEBQEAUIUnknown@@AEBUListValue@DeviceRegistrations@CpuManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CpuManager::RegisterDevice(
        CpuManager *this,
        struct IAudioDeviceEndpoint *a2,
        struct DeviceRegistrationToken__ **a3)
{
  struct DeviceRegistrationToken__ **v3; // r15
  struct IAudioDeviceEndpoint *v4; // r12
  CpuManager *v5; // rsi
  _RTL_CRITICAL_SECTION *v6; // rbx
  int v7; // ebx
  struct IUnknown *v8; // rax
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 Node; // rax
  __int64 v12; // rdi
  ATL::CAtlException *v14; // rbx
  int v15; // [rsp+30h] [rbp-88h] BYREF
  __int64 v16; // [rsp+38h] [rbp-80h]
  __int64 v17; // [rsp+40h] [rbp-78h] BYREF
  char *v18; // [rsp+48h] [rbp-70h]
  __int64 v19; // [rsp+50h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+58h] [rbp-60h] BYREF
  __int128 v21; // [rsp+60h] [rbp-58h] BYREF
  ATL::CAtlException *v22; // [rsp+70h] [rbp-48h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = this;
  v17 = 0LL;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v20 = v6;
  v7 = (*(__int64 (__fastcall **)(CpuManager *))(*(_QWORD *)v5 + 128LL))(v5);
  if ( v7 < 0 )
  {
    goto LABEL_12;
  }
  v16 = 0LL;
  v8 = ListKeyForDevice(v4);
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v17, (__int64)v8);
  v9 = (__int64)v5 + 200;
  v18 = (char *)v5 + 200;
  v10 = v17;
  v19 = v17;
  v15 = 0;
  LODWORD(v26) = 0;
  Node = ATL::CAtlMap<IUnknown *,CpuManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<CpuManager::DeviceRegistrations::ListValue>>::GetNode(
           (__int64)v5 + 200,
           (unsigned int *)&v19,
           &v15,
           (unsigned int *)&v26,
           &v21);
  v12 = Node;
  if ( Node )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Node + 8));
    goto LABEL_11;
  }
  v21 = 0LL;
  LODWORD(v21) = 1;
  try
  {
    v26 = v10;
    v12 = ATL::CAtlMap<IUnknown *,CpuManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<CpuManager::DeviceRegistrations::ListValue>>::SetAt(
            (__int64)v5 + 200,
            (unsigned int *)&v26,
            &v21);
    v16 = v12;
  }
  catch ( ATL::CAtlException *v22 )
  {
    v14 = v22;
    if ( *(_DWORD *)v22 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v26) = *(_DWORD *)v14;
    v7 = v26;
    v5 = this;
    v12 = v16;
    v9 = (__int64)v18;
    if ( (int)v26 < 0 )
    {
      goto LABEL_7;
    }
    v3 = a3;
    v4 = a2;
  }
  v7 = (*(__int64 (__fastcall **)(CpuManager *, struct IAudioDeviceEndpoint *, __int64))(*(_QWORD *)v5 + 112LL))(
         v5,
         v4,
         v12 + 16);
  if ( v7 >= 0 )
  {
LABEL_11:
    *v3 = (struct DeviceRegistrationToken__ *)v12;
    v7 = 0;
    goto LABEL_12;
  }
LABEL_7:
  if ( v12 )
  {
    ATL::CAtlMap<IUnknown *,CpuManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<CpuManager::DeviceRegistrations::ListValue>>::RemoveAtPos(
      v9,
      v12);
  }
  (*(void (__fastcall **)(CpuManager *))(*(_QWORD *)v5 + 136LL))(v5);
LABEL_12:
  CSAutoLock<1>::~CSAutoLock<1>(&v20);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
  return (unsigned int)v7;
}
