/*
 * XREFs of _CmGetDeviceParent
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceSiblings
 *     _CmGetParentDeviceContainerId
 *     _CmIsDeviceSafeRemovalRequired
 *     PiCMGetRelatedDeviceInstance
 * Callees:
 *     __security_check_cookie
 *     _CmIsRootDevice
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 */

__int64 __fastcall CmGetDeviceParent(__int64 a1, const WCHAR *a2, wchar_t *a3, unsigned int *a4)
{
  size_t v4; // rdi
  unsigned int inited; // ecx
  int v10; // eax
  unsigned int v11; // eax
  size_t v12; // rdx
  wchar_t *v13; // rcx
  wchar_t v14; // ax
  wchar_t *v15; // rax
  unsigned int v17; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+64h] [rbp-9Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _WORD v20[200]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *a4;
  v17 = 0;
  v18 = 0;
  *a4 = 0;
  DestinationString = 0LL;
  if ( CmIsRootDevice(a2) )
  {
    return (unsigned int)-1073741810;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( (inited & 0x80000000) != 0 )
  {
    return inited;
  }
  if ( !*(_QWORD *)(a1 + 272) )
  {
    return (unsigned int)-1073741822;
  }
  v10 = guard_dispatch_icall_no_overrides(a1, &DestinationString, 1LL, v20, 200, &v17, 0);
  if ( v10 == -2147483643 )
  {
    return (unsigned int)-1073741789;
  }
  if ( v10 == -1073741810 )
  {
    if ( (int)PnpGetObjectProperty(
                a1,
                (_DWORD)a2,
                1,
                0,
                0LL,
                (__int64)DEVPKEY_Device_LastKnownParent,
                (__int64)&v18,
                (__int64)v20,
                400,
                (__int64)&v17,
                0) < 0 )
    {
      *a4 = 13;
      if ( (unsigned int)v4 >= 0xD )
      {
        return (unsigned int)RtlStringCchCopyExW(a3, v4, L"HTREE\\ROOT\\0", 0LL, 0LL, 0x900u);
      }
      return (unsigned int)-1073741789;
    }
    v11 = v17 >> 1;
  }
  else
  {
    inited = v10;
    if ( v10 < 0 )
    {
      return inited;
    }
    v11 = v17;
  }
  *a4 = v11;
  if ( (unsigned int)v4 < v11 )
  {
    return (unsigned int)-1073741789;
  }
  v12 = v4;
  if ( !a3 && (_DWORD)v4 || v4 > 0x7FFFFFFF )
  {
    inited = -1073741811;
    goto LABEL_27;
  }
  inited = 0;
  if ( (_DWORD)v4 )
  {
    v13 = a3;
    do
    {
      if ( !(2147483646 - v4 + v12) )
      {
        break;
      }
      v14 = *(wchar_t *)((char *)v13 + (char *)v20 - (char *)a3);
      if ( !v14 )
      {
        break;
      }
      *v13++ = v14;
      --v12;
    }
    while ( v12 );
    v15 = v13 - 1;
    if ( v12 )
    {
      v15 = v13;
    }
    *v15 = 0;
    inited = v12 == 0 ? 0x80000005 : 0;
    if ( v12 )
    {
      return inited;
    }
LABEL_27:
    *a3 = 0;
    return inited;
  }
  if ( v20[0] )
  {
    return a3 != 0LL ? -2147483643 : -1073741811;
  }
  return inited;
}
