/*
 * XREFs of _CmDeleteDeviceRegKeyWorker
 * Callers:
 *     _CmDeleteDeviceRegKey
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceMappedPropertyForAllDriverKeyRegValues
 *     _CmDeleteDeviceRegKey
 *     _CmGetDeviceRegKeyPath
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceRegProp
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceRegKeyWorker(__int64 a1, unsigned __int16 *a2, int a3, unsigned int a4, __int64 a5)
{
  unsigned __int16 *v8; // rbx
  int v9; // r12d
  wchar_t *Pool2; // rsi
  unsigned __int64 v11; // rdi
  int inited; // ebx
  unsigned __int16 Length; // bx
  const WCHAR *v15; // rdi
  HANDLE v16; // r12
  unsigned int v17; // r13d
  UNICODE_STRING *p_DestinationString; // rax
  unsigned int v19; // r13d
  NTSTATUS DeviceRegKeyPath; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  int v24; // eax
  wchar_t *v25; // rax
  wchar_t *v26; // r14
  int v27; // [rsp+20h] [rbp-60h]
  size_t v28; // [rsp+30h] [rbp-50h]
  unsigned int v29; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING *v30; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-30h]
  HANDLE v32; // [rsp+58h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF

  v31 = a2;
  v29 = 0;
  v30 = 0LL;
  v32 = 0LL;
  v8 = a2;
  Handle = 0LL;
  v9 = 4;
  Pool2 = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFCE8) != 0 )
  {
    goto LABEL_31;
  }
  LODWORD(v11) = (a3 & 0x200) != 0 ? 360 : 240;
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v11, 'RPNP');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_6;
    }
    LODWORD(v28) = (unsigned int)v11 >> 1;
    DeviceRegKeyPath = CmGetDeviceRegKeyPath(a1, v8, a3, a4, 0, Pool2, v28, &v29);
    inited = DeviceRegKeyPath;
    if ( DeviceRegKeyPath != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    v11 = 2LL * v29;
    if ( v11 > 0xFFFFFFFF )
    {
      inited = -1073741675;
      goto LABEL_6;
    }
    v8 = v31;
  }
  if ( DeviceRegKeyPath < 0 )
  {
    goto LABEL_6;
  }
  if ( (a3 & 0x100) != 0 )
  {
    v15 = Pool2;
    inited = PnpCtxRegOpenCurrentUserKey(a1, v21, v22, &v32);
    if ( inited < 0 )
    {
      goto LABEL_6;
    }
    v16 = v32;
    goto LABEL_24;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
  if ( inited < 0 )
  {
    goto LABEL_6;
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length >= (unsigned int)v11
    || DestinationString.Length <= 0x32u
    || !RtlPrefixUnicodeString(
          &`_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix,
          &DestinationString,
          1u) )
  {
LABEL_31:
    inited = -1073741811;
    goto LABEL_6;
  }
  v15 = Pool2 + 25;
  DestinationString.MaximumLength -= 50;
  DestinationString.Buffer = Pool2 + 25;
  DestinationString.Length = Length - 50;
  if ( RtlPrefixUnicodeString(&`_CmDeleteDeviceRegKeyWorker'::`2'::EnumKeyPrefix, &DestinationString, 1u) )
  {
    v9 = 5;
    v15 = Pool2 + 30;
  }
  else if ( RtlPrefixUnicodeString(
              &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::HardwareProfilesKeyPrefix,
              &DestinationString,
              1u) )
  {
    v9 = 14;
    v15 = Pool2 + 43;
  }
  inited = PnpCtxGetCachedContextBaseKey(a1, v9, &v30);
  if ( inited < 0 )
  {
    goto LABEL_6;
  }
  v16 = v30;
LABEL_24:
  inited = CmOpenDeviceRegKey(a1, (_DWORD)v31, 16, 0, 1, 0, (__int64)&Handle, 0LL);
  if ( inited < 0 )
  {
    goto LABEL_6;
  }
  v17 = (unsigned __int8)a3;
  v29 = (unsigned __int8)a3;
  if ( (unsigned __int8)a3 == 18 && (a3 & 0xF00) == 0 )
  {
    *(_DWORD *)&DestinationString.Length = 786;
    p_DestinationString = &DestinationString;
    *(_DWORD *)(&DestinationString.MaximumLength + 1) = 530;
    v19 = 0;
    LODWORD(DestinationString.Buffer) = 274;
    while ( 1 )
    {
      v30 = p_DestinationString;
      if ( v19 >= 3 )
      {
        break;
      }
      LOBYTE(v27) = 1;
      v23 = CmDeleteDeviceRegKey(a1, v31, *(unsigned int *)&p_DestinationString->Length, 0LL, v27);
      if ( v23 && v23 != -1073741772 && v23 != -1073741811 && v23 != -1073741637 )
      {
        inited = v23;
        if ( v23 < 0 )
        {
          goto LABEL_6;
        }
        break;
      }
      ++v19;
      p_DestinationString = (UNICODE_STRING *)(&v30->MaximumLength + 1);
    }
    CmDeleteDeviceMappedPropertyForAllDriverKeyRegValues(a1, (int)v31);
    v24 = CmSetDeviceRegProp(a1, (_DWORD)v31, 0, 10, 1, 0LL, 0, 0);
    if ( v24 && v24 != -1073741275 && v24 != -1073741810 )
    {
      goto LABEL_45;
    }
    v17 = v29;
  }
  if ( (_BYTE)a5 )
  {
    v24 = PnpCtxRegDeleteTree(a1, v16, v15);
  }
  else
  {
    v24 = PnpCtxRegDeleteKey(a1, v16, v15);
  }
  if ( v24 != -1073741444 )
  {
    if ( v24 < 0 )
    {
LABEL_45:
      inited = v24;
      goto LABEL_6;
    }
    if ( v17 != 18 && (v17 != 17 || (a3 & 0xF00) != 0) )
    {
      v25 = wcsrchr(v15, 0x5Cu);
      if ( v25 && (*v25 = 0, (v26 = wcsrchr(v15, 0x5Cu)) != 0LL) )
      {
        v24 = PnpCtxRegDeleteKey(a1, v16, v15);
        if ( v24 != -1073741535 )
        {
          if ( v24 < 0 )
          {
            goto LABEL_45;
          }
          *v26 = 0;
          v24 = PnpCtxRegDeleteKey(a1, v16, v15);
          if ( (int)(v24 + 0x80000000) >= 0 && v24 != -1073741535 )
          {
            goto LABEL_45;
          }
        }
      }
      else
      {
        inited = -1073741595;
      }
    }
  }
LABEL_6:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v32 )
  {
    ZwClose(v32);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
