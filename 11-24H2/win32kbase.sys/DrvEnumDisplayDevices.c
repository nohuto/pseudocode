/*
 * XREFs of DrvEnumDisplayDevices
 * Callers:
 *     NtUserEnumDisplayDevices
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$invoke@P6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@wistd@@YA_J$$QEAP6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvGetDeviceFromName
 *     DrvpGetDeviceInterfaceName
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 *     PALLOCNOZ
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DrvEnumDisplayDevices(
        const UNICODE_STRING *a1,
        __int64 a2,
        int a3,
        void *a4,
        unsigned int a5,
        int a6)
{
  __int64 DeviceFromName; // r13
  int v8; // r15d
  int v9; // r12d
  unsigned int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  const wchar_t *v17; // r8
  _DEVICE_OBJECT *v18; // rax
  int v19; // r15d
  ULONG64 v20; // rcx
  unsigned int *v21; // rax
  SIZE_T v22; // rbx
  char *v23; // rsi
  _OWORD *v24; // r9
  int PruneFlag; // eax
  ULONG v26; // r15d
  __int64 v27; // r14
  SIZE_T v28; // rbx
  int v29; // eax
  __int64 Pool2; // rbx
  NTSTATUS v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // r14
  char *v34; // r15
  void *v35; // r14
  __int64 v37; // rcx
  int (__fastcall *v38)(char *, _QWORD, void **, PDEVICE_OBJECT *); // rbx
  __int64 v39; // rax
  ULONG v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  SIZE_T v43; // rcx
  PVOID v44; // r14
  NTSTATUS DeviceProperty; // eax
  int DeviceInterfaceName; // eax
  _QWORD *v47; // rax
  _DEVICE_OBJECT *v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rcx
  bool v61; // zf
  ULONG v62; // edx
  char v63; // r15
  PULONG ResultLength; // [rsp+20h] [rbp-2D8h]
  ULONG BufferLength; // [rsp+30h] [rbp-2C8h] BYREF
  _DWORD Length[3]; // [rsp+34h] [rbp-2C4h]
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-2B8h] BYREF
  PCUNICODE_STRING String1; // [rsp+48h] [rbp-2B0h]
  void *v69; // [rsp+50h] [rbp-2A8h] BYREF
  PDEVICE_OBJECT v70; // [rsp+58h] [rbp-2A0h] BYREF
  void *v71; // [rsp+60h] [rbp-298h]
  int v72; // [rsp+68h] [rbp-290h]
  int v73; // [rsp+6Ch] [rbp-28Ch]
  ULONG Tag; // [rsp+70h] [rbp-288h] BYREF
  PCUNICODE_STRING v75; // [rsp+78h] [rbp-280h] BYREF
  unsigned __int64 v76; // [rsp+80h] [rbp-278h] BYREF
  PVOID v77; // [rsp+88h] [rbp-270h] BYREF
  __int64 v78; // [rsp+90h] [rbp-268h] BYREF
  SIZE_T v79; // [rsp+98h] [rbp-260h] BYREF
  _BYTE v80[8]; // [rsp+A0h] [rbp-258h] BYREF
  unsigned int v81; // [rsp+A8h] [rbp-250h]
  PVOID P; // [rsp+B0h] [rbp-248h]
  PDEVICE_OBJECT v83; // [rsp+B8h] [rbp-240h] BYREF
  LONG_PTR (__stdcall *v84)(PVOID); // [rsp+C0h] [rbp-238h] BYREF
  void *v85; // [rsp+C8h] [rbp-230h] BYREF
  __int64 (__fastcall *v86[2])(_QWORD); // [rsp+D0h] [rbp-228h] BYREF
  _QWORD v87[2]; // [rsp+E0h] [rbp-218h] BYREF
  __m128i BackTrace[10]; // [rsp+F0h] [rbp-208h] BYREF
  __int128 v89; // [rsp+190h] [rbp-168h] BYREF
  int v90; // [rsp+1A0h] [rbp-158h]
  wchar_t PropertyBuffer[128]; // [rsp+1B0h] [rbp-148h] BYREF

  v71 = a4;
  Length[1] = a3;
  String1 = a1;
  v86[1] = (__int64 (__fastcall *)(_QWORD))a4;
  DeviceFromName = 0LL;
  Length[0] = 0;
  BufferLength = 0;
  DeviceObject = 0LL;
  v8 = 0;
  v72 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v69);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v70);
  v9 = 0;
  v73 = 0;
  v11 = v10;
  WdLogSingleEntry4(4LL, (__int64)a1, v10, v12, a5);
  WdLogGlobalForLineNumber = 11677;
  v16 = *(_QWORD *)(W32GetSessionState(v13) + 88);
  if ( !a1 )
  {
    DeviceFromName = *(_QWORD *)(v16 + 1096);
    if ( DeviceFromName )
    {
      do
      {
        if ( a6
          && ((*(_DWORD *)(DeviceFromName + 160) & 0x2000000) != 0
           || *(_WORD *)(W32GetUserSessionState(v15, v14) + 56328)
           && (v15 = *(unsigned __int16 *)(W32GetUserSessionState(v15, v14) + 56328),
               *(_WORD *)(DeviceFromName + 216) != (_WORD)v15)
           && (*(_DWORD *)(DeviceFromName + 160) & 0x4000008) == 0) )
        {
          --BufferLength;
        }
        else if ( BufferLength == Length[1] )
        {
          break;
        }
        DeviceFromName = *(_QWORD *)(DeviceFromName + 128);
        ++BufferLength;
      }
      while ( DeviceFromName );
      if ( DeviceFromName )
      {
        if ( *(_DWORD *)(v16 + 2920) )
        {
          v49 = *(_QWORD *)(W32GetSessionState(v15) + 88);
          if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v51, v50, v52)
            || !*(_QWORD *)(v49 + 2936)
            || (v55 = *(_QWORD *)(W32GetUserGdiSessionState(v53) + 40), PsGetCurrentProcess(v57, v56, v58, v59) == v55)
            || (v61 = !UserIsCurrentProcessDwm(v60, v14, (__int64)v17), v54 = 1, !v61) )
          {
            v54 = 0;
          }
          if ( v54 )
          {
            if ( (*(_BYTE *)(DeviceFromName + 160) & 8) == 0 )
            {
              v8 = 1;
            }
            v72 = v8;
          }
        }
        v18 = *(_DEVICE_OBJECT **)(DeviceFromName + 144);
        if ( !v18 || !*(_QWORD *)(DeviceFromName + 224) )
        {
          if ( !v8 )
          {
            v48 = *(_DEVICE_OBJECT **)(DeviceFromName + 136);
            if ( v48 )
            {
              v77 = 0LL;
              if ( (int)DrvForceChildDeviceReenumeration(v48, (struct _DEVICE_RELATIONS **)&v77) >= 0 )
              {
                DeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v77 + 1);
                ExFreePoolWithTag(v77, 0);
                if ( v70 )
                {
                  v83 = v70;
                  v84 = ObfDereferenceObject;
                  wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))&v84, &v83);
                }
                v70 = DeviceObject;
              }
            }
            else
            {
              WdLogSingleEntry0(5LL);
              WdLogGlobalForLineNumber = 11758;
            }
            goto LABEL_13;
          }
          v18 = *(_DEVICE_OBJECT **)(v16 + 2936);
        }
        DeviceObject = v18;
LABEL_13:
        v19 = Length[1];
        goto LABEL_14;
      }
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 11716;
LABEL_107:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>((__int64 *)&v70);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v69);
    return 3221225473LL;
  }
  if ( a6 == 1 )
  {
    v75 = 0LL;
    if ( (int)DrvProbeAndCaptureString((struct _UNICODE_STRING *)String1, (struct AUTO_FREE_STRING *)&v75) >= 0 )
    {
      DeviceFromName = DrvGetDeviceFromName(v75);
    }
    if ( v75 )
    {
      GreDeleteFastMutex((char *)v75);
    }
  }
  else
  {
    DeviceFromName = DrvGetDeviceFromName(String1);
  }
  if ( !DeviceFromName )
  {
    goto LABEL_107;
  }
  v81 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
    (EnsureMonitorDevices *)v80,
    (struct tagGRAPHICS_DEVICE *)DeviceFromName);
  v19 = Length[1];
  if ( Length[1] >= v81 )
  {
LABEL_151:
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v80);
    goto LABEL_107;
  }
  v89 = 0LL;
  v90 = 0;
  LODWORD(v89) = 0;
  v37 = (*((_BYTE *)P + 20 * v11) & 1) != 0;
  LODWORD(v89) = (*((_BYTE *)P + 20 * v11) & 1) != 0;
  if ( (*((_DWORD *)P + 5 * v11) & 2) == 0 )
  {
    v37 = (unsigned int)v37 | 2;
    LODWORD(v89) = v37;
  }
  if ( *((int *)P + 5 * v11) >= 0 )
  {
    LODWORD(v37) = v37 | 0x80000000;
    LODWORD(v89) = v37;
  }
  if ( (*((_DWORD *)P + 5 * v11) & 0x40000000) == 0 )
  {
    v37 = (unsigned int)v37 | 0x40000000;
    LODWORD(v89) = v37;
  }
  DWORD1(v89) = *((_DWORD *)P + 5 * v11 + 1);
  *((_QWORD *)&v89 + 1) = *(_QWORD *)((char *)P + 20 * v11 + 8);
  LOBYTE(v90) = *((_BYTE *)P + 20 * v11 + 16);
  v38 = *(int (__fastcall **)(char *, _QWORD, void **, PDEVICE_OBJECT *))(DxDdGetDxgkWin32kInterface(v37) + 456);
  if ( v69 )
  {
    v85 = v69;
    v86[0] = (__int64 (__fastcall *)(_QWORD))ObfDereferenceObject;
    wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>(v86, &v85);
  }
  v69 = 0LL;
  if ( v38((char *)&v89 + 8, DWORD1(v89), &v69, &DeviceObject) < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11799;
    goto LABEL_151;
  }
  v73 = v89 & 0xFFFFFFF;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_14:
  *(_QWORD *)&Length[1] = 0LL;
  if ( a6 == 1 )
  {
    v20 = MmUserProbeAddress;
    v21 = (unsigned int *)v71;
    if ( (unsigned __int64)v71 >= MmUserProbeAddress )
    {
      v21 = (unsigned int *)MmUserProbeAddress;
    }
    v22 = *v21;
    if ( (unsigned int)v22 > 0x348 )
    {
      v22 = 840LL;
    }
    Length[0] = v22;
    if ( (_DWORD)v22 )
    {
      v23 = (char *)Win32AllocPoolZInitImpl(256LL, (unsigned int)v22, 1936876615LL);
    }
    else
    {
      v23 = 0LL;
    }
    *(_QWORD *)&Length[1] = v23;
    if ( !v23 )
    {
      v9 = -1073741823;
      goto LABEL_61;
    }
  }
  else
  {
    v22 = 840LL;
    if ( *(_DWORD *)v71 < 0x348u )
    {
      v22 = *(unsigned int *)v71;
    }
    Length[0] = v22;
    v23 = (char *)v71;
    *(_QWORD *)&Length[1] = v71;
    memset(v71, 0, (unsigned int)v22);
  }
  if ( (unsigned int)v22 >= 4 )
  {
    *(_DWORD *)v23 = 4;
  }
  if ( (unsigned int)v22 >= 0x44 )
  {
    *(_DWORD *)v23 = 68;
    v24 = (_OWORD *)(DeviceFromName + 64);
    v20 = (ULONG64)(v23 + 4);
    if ( String1 )
    {
      LODWORD(ResultLength) = v19;
      swprintf_s((wchar_t *)v20, 0x20uLL, L"%ws\\Monitor%d", v24, ResultLength);
    }
    else
    {
      *(_OWORD *)v20 = *v24;
      *(_OWORD *)(v23 + 20) = *(_OWORD *)(DeviceFromName + 80);
      *(_OWORD *)(v23 + 36) = *(_OWORD *)(DeviceFromName + 96);
      *(_OWORD *)(v23 + 52) = *(_OWORD *)(DeviceFromName + 112);
    }
    *((_WORD *)v23 + 33) = 0;
  }
  if ( (unsigned int)v22 >= 0x144 )
  {
    *(_DWORD *)v23 = 324;
    *((_WORD *)v23 + 34) = 0;
    if ( String1 || v72 )
    {
      if ( DeviceObject )
      {
        v43 = 256LL;
        for ( BufferLength = 256; ; v43 = BufferLength )
        {
          v44 = PALLOCNOZ(v43, 1684301127LL, (__int64)v17);
          if ( !v44 )
          {
            v9 = -1073741670;
            goto LABEL_33;
          }
          DeviceProperty = IoGetDeviceProperty(
                             DeviceObject,
                             DevicePropertyDeviceDescription,
                             BufferLength,
                             v44,
                             &BufferLength);
          if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
          {
            break;
          }
          GreDeleteFastMutex((char *)v44);
        }
        if ( !DeviceProperty )
        {
          wcsncpy_s((wchar_t *)v23 + 34, 0x80uLL, (const wchar_t *)v44, 0x7FuLL);
        }
        GreDeleteFastMutex((char *)v44);
      }
    }
    else
    {
      v17 = *(const wchar_t **)(DeviceFromName + 208);
      if ( v17 )
      {
        wcsncpy_s((wchar_t *)v23 + 34, 0x80uLL, v17, 0x7FuLL);
      }
    }
LABEL_33:
    *((_WORD *)v23 + 161) = 0;
  }
  if ( (unsigned int)v22 >= 0x148 )
  {
    *(_DWORD *)v23 = 328;
    PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)DeviceFromName);
    v14 = *(unsigned int *)(DeviceFromName + 160);
    v20 = v14 | 0x80000;
    LODWORD(v14) = v14 & 0xFFF7FFFF;
    if ( !PruneFlag )
    {
      v14 = (unsigned int)v20;
    }
    *(_DWORD *)(DeviceFromName + 160) = v14;
    if ( String1 )
    {
      *((_DWORD *)v23 + 81) = v73;
    }
    else
    {
      v20 = (unsigned int)v14 & ((a5 & 2) != 0 ? 0xFFFFFFF : 254803967);
      *((_DWORD *)v23 + 81) = v20;
    }
  }
  if ( (unsigned int)v22 < 0x248 )
  {
    v33 = -1LL;
    goto LABEL_57;
  }
  *(_DWORD *)v23 = 584;
  *((_WORD *)v23 + 164) = 0;
  if ( (a5 & 1) != 0 )
  {
    if ( DeviceObject )
    {
      DeviceInterfaceName = DrvpGetDeviceInterfaceName(DeviceObject, v14, (__int64)v17, (wchar_t *)v23 + 164);
      v9 = DeviceInterfaceName;
      if ( DeviceInterfaceName < 0 )
      {
        WdLogSingleEntry1(5LL, DeviceInterfaceName);
        WdLogGlobalForLineNumber = 11988;
        goto LABEL_61;
      }
    }
LABEL_123:
    v33 = -1LL;
    goto LABEL_56;
  }
  if ( !DeviceObject )
  {
    goto LABEL_123;
  }
  v26 = 256;
  for ( BufferLength = 256; ; v26 = BufferLength )
  {
    if ( v26 )
    {
      v27 = W32GetUserSessionState(v20, v14) + 59520;
      Tag = 1684301127;
      v78 = 256LL;
      v28 = v26;
      v79 = v26;
      v29 = *(_DWORD *)v27;
      if ( !*(_DWORD *)v27 )
      {
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v26, 'ddeG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v27 + 112));
        }
        goto LABEL_47;
      }
      if ( v29 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v27,
               0x64646547u)
          && (unsigned __int64)v26 + 16 >= v26 )
        {
          v47 = ExAllocatePool2((POOL_FLAGS)(v78 | 2), v26 + 16LL, Tag);
          Pool2 = (__int64)v47;
          if ( !v47
            || (_InterlockedIncrement64((volatile signed __int64 *)(v27 + 112)),
                *v47 = 1684301127LL,
                Pool2 = (__int64)(v47 + 2),
                v47 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(NSInstrumentation::CPointerHashTable **)(v27 + 8),
              0x64646547uLL);
          }
          goto LABEL_47;
        }
        goto LABEL_166;
      }
      if ( v29 == 2 )
      {
        v76 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                (NSInstrumentation::CLeakTrackingAllocator *)v27,
                1684301127,
                &v76) )
        {
          v87[0] = &v78;
          v87[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                             v27,
                             (__int64)v87,
                             &v79);
LABEL_47:
          v26 = BufferLength;
          goto LABEL_48;
        }
        v63 = 0;
        if ( v28 < 0x1000 || (v28 & 0xFFF) != 0 )
        {
          v63 = 1;
          v28 += 16LL;
          v79 = v28;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v28, v62);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v27 + 128));
          memset(BackTrace, 0, sizeof(BackTrace));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( v63 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v27,
                   (unsigned __int64 *)Pool2,
                   v76,
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_47;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      v27,
                      Pool2,
                      v76,
                      BackTrace) )
          {
            goto LABEL_47;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v27 + 136));
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
      }
LABEL_166:
      Pool2 = 0LL;
      goto LABEL_47;
    }
    Pool2 = 0LL;
LABEL_48:
    if ( !Pool2 )
    {
      v9 = -1073741670;
      goto LABEL_105;
    }
    v31 = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, v26, (PVOID)Pool2, &BufferLength);
    if ( v31 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    GreDeleteFastMutex((char *)Pool2);
  }
  if ( v31 )
  {
    GreDeleteFastMutex((char *)Pool2);
LABEL_105:
    v33 = -1LL;
    goto LABEL_54;
  }
  v32 = 0;
  v33 = -1LL;
  if ( String1 )
  {
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( *(_WORD *)(Pool2 + 2 * v41) );
    if ( BufferLength > 2 * (unsigned __int64)(unsigned int)(v41 + 2) )
    {
      v32 = v41 + 1;
    }
  }
  wcsncpy_s((wchar_t *)v23 + 164, 0x80uLL, (const wchar_t *)(Pool2 + 2LL * v32), 0x7FuLL);
  GreDeleteFastMutex((char *)Pool2);
LABEL_54:
  if ( String1 )
  {
    *((_WORD *)v23 + 291) = 0;
    v39 = -1LL;
    do
    {
      ++v39;
    }
    while ( *(_WORD *)&v23[2 * v39 + 328] );
    v40 = v39 + 1;
    BufferLength = v40;
    if ( v40 < 0x7E )
    {
      *(_WORD *)&v23[2 * v40 + 326] = 92;
      IoGetDeviceProperty(
        DeviceObject,
        DevicePropertyDriverKeyName,
        2 * (127 - BufferLength),
        &v23[2 * BufferLength + 328],
        &BufferLength);
    }
  }
  v22 = Length[0];
LABEL_56:
  *((_WORD *)v23 + 291) = 0;
LABEL_57:
  if ( (unsigned int)v22 >= 0x348 )
  {
    *(_DWORD *)v23 = 840;
    v34 = v23 + 584;
    *((_WORD *)v23 + 292) = 0;
    if ( String1 )
    {
      if ( IoGetDeviceProperty(DeviceObject, DevicePropertyDriverKeyName, 0xFEu, PropertyBuffer, &BufferLength) >= 0 )
      {
        wcscpy_s((wchar_t *)v23 + 292, 0x80uLL, L"\\Registry\\Machine\\System\\CurrentControlSet");
        v42 = -1LL;
        do
        {
          ++v42;
        }
        while ( *(_WORD *)&v34[2 * v42] );
        BufferLength = v42;
        wcsncpy_s(
          (wchar_t *)&v23[2 * (unsigned int)v42 + 584],
          128LL - (unsigned int)v42,
          L"\\Control\\Class\\",
          (unsigned int)(127 - v42));
        do
        {
          ++v33;
        }
        while ( *(_WORD *)&v34[2 * v33] );
        BufferLength = v33;
        wcsncpy_s(
          (wchar_t *)&v23[2 * (unsigned int)v33 + 584],
          128LL - (unsigned int)v33,
          PropertyBuffer,
          (unsigned int)(127 - v33));
      }
    }
    else
    {
      DrvGetRegistryHandleFromDeviceMap(
        (unsigned __int16 *)DeviceFromName,
        3,
        0LL,
        (unsigned __int16 *)v23 + 292,
        0x80u,
        0LL);
    }
    *((_WORD *)v23 + 419) = 0;
  }
LABEL_61:
  v35 = v71;
  if ( v23 != v71 )
  {
    if ( v23 )
    {
      ProbeForWrite(v71, v22, 4u);
      memmove(v35, v23, v22);
      GreDeleteFastMutex(v23);
    }
  }
  WdLogSingleEntry1(5LL, v9);
  WdLogGlobalForLineNumber = 12121;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>((__int64 *)&v70);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v69);
  return (unsigned int)v9;
}
