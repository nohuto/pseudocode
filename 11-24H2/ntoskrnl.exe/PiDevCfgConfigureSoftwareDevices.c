/*
 * XREFs of PiDevCfgConfigureSoftwareDevices
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 * Callees:
 *     _PnpCtxRegCopyTree
 *     _PnpCtxRegDeleteTree
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateRegistryKeyEx
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgConfigureSoftwareDevices(void *a1, void *a2)
{
  NTSTATUS v3; // eax
  int v4; // ebx
  int v5; // eax
  char *v6; // r14
  WCHAR *Pool2; // rdi
  ULONG i; // esi
  __int64 v9; // rcx
  UNICODE_STRING v11; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+B8h] [rbp+48h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+50h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp+58h] BYREF

  ObjectAttributes.RootDirectory = a2;
  Handle = 0LL;
  ResultLength = 0;
  KeyHandle = 0LL;
  ObjectAttributes.ObjectName = &v11;
  v11.Buffer = L"Devices";
  *(_QWORD *)&v11.Length = 1048590LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v3 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v4 = v3;
  if ( v3 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v4 = 0;
  }
  else if ( v3 >= 0 )
  {
    *(_DWORD *)&v11.Length = 1048590;
    v11.Buffer = L"Devices";
    v5 = IopCreateRegistryKeyEx(&Handle, a1, &v11, 0xF003Fu, 0, 0LL);
    v6 = (char *)Handle;
    v4 = v5;
    if ( v5 >= 0 )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x220uLL, 'cdpP');
      if ( Pool2 )
      {
        for ( i = 0; ; ++i )
        {
          v4 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, Pool2, 0x220u, &ResultLength);
          if ( v4 < 0 )
          {
            break;
          }
          Pool2[((unsigned __int64)*((unsigned int *)Pool2 + 3) >> 1) + 8] = 0;
          PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v6, Pool2 + 8);
          v4 = PnpCtxRegCopyTree(v9, (char *)KeyHandle, Pool2 + 8, (__int64)v6, Pool2 + 8);
          if ( v4 < 0 )
          {
            goto LABEL_15;
          }
        }
        if ( v4 == -2147483622 )
        {
          v4 = 0;
        }
        else if ( v4 == -2147483643 )
        {
          v4 = -1073741773;
        }
LABEL_15:
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        v4 = -1073741670;
      }
    }
    if ( v6 )
    {
      ZwClose(v6);
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v4;
}
