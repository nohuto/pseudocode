/*
 * XREFs of DxgkOpenAdapterFromDeviceName
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiValidateDeviceName
 *     DxgkCloseAdapterImpl
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenAdapterFromDeviceName(ULONG64 a1)
{
  const volatile void *v2; // rdx
  _WORD *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  WCHAR *v6; // r8
  int v7; // r11d
  __int64 v8; // r10
  WCHAR v9; // r9
  struct DXGPROCESS *Current; // rsi
  int DeviceObjectPointer; // ebx
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  volatile void *v16; // rcx
  volatile void *v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-2B0h] BYREF
  int v21; // [rsp+60h] [rbp-2A8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-2A0h] BYREF
  _BYTE Source[24]; // [rsp+70h] [rbp-298h] BYREF
  WCHAR *v24; // [rsp+88h] [rbp-280h]
  __int64 v25; // [rsp+90h] [rbp-278h]
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-270h] BYREF
  int v27; // [rsp+A8h] [rbp-260h]
  _WORD *v28; // [rsp+B0h] [rbp-258h]
  __int64 v29; // [rsp+B8h] [rbp-250h]
  __int64 v30; // [rsp+C0h] [rbp-248h]
  __int128 Destination; // [rsp+C8h] [rbp-240h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-230h]
  WCHAR SourceString[256]; // [rsp+E0h] [rbp-228h] BYREF

  Destination = 0LL;
  v32 = 0LL;
  DestinationString = 0LL;
  memset(SourceString, 0, sizeof(SourceString));
  v2 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v2 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v2, 0x18uLL);
  v3 = (_WORD *)Destination;
  if ( (__int64)Destination + 512 > MmUserProbeAddress || (__int64)Destination + 512 < (unsigned __int64)Destination )
  {
    v3 = (_WORD *)Destination;
  }
  v4 = 2147483646LL;
  v30 = 2147483646LL;
  v28 = v3;
  v5 = 256LL;
  v29 = 256LL;
  v6 = SourceString;
  v24 = SourceString;
  v7 = 0;
  v8 = 0LL;
  v25 = 0LL;
  while ( v5 )
  {
    if ( !v4 )
    {
      goto LABEL_10;
    }
    v9 = *v3;
    if ( !*v3 )
    {
      goto LABEL_10;
    }
    v28 = ++v3;
    *v6++ = v9;
    v24 = v6;
    v29 = --v5;
    v30 = --v4;
    v25 = ++v8;
  }
  v24 = --v6;
  v25 = v8 - 1;
  v7 = -2147483643;
LABEL_10:
  *v6 = 0;
  if ( v7 < 0 )
  {
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( DestinationString.Length > 1u && SourceString[1] == 92 )
    {
      SourceString[1] = 63;
    }
    if ( (int)DpiValidateDeviceName(&DestinationString) < 0 )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 643;
      return 3221225485LL;
    }
    else
    {
      FileObject = 0LL;
      DeviceObject = 0LL;
      DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject);
      memset(Source, 0, sizeof(Source));
      v13 = 0;
      if ( DeviceObjectPointer < 0 )
      {
        goto LABEL_31;
      }
      *(_QWORD *)Source = DeviceObject;
      ObfReferenceObject(DeviceObject);
      ObfDereferenceObject(FileObject);
      FileObject = 0LL;
      DeviceObjectPointer = DxgkOpenAdapter((struct _D3DKMT_OPENADAPTER *)Source, v14, v15);
      ObfDereferenceObject(DeviceObject);
      DeviceObject = 0LL;
      if ( DeviceObjectPointer < 0 )
      {
        goto LABEL_31;
      }
      v13 = *(_DWORD *)&Source[8];
      if ( DXGPROCESS::IsRemoteConnection(Current) )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 464LL))(*(_QWORD *)&Source[12]);
        DeviceObjectPointer = v19;
        v27 = v19;
        if ( v19 < 0 )
        {
          WdLogSingleEntry1(3LL, v19);
          WdLogGlobalForLineNumber = 689;
        }
      }
      if ( DeviceObjectPointer < 0 )
      {
LABEL_31:
        *(_DWORD *)&Source[8] = 0;
        *(_QWORD *)&Source[12] = 0LL;
      }
      v16 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v16 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v16, &Source[8], 4uLL);
      v17 = (volatile void *)(a1 + 12);
      if ( a1 + 12 >= MmUserProbeAddress )
      {
        v17 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v17, &Source[12], 8uLL);
      if ( DeviceObjectPointer < 0 )
      {
        if ( v13 )
        {
          v21 = v13;
          DxgkCloseAdapterImpl((__int64)&v21, 0, v18);
        }
      }
      return (unsigned int)DeviceObjectPointer;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
