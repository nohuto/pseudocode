/*
 * XREFs of ?RegisterDevice@GraphStreamingResourceManager@@UEAAJPEAUIAudioDeviceEndpoint@@PEAPEAUDeviceRegistrationToken__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ListKeyForDevice@@YAPEAUIUnknown@@PEAUIAudioDeviceEndpoint@@@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@@6@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?SetAt@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@@6@@ATL@@QEAAPEAU__POSITION@@AEBQEAUIUnknown@@AEBUListValue@DeviceRegistrations@GraphStreamingResourceManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GraphStreamingResourceManager::RegisterDevice(
        GraphStreamingResourceManager *this,
        struct IAudioDeviceEndpoint *a2,
        struct DeviceRegistrationToken__ **a3)
{
  struct DeviceRegistrationToken__ **v3; // r12
  struct IAudioDeviceEndpoint *v4; // r13
  GraphStreamingResourceManager *v5; // r14
  _RTL_CRITICAL_SECTION *v6; // rbx
  struct IUnknown *v7; // rax
  struct IUnknown *v8; // rsi
  __int64 v9; // r15
  __int64 v10; // rdi
  int v11; // r14d
  __int64 i; // rdi
  ATL::CAtlException *v14; // rbx
  __int64 v15; // [rsp+20h] [rbp-88h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+28h] [rbp-80h]
  struct IUnknown *v17; // [rsp+30h] [rbp-78h]
  char *v18; // [rsp+38h] [rbp-70h]
  ATL::CAtlException *v19; // [rsp+48h] [rbp-60h] BYREF
  __int128 v20; // [rsp+50h] [rbp-58h] BYREF
  __int64 v21; // [rsp+60h] [rbp-48h]
  struct IUnknown *v25; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = this;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v16 = v6;
  v7 = ListKeyForDevice(v4);
  v8 = v7;
  v17 = v7;
  v9 = (__int64)v5 + 200;
  v18 = (char *)v5 + 200;
  v10 = *((_QWORD *)v5 + 25);
  if ( v10 )
  {
    for ( i = *(_QWORD *)(v10 + 8LL * ((unsigned int)v7 % *((_DWORD *)v5 + 54)));
          i && (*(_DWORD *)(i + 40) != (_DWORD)v7 || *(struct IUnknown **)i != v7);
          i = *(_QWORD *)(i + 32) )
    {
      ;
    }
    if ( i )
    {
      _InterlockedIncrement((volatile signed __int32 *)(i + 8));
      goto LABEL_15;
    }
  }
  try
  {
    v20 = 0LL;
    v21 = 0LL;
    LODWORD(v20) = 1;
    v25 = v7;
    i = ATL::CAtlMap<IUnknown *,GraphStreamingResourceManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<GraphStreamingResourceManager::DeviceRegistrations::ListValue>>::SetAt(
          (__int64)v5 + 200,
          &v25,
          (__int64)&v20);
    v15 = i;
  }
  catch ( ATL::CAtlException *v19 )
  {
    v14 = v19;
    if ( *(_DWORD *)v19 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v25) = *(_DWORD *)v14;
    v11 = (int)v25;
    i = v15;
    v6 = v16;
    v8 = v17;
    v9 = (__int64)v18;
    if ( (int)v25 < 0 )
    {
      goto LABEL_4;
    }
    v5 = this;
    v3 = a3;
    v4 = a2;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, struct IAudioDeviceEndpoint *, __int64))(*((_QWORD *)v5 - 1) + 64LL))(
          (__int64)v5 - 8,
          v4,
          i + 16);
  if ( v11 >= 0 )
  {
LABEL_15:
    *v3 = (struct DeviceRegistrationToken__ *)i;
    v11 = 0;
    goto LABEL_6;
  }
LABEL_4:
  if ( i )
  {
    ATL::CAtlMap<IUnknown *,GraphStreamingResourceManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<GraphStreamingResourceManager::DeviceRegistrations::ListValue>>::RemoveAtPos(
      v9,
      i);
  }
LABEL_6:
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  if ( v8 )
  {
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v11;
}
