/*
 * XREFs of PiDeviceRegistration
 * Callers:
 *     PnpCleanupDeviceRegistryValues
 *     PpDeviceRegistration
 * Callees:
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateUnicodeString
 *     memmove
 *     PnpUnicodeStringToWstrFree
 *     PpForEachDeviceInstanceDriver
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiDeviceRegistration(unsigned __int16 *a1, char a2, UNICODE_STRING *a3)
{
  wchar_t *v6; // r15
  unsigned int v7; // ecx
  unsigned __int16 *v8; // rdi
  __int64 v9; // rdx
  unsigned __int16 *Pool2; // rax
  int DeviceRegProp; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int16 *v15; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  char v17; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+50h] BYREF
  int v19; // [rsp+A8h] [rbp+58h] BYREF

  v19 = 0;
  v18 = 0;
  v6 = 0LL;
  DestinationString = 0LL;
  if ( a3 )
  {
    *(_DWORD *)&a3->Length = 0;
    a3->Buffer = 0LL;
  }
  v7 = *a1;
  if ( (unsigned __int16)v7 <= 2u )
  {
    goto LABEL_36;
  }
  v8 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  if ( v8[((unsigned __int64)v7 >> 1) - 1] == 92 )
  {
    LOWORD(v7) = v7 - 2;
    *a1 = v7;
  }
  v9 = a1[1];
  if ( (unsigned __int16)v9 < 2u || !v8 )
  {
    v8 = 0LL;
    goto LABEL_16;
  }
  if ( (unsigned __int16)v7 > (unsigned __int16)v9 )
  {
LABEL_36:
    DeviceRegProp = -1073741811;
    goto LABEL_41;
  }
  if ( (_WORD)v7 )
  {
    if ( *v8
      && ((_WORD)v7 != (_WORD)v9 || v8[((unsigned __int64)(unsigned __int16)v7 >> 1) - 1])
      && ((unsigned __int16)v7 > (unsigned __int64)(v9 - 2)
       || v8[((unsigned __int64)(unsigned __int16)v7 >> 1) - 1] && v8[(unsigned __int64)(unsigned __int16)v7 >> 1]) )
    {
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v7 + 2LL, 'uspP');
      v8 = Pool2;
      if ( !Pool2 )
      {
LABEL_32:
        DeviceRegProp = -1073741670;
        goto LABEL_41;
      }
      memmove(Pool2, *((const void **)a1 + 1), *a1);
      v8[(unsigned __int64)*a1 >> 1] = 0;
    }
  }
  else if ( *v8 )
  {
    v15 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
    v8 = v15;
    if ( !v15 )
    {
      goto LABEL_32;
    }
    *v15 = 0;
  }
LABEL_16:
  v18 = 512;
  v6 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '  pP');
  if ( !v6 )
  {
    goto LABEL_32;
  }
  DeviceRegProp = CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v8, 0LL, 5, &v19, v6, (int *)&v18, 0);
  PnpUnicodeStringToWstrFree(v8, (UNICODE_STRING *)a1);
  if ( DeviceRegProp < 0 )
  {
    if ( DeviceRegProp != -1073741275 )
    {
      goto LABEL_41;
    }
  }
  else
  {
    DeviceRegProp = -1073741772;
    if ( v18 <= 2 || v19 != 1 )
    {
      goto LABEL_41;
    }
    RtlInitUnicodeStringEx(&DestinationString, v6);
    if ( a3 )
    {
      DeviceRegProp = IopAllocateUnicodeString(a3, DestinationString.Length);
      if ( DeviceRegProp >= 0 )
      {
        RtlCopyUnicodeString(a3, &DestinationString);
        DeviceRegProp = 0;
      }
      if ( DeviceRegProp < 0 )
      {
LABEL_42:
        if ( a3->Length )
        {
          ExFreePoolWithTag(a3->Buffer, 0);
          a3->Buffer = 0LL;
          *(_DWORD *)&a3->Length = 0;
        }
LABEL_28:
        if ( !v6 )
        {
          return (unsigned int)DeviceRegProp;
        }
        goto LABEL_27;
      }
    }
  }
  v17 = a2;
  DeviceRegProp = PpForEachDeviceInstanceDriver(a1, v12, (__int64)&v17);
  if ( DeviceRegProp < 0 )
  {
    if ( a2 )
    {
      v17 = 0;
      PpForEachDeviceInstanceDriver(a1, v13, (__int64)&v17);
    }
LABEL_41:
    if ( !a3 )
    {
      goto LABEL_28;
    }
    goto LABEL_42;
  }
LABEL_27:
  ExFreePoolWithTag(v6, 0);
  return (unsigned int)DeviceRegProp;
}
