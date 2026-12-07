/*
 * XREFs of PipOpenServiceEnumKeys
 * Callers:
 *     IoOpenDriverRegistryKey
 *     IopGetOriginalServiceName
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgVerifyService
 *     PiGetServiceNameInfo
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipDmgGetDriverDmarCompatLevel
 *     PipGetDriverKsrGuid
 *     PipHardwareConfigActivateService
 *     PiProcessDriverInstance
 *     PipServiceInstanceToDeviceInstance
 *     PnpDriverLoadingFailed
 *     PpDevCfgInit
 * Callees:
 *     _PnpCtxGetCachedNodeBaseKey
 *     IopCreateRegistryKeyEx
 *     ZwClose
 *     ZwOpenKey
 */

int __fastcall PipOpenServiceEnumKeys(UNICODE_STRING *a1, ACCESS_MASK a2, HANDLE *a3, HANDLE *a4, char a5)
{
  __int64 v6; // rcx
  __int64 *v10; // rdx
  int result; // eax
  int v12; // eax
  int v13; // ebx
  __int64 *v14; // rbx
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  void *v16; // [rsp+40h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-11h] BYREF
  UNICODE_STRING v18; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF

  Handle = 0LL;
  v6 = *(_QWORD *)&PiPnpRtlCtx;
  v16 = 0LL;
  v18 = 0LL;
  v10 = *(__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 144LL);
  if ( !v10 )
  {
    v10 = *(__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 88LL);
    *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 144LL) = v10;
  }
  result = PnpCtxGetCachedNodeBaseKey(v6, v10, 6, &v16);
  if ( result >= 0 )
  {
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    KeyHandle = 0LL;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.RootDirectory = v16;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a1;
    result = ZwOpenKey(&KeyHandle, a2, &ObjectAttributes);
    if ( result == -1073741772 )
    {
      v14 = 0LL;
      while ( 1 )
      {
        if ( !v14 )
        {
          v14 = (__int64 *)(*(_QWORD *)&PiPnpRtlCtx + 8LL);
        }
        v14 = (__int64 *)*v14;
        if ( v14 == (__int64 *)(*(_QWORD *)&PiPnpRtlCtx + 8LL) || !v14 )
        {
          return -1073741772;
        }
        result = PnpCtxGetCachedNodeBaseKey(*(__int64 *)&PiPnpRtlCtx, v14, 6, &v16);
        if ( result < 0 )
        {
          break;
        }
        memset(&ObjectAttributes.Attributes + 1, 0, 20);
        KeyHandle = 0LL;
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        ObjectAttributes.RootDirectory = v16;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = a1;
        result = ZwOpenKey(&KeyHandle, a2, &ObjectAttributes);
        if ( result != -1073741772 )
        {
          goto LABEL_5;
        }
      }
      if ( result == -2147483622 )
      {
        return -1073741772;
      }
    }
    else
    {
LABEL_5:
      if ( result >= 0 )
      {
        if ( a4 || a5 )
        {
          *(_DWORD *)&v18.Length = 655368;
          v18.Buffer = L"Enum";
          if ( a5 )
          {
            v12 = IopCreateRegistryKeyEx(&Handle, KeyHandle, &v18, a2, 1u, 0LL);
          }
          else
          {
            memset(&ObjectAttributes.Attributes + 1, 0, 20);
            ObjectAttributes.RootDirectory = KeyHandle;
            *(_QWORD *)&ObjectAttributes.Length = 48LL;
            ObjectAttributes.ObjectName = &v18;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            v12 = ZwOpenKey(&Handle, a2, &ObjectAttributes);
          }
          v13 = v12;
          if ( v12 < 0 )
          {
            ZwClose(KeyHandle);
            return v13;
          }
          if ( a4 )
          {
            *a4 = Handle;
          }
          else
          {
            ZwClose(Handle);
          }
        }
        if ( a3 )
        {
          *a3 = KeyHandle;
        }
        else
        {
          ZwClose(KeyHandle);
        }
        return 0;
      }
    }
  }
  return result;
}
