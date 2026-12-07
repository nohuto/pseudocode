/*
 * XREFs of _CmSetInstallerClassRegPropWorker
 * Callers:
 *     _CmSetInstallerClassRegProp
 * Callees:
 *     _CmClassPropertyRead
 *     _CmClassPropertyWrite
 *     _CmOpenInstallerClassRegKey
 *     _CmRaisePropertyChangeEvent
 *     _MapCmClassPropertyToRegValue
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegSetValue
 *     _PnpOpenPropertiesKey
 *     RtlLengthSecurityDescriptor
 *     RtlValidRelativeSecurityDescriptor
 *     ZwClose
 */

__int64 __fastcall CmSetInstallerClassRegPropWorker(
        __int64 a1,
        WCHAR *a2,
        void *a3,
        int a4,
        ULONG a5,
        void *a6,
        ULONG SecurityDescriptorLength,
        __int16 a8)
{
  int v8; // ebx
  void *v13; // rbp
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  char *v17; // rdx
  HANDLE v18; // rcx
  const wchar_t *v19; // rax
  void *v20; // rcx
  int v21; // eax
  HANDLE v22; // r9
  int v23; // eax
  int v25; // [rsp+28h] [rbp-40h]
  HANDLE v26; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-20h] BYREF

  v8 = 0;
  v26 = 0LL;
  Handle = 0LL;
  if ( a8 )
  {
    return (unsigned int)-1073741811;
  }
  if ( SecurityDescriptorLength )
  {
    v13 = a6;
    if ( !a6 )
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v13 = 0LL;
  }
  if ( (unsigned int)(a4 - 1) > 0x24 || !CmClassPropertyRead(a4) )
  {
    goto LABEL_54;
  }
  if ( !CmClassPropertyWrite(a4) )
  {
    return (unsigned int)-1073741790;
  }
  switch ( a4 )
  {
    case 8:
    case 13:
      v16 = 1;
      break;
    case 18:
    case 19:
      v16 = 7;
      break;
    case 24:
      v16 = 3;
      break;
    default:
      if ( a4 != 26 && (unsigned int)(a4 - 27) >= 2 )
      {
        return (unsigned int)-1073741264;
      }
      v16 = 4;
      break;
  }
  if ( a5 != v16 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a4 == 8 )
  {
    if ( SecurityDescriptorLength <= 0x40 )
    {
      goto LABEL_30;
    }
    return (unsigned int)-1073741811;
  }
  if ( a4 != 24
    || !SecurityDescriptorLength
    || RtlValidRelativeSecurityDescriptor(v13, SecurityDescriptorLength, 0)
    && RtlLengthSecurityDescriptor(v13) == SecurityDescriptorLength )
  {
LABEL_30:
    if ( !a3 )
    {
      v8 = CmOpenInstallerClassRegKey(a1, a2, v14, v15, 0x2000006u, 0, &v26, 0LL);
      if ( v8 < 0 )
      {
        goto LABEL_55;
      }
    }
    if ( a4 == 8 || a4 == 13 || (unsigned int)(a4 - 18) < 2 )
    {
      v18 = a3;
      if ( !a3 )
      {
        v18 = v26;
      }
    }
    else
    {
      v17 = (char *)v26;
      if ( a3 )
      {
        v17 = (char *)a3;
      }
      v8 = PnpOpenPropertiesKey(a1, v17, 0LL, 2u, 1, v25, &Handle);
      if ( v8 < 0 )
      {
        goto LABEL_55;
      }
      v18 = Handle;
    }
    v19 = MapCmClassPropertyToRegValue((__int64)v18, a4);
    if ( v19 )
    {
      if ( SecurityDescriptorLength )
      {
        v23 = PnpCtxRegSetValue((__int64)v20, v20, v19, a5, v13, SecurityDescriptorLength);
        if ( v23 == -1073741444 )
        {
          v8 = -1073741772;
          goto LABEL_55;
        }
        if ( v23 < 0 )
        {
          v8 = v23;
          goto LABEL_55;
        }
      }
      else
      {
        v21 = PnpCtxRegDeleteValue((__int64)v20, v20, v19);
        v8 = v21;
        if ( v21 == -1073741772 || v21 == -1073741444 )
        {
          v8 = -1073741275;
        }
        if ( v8 < 0 )
        {
          goto LABEL_55;
        }
      }
      v22 = v26;
      if ( a3 )
      {
        v22 = a3;
      }
      CmRaisePropertyChangeEvent(a1, a2, 2, (__int64)v22, a4);
      goto LABEL_55;
    }
LABEL_54:
    v8 = -1073741264;
    goto LABEL_55;
  }
  v8 = -1073741811;
LABEL_55:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v26 )
  {
    ZwClose(v26);
  }
  return (unsigned int)v8;
}
