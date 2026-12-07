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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rsi
  const wchar_t *v20; // r8
  __int64 v21; // r9
  _DEVICE_OBJECT *v22; // rax
  int v23; // r15d
  ULONG64 v24; // rcx
  unsigned int *v25; // rax
  SIZE_T v26; // rbx
  char *v27; // rsi
  _OWORD *v28; // r9
  int PruneFlag; // eax
  ULONG v30; // r15d
  __int64 v31; // r14
  SIZE_T v32; // rbx
  int v33; // eax
  __int64 Pool2; // rbx
  NTSTATUS v35; // eax
  unsigned int v36; // r8d
  __int64 v37; // r14
  char *v38; // r15
  void *v39; // r14
  int v41; // ecx
  int (__fastcall *v42)(char *, _QWORD, void **, PDEVICE_OBJECT *); // rbx
  __int64 v43; // rax
  ULONG v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  SIZE_T v50; // rcx
  PVOID v51; // r14
  NTSTATUS DeviceProperty; // eax
  int DeviceInterfaceName; // eax
  _QWORD *v54; // rax
  _DEVICE_OBJECT *v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rcx
  bool v67; // zf
  ULONG v68; // edx
  char v69; // r15
  PULONG ResultLength; // [rsp+20h] [rbp-2D8h]
  ULONG BufferLength; // [rsp+30h] [rbp-2C8h] BYREF
  _DWORD Length[3]; // [rsp+34h] [rbp-2C4h]
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-2B8h] BYREF
  PCUNICODE_STRING String1; // [rsp+48h] [rbp-2B0h]
  void *v75; // [rsp+50h] [rbp-2A8h] BYREF
  PDEVICE_OBJECT v76; // [rsp+58h] [rbp-2A0h] BYREF
  void *v77; // [rsp+60h] [rbp-298h]
  int v78; // [rsp+68h] [rbp-290h]
  int v79; // [rsp+6Ch] [rbp-28Ch]
  ULONG Tag; // [rsp+70h] [rbp-288h] BYREF
  PCUNICODE_STRING v81; // [rsp+78h] [rbp-280h] BYREF
  unsigned __int64 v82; // [rsp+80h] [rbp-278h] BYREF
  PVOID v83; // [rsp+88h] [rbp-270h] BYREF
  __int64 v84; // [rsp+90h] [rbp-268h] BYREF
  SIZE_T v85; // [rsp+98h] [rbp-260h] BYREF
  _BYTE v86[8]; // [rsp+A0h] [rbp-258h] BYREF
  unsigned int v87; // [rsp+A8h] [rbp-250h]
  PVOID P; // [rsp+B0h] [rbp-248h]
  PDEVICE_OBJECT v89; // [rsp+B8h] [rbp-240h] BYREF
  LONG_PTR (__stdcall *v90)(PVOID); // [rsp+C0h] [rbp-238h] BYREF
  void *v91; // [rsp+C8h] [rbp-230h] BYREF
  __int64 (__fastcall *v92[2])(_QWORD); // [rsp+D0h] [rbp-228h] BYREF
  _QWORD v93[2]; // [rsp+E0h] [rbp-218h] BYREF
  __m128i BackTrace[10]; // [rsp+F0h] [rbp-208h] BYREF
  __int128 v95; // [rsp+190h] [rbp-168h] BYREF
  int v96; // [rsp+1A0h] [rbp-158h]
  wchar_t PropertyBuffer[128]; // [rsp+1B0h] [rbp-148h] BYREF

  v77 = a4;
  Length[1] = a3;
  String1 = a1;
  v92[1] = (__int64 (__fastcall *)(_QWORD))a4;
  DeviceFromName = 0LL;
  Length[0] = 0;
  BufferLength = 0;
  DeviceObject = 0LL;
  v8 = 0;
  v78 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v75);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v76);
  v9 = 0;
  v79 = 0;
  v11 = v10;
  WdLogSingleEntry4(4LL, (__int64)a1, v10, v12, a5);
  WdLogGlobalForLineNumber = 11677;
  v19 = *(_QWORD *)(W32GetSessionState(v14, v13, v15, v16) + 88);
  if ( !a1 )
  {
    DeviceFromName = *(_QWORD *)(v19 + 1096);
    if ( DeviceFromName )
    {
      do
      {
        if ( a6
          && ((*(_DWORD *)(DeviceFromName + 160) & 0x2000000) != 0
           || *(_WORD *)(W32GetUserSessionState(v18, v17) + 56328)
           && (v18 = *(unsigned __int16 *)(W32GetUserSessionState(v18, v17) + 56328),
               *(_WORD *)(DeviceFromName + 216) != (_WORD)v18)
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
        if ( *(_DWORD *)(v19 + 2920) )
        {
          v56 = *(_QWORD *)(W32GetSessionState(v18, v17, v20, v21) + 88);
          if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v58, v57, v59)
            || !*(_QWORD *)(v56 + 2936)
            || (v61 = *(_QWORD *)(W32GetUserGdiSessionState() + 40), PsGetCurrentProcess(v63, v62, v64, v65) == v61)
            || (v67 = !UserIsCurrentProcessDwm(v66, v17, (__int64)v20), v60 = 1, !v67) )
          {
            v60 = 0;
          }
          if ( v60 )
          {
            if ( (*(_BYTE *)(DeviceFromName + 160) & 8) == 0 )
            {
              v8 = 1;
            }
            v78 = v8;
          }
        }
        v22 = *(_DEVICE_OBJECT **)(DeviceFromName + 144);
        if ( !v22 || !*(_QWORD *)(DeviceFromName + 224) )
        {
          if ( !v8 )
          {
            v55 = *(_DEVICE_OBJECT **)(DeviceFromName + 136);
            if ( v55 )
            {
              v83 = 0LL;
              if ( (int)DrvForceChildDeviceReenumeration(v55, (struct _DEVICE_RELATIONS **)&v83) >= 0 )
              {
                DeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v83 + 1);
                ExFreePoolWithTag(v83, 0);
                if ( v76 )
                {
                  v89 = v76;
                  v90 = ObfDereferenceObject;
                  wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))&v90, &v89);
                }
                v76 = DeviceObject;
              }
            }
            else
            {
              WdLogSingleEntry0(5LL);
              WdLogGlobalForLineNumber = 11758;
            }
            goto LABEL_13;
          }
          v22 = *(_DEVICE_OBJECT **)(v19 + 2936);
        }
        DeviceObject = v22;
LABEL_13:
        v23 = Length[1];
        goto LABEL_14;
      }
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 11716;
LABEL_107:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>((__int64 *)&v76);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v75);
    return 3221225473LL;
  }
  if ( a6 == 1 )
  {
    v81 = 0LL;
    if ( (int)DrvProbeAndCaptureString((struct _UNICODE_STRING *)String1, (struct AUTO_FREE_STRING *)&v81) >= 0 )
    {
      DeviceFromName = DrvGetDeviceFromName(v81, v47, v48, v49);
    }
    if ( v81 )
    {
      GreDeleteFastMutex((char *)v81);
    }
  }
  else
  {
    DeviceFromName = DrvGetDeviceFromName(String1, v17, (__int64)v20, v21);
  }
  if ( !DeviceFromName )
  {
    goto LABEL_107;
  }
  v87 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
    (EnsureMonitorDevices *)v86,
    (struct tagGRAPHICS_DEVICE *)DeviceFromName);
  v23 = Length[1];
  if ( Length[1] >= v87 )
  {
LABEL_151:
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v86);
    goto LABEL_107;
  }
  v95 = 0LL;
  v96 = 0;
  LODWORD(v95) = 0;
  v41 = (*((_BYTE *)P + 20 * v11) & 1) != 0;
  LODWORD(v95) = v41;
  if ( (*((_DWORD *)P + 5 * v11) & 2) == 0 )
  {
    v41 |= 2u;
    LODWORD(v95) = v41;
  }
  if ( *((int *)P + 5 * v11) >= 0 )
  {
    v41 |= 0x80000000;
    LODWORD(v95) = v41;
  }
  if ( (*((_DWORD *)P + 5 * v11) & 0x40000000) == 0 )
  {
    LODWORD(v95) = v41 | 0x40000000;
  }
  DWORD1(v95) = *((_DWORD *)P + 5 * v11 + 1);
  *((_QWORD *)&v95 + 1) = *(_QWORD *)((char *)P + 20 * v11 + 8);
  LOBYTE(v96) = *((_BYTE *)P + 20 * v11 + 16);
  v42 = *(int (__fastcall **)(char *, _QWORD, void **, PDEVICE_OBJECT *))(DxDdGetDxgkWin32kInterface() + 456);
  if ( v75 )
  {
    v91 = v75;
    v92[0] = (__int64 (__fastcall *)(_QWORD))ObfDereferenceObject;
    wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>(v92, &v91);
  }
  v75 = 0LL;
  if ( v42((char *)&v95 + 8, DWORD1(v95), &v75, &DeviceObject) < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11799;
    goto LABEL_151;
  }
  v79 = v95 & 0xFFFFFFF;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_14:
  *(_QWORD *)&Length[1] = 0LL;
  if ( a6 == 1 )
  {
    v24 = MmUserProbeAddress;
    v25 = (unsigned int *)v77;
    if ( (unsigned __int64)v77 >= MmUserProbeAddress )
    {
      v25 = (unsigned int *)MmUserProbeAddress;
    }
    v26 = *v25;
    if ( (unsigned int)v26 > 0x348 )
    {
      v26 = 840LL;
    }
    Length[0] = v26;
    if ( (_DWORD)v26 )
    {
      v27 = (char *)Win32AllocPoolZInitImpl(256LL, (unsigned int)v26, 1936876615LL);
    }
    else
    {
      v27 = 0LL;
    }
    *(_QWORD *)&Length[1] = v27;
    if ( !v27 )
    {
      v9 = -1073741823;
      goto LABEL_61;
    }
  }
  else
  {
    v26 = 840LL;
    if ( *(_DWORD *)v77 < 0x348u )
    {
      v26 = *(unsigned int *)v77;
    }
    Length[0] = v26;
    v27 = (char *)v77;
    *(_QWORD *)&Length[1] = v77;
    memset(v77, 0, (unsigned int)v26);
  }
  if ( (unsigned int)v26 >= 4 )
  {
    *(_DWORD *)v27 = 4;
  }
  if ( (unsigned int)v26 >= 0x44 )
  {
    *(_DWORD *)v27 = 68;
    v28 = (_OWORD *)(DeviceFromName + 64);
    v24 = (ULONG64)(v27 + 4);
    if ( String1 )
    {
      LODWORD(ResultLength) = v23;
      swprintf_s((wchar_t *)v24, 0x20uLL, L"%ws\\Monitor%d", v28, ResultLength);
    }
    else
    {
      *(_OWORD *)v24 = *v28;
      *(_OWORD *)(v27 + 20) = *(_OWORD *)(DeviceFromName + 80);
      *(_OWORD *)(v27 + 36) = *(_OWORD *)(DeviceFromName + 96);
      *(_OWORD *)(v27 + 52) = *(_OWORD *)(DeviceFromName + 112);
    }
    *((_WORD *)v27 + 33) = 0;
  }
  if ( (unsigned int)v26 >= 0x144 )
  {
    *(_DWORD *)v27 = 324;
    *((_WORD *)v27 + 34) = 0;
    if ( String1 || v78 )
    {
      if ( DeviceObject )
      {
        v50 = 256LL;
        for ( BufferLength = 256; ; v50 = BufferLength )
        {
          v51 = PALLOCNOZ(v50, 1684301127LL, (__int64)v20);
          if ( !v51 )
          {
            v9 = -1073741670;
            goto LABEL_33;
          }
          DeviceProperty = IoGetDeviceProperty(
                             DeviceObject,
                             DevicePropertyDeviceDescription,
                             BufferLength,
                             v51,
                             &BufferLength);
          if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
          {
            break;
          }
          GreDeleteFastMutex((char *)v51);
        }
        if ( !DeviceProperty )
        {
          wcsncpy_s((wchar_t *)v27 + 34, 0x80uLL, (const wchar_t *)v51, 0x7FuLL);
        }
        GreDeleteFastMutex((char *)v51);
      }
    }
    else
    {
      v20 = *(const wchar_t **)(DeviceFromName + 208);
      if ( v20 )
      {
        wcsncpy_s((wchar_t *)v27 + 34, 0x80uLL, v20, 0x7FuLL);
      }
    }
LABEL_33:
    *((_WORD *)v27 + 161) = 0;
  }
  if ( (unsigned int)v26 >= 0x148 )
  {
    *(_DWORD *)v27 = 328;
    PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)DeviceFromName);
    v17 = *(unsigned int *)(DeviceFromName + 160);
    v24 = v17 | 0x80000;
    LODWORD(v17) = v17 & 0xFFF7FFFF;
    if ( !PruneFlag )
    {
      v17 = (unsigned int)v24;
    }
    *(_DWORD *)(DeviceFromName + 160) = v17;
    if ( String1 )
    {
      *((_DWORD *)v27 + 81) = v79;
    }
    else
    {
      v24 = (unsigned int)v17 & ((a5 & 2) != 0 ? 0xFFFFFFF : 254803967);
      *((_DWORD *)v27 + 81) = v24;
    }
  }
  if ( (unsigned int)v26 < 0x248 )
  {
    v37 = -1LL;
    goto LABEL_57;
  }
  *(_DWORD *)v27 = 584;
  *((_WORD *)v27 + 164) = 0;
  if ( (a5 & 1) != 0 )
  {
    if ( DeviceObject )
    {
      DeviceInterfaceName = DrvpGetDeviceInterfaceName(DeviceObject, v17, (__int64)v20, (wchar_t *)v27 + 164);
      v9 = DeviceInterfaceName;
      if ( DeviceInterfaceName < 0 )
      {
        WdLogSingleEntry1(5LL, DeviceInterfaceName);
        WdLogGlobalForLineNumber = 11988;
        goto LABEL_61;
      }
    }
LABEL_123:
    v37 = -1LL;
    goto LABEL_56;
  }
  if ( !DeviceObject )
  {
    goto LABEL_123;
  }
  v30 = 256;
  for ( BufferLength = 256; ; v30 = BufferLength )
  {
    if ( v30 )
    {
      v31 = W32GetUserSessionState(v24, v17) + 59520;
      Tag = 1684301127;
      v84 = 256LL;
      v32 = v30;
      v85 = v30;
      v33 = *(_DWORD *)v31;
      if ( !*(_DWORD *)v31 )
      {
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v30, 'ddeG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v31 + 112));
        }
        goto LABEL_47;
      }
      if ( v33 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v31,
               0x64646547u)
          && (unsigned __int64)v30 + 16 >= v30 )
        {
          v54 = ExAllocatePool2((POOL_FLAGS)(v84 | 2), v30 + 16LL, Tag);
          Pool2 = (__int64)v54;
          if ( !v54
            || (_InterlockedIncrement64((volatile signed __int64 *)(v31 + 112)),
                *v54 = 1684301127LL,
                Pool2 = (__int64)(v54 + 2),
                v54 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(volatile signed __int32 **)(v31 + 8),
              0x64646547uLL);
          }
          goto LABEL_47;
        }
        goto LABEL_166;
      }
      if ( v33 == 2 )
      {
        v82 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                (NSInstrumentation::CLeakTrackingAllocator *)v31,
                1684301127,
                &v82) )
        {
          v93[0] = &v84;
          v93[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                             v31,
                             (__int64)v93,
                             &v85);
LABEL_47:
          v30 = BufferLength;
          goto LABEL_48;
        }
        v69 = 0;
        if ( v32 < 0x1000 || (v32 & 0xFFF) != 0 )
        {
          v69 = 1;
          v32 += 16LL;
          v85 = v32;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v32, v68);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v31 + 128));
          memset(BackTrace, 0, sizeof(BackTrace));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( v69 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v31,
                   (unsigned __int64 *)Pool2,
                   v82,
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_47;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      v31,
                      Pool2,
                      v82,
                      BackTrace) )
          {
            goto LABEL_47;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v31 + 136));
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
    v35 = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, v30, (PVOID)Pool2, &BufferLength);
    if ( v35 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    GreDeleteFastMutex((char *)Pool2);
  }
  if ( v35 )
  {
    GreDeleteFastMutex((char *)Pool2);
LABEL_105:
    v37 = -1LL;
    goto LABEL_54;
  }
  v36 = 0;
  v37 = -1LL;
  if ( String1 )
  {
    v45 = -1LL;
    do
    {
      ++v45;
    }
    while ( *(_WORD *)(Pool2 + 2 * v45) );
    if ( BufferLength > 2 * (unsigned __int64)(unsigned int)(v45 + 2) )
    {
      v36 = v45 + 1;
    }
  }
  wcsncpy_s((wchar_t *)v27 + 164, 0x80uLL, (const wchar_t *)(Pool2 + 2LL * v36), 0x7FuLL);
  GreDeleteFastMutex((char *)Pool2);
LABEL_54:
  if ( String1 )
  {
    *((_WORD *)v27 + 291) = 0;
    v43 = -1LL;
    do
    {
      ++v43;
    }
    while ( *(_WORD *)&v27[2 * v43 + 328] );
    v44 = v43 + 1;
    BufferLength = v44;
    if ( v44 < 0x7E )
    {
      *(_WORD *)&v27[2 * v44 + 326] = 92;
      IoGetDeviceProperty(
        DeviceObject,
        DevicePropertyDriverKeyName,
        2 * (127 - BufferLength),
        &v27[2 * BufferLength + 328],
        &BufferLength);
    }
  }
  v26 = Length[0];
LABEL_56:
  *((_WORD *)v27 + 291) = 0;
LABEL_57:
  if ( (unsigned int)v26 >= 0x348 )
  {
    *(_DWORD *)v27 = 840;
    v38 = v27 + 584;
    *((_WORD *)v27 + 292) = 0;
    if ( String1 )
    {
      if ( IoGetDeviceProperty(DeviceObject, DevicePropertyDriverKeyName, 0xFEu, PropertyBuffer, &BufferLength) >= 0 )
      {
        wcscpy_s((wchar_t *)v27 + 292, 0x80uLL, L"\\Registry\\Machine\\System\\CurrentControlSet");
        v46 = -1LL;
        do
        {
          ++v46;
        }
        while ( *(_WORD *)&v38[2 * v46] );
        BufferLength = v46;
        wcsncpy_s(
          (wchar_t *)&v27[2 * (unsigned int)v46 + 584],
          128LL - (unsigned int)v46,
          L"\\Control\\Class\\",
          (unsigned int)(127 - v46));
        do
        {
          ++v37;
        }
        while ( *(_WORD *)&v38[2 * v37] );
        BufferLength = v37;
        wcsncpy_s(
          (wchar_t *)&v27[2 * (unsigned int)v37 + 584],
          128LL - (unsigned int)v37,
          PropertyBuffer,
          (unsigned int)(127 - v37));
      }
    }
    else
    {
      DrvGetRegistryHandleFromDeviceMap(
        (unsigned __int16 *)DeviceFromName,
        3,
        0LL,
        (unsigned __int16 *)v27 + 292,
        0x80u,
        0LL);
    }
    *((_WORD *)v27 + 419) = 0;
  }
LABEL_61:
  v39 = v77;
  if ( v27 != v77 )
  {
    if ( v27 )
    {
      ProbeForWrite(v77, v26, 4u);
      memmove(v39, v27, v26);
      GreDeleteFastMutex(v27);
    }
  }
  WdLogSingleEntry1(5LL, v9);
  WdLogGlobalForLineNumber = 12121;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>((__int64 *)&v76);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v75);
  return (unsigned int)v9;
}
