/*
 * XREFs of PpForEachDeviceInstanceDriver
 * Callers:
 *     PiDeviceRegistration
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _CmOpenCommonClassRegKey
 *     _CmOpenDeviceRegKey
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PiForEachDriverQueryRoutine
 *     PnpUnicodeStringToWstrFree
 *     ZwClose
 */

__int64 __fastcall PpForEachDeviceInstanceDriver(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  _WORD *v5; // rsi
  __int64 v6; // rdx
  unsigned __int16 *v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  int DeviceRegProp; // ebx
  unsigned __int16 *Pool2; // rax
  unsigned int i; // r15d
  __int64 v14; // r12
  char v15; // cl
  __int64 v16; // rax
  int ObjectProperty; // eax
  __int64 v18; // rcx
  char *v19; // r9
  unsigned int v20; // r8d
  unsigned __int16 *v21; // rdx
  int InstallerClassRegProp; // eax
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-79h] BYREF
  int v24; // [rsp+68h] [rbp-71h] BYREF
  int v25; // [rsp+6Ch] [rbp-6Dh] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-69h] BYREF
  HANDLE v27; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v28[4]; // [rsp+80h] [rbp-59h] BYREF
  WCHAR v29[40]; // [rsp+A0h] [rbp-39h] BYREF

  Handle = 0LL;
  v27 = 0LL;
  v5 = 0LL;
  v24 = 0;
  NumberOfBytes = 0LL;
  v25 = 0;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = a1[1];
  if ( (unsigned __int16)v6 < 2u || (v7 = (unsigned __int16 *)*((_QWORD *)a1 + 1)) == 0LL )
  {
    v7 = 0LL;
    goto LABEL_12;
  }
  v8 = *a1;
  if ( (unsigned __int16)v8 > (unsigned __int16)v6 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v8 )
  {
    if ( !*v7 )
    {
      goto LABEL_12;
    }
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
    v7 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0;
      goto LABEL_12;
    }
    return (unsigned int)-1073741670;
  }
  if ( *v7
    && ((_WORD)v8 != (_WORD)v6 || v7[((unsigned __int64)(unsigned int)v8 >> 1) - 1])
    && (v8 > v6 - 2 || v7[(v8 >> 1) - 1] && v7[v8 >> 1]) )
  {
    v9 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v8 + 2, 'uspP');
    v7 = v9;
    if ( v9 )
    {
      memmove(v9, *((const void **)a1 + 1), *a1);
      v7[(unsigned __int64)*a1 >> 1] = 0;
      goto LABEL_12;
    }
    return (unsigned int)-1073741670;
  }
LABEL_12:
  DeviceRegProp = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v7, 16, 0, 131097, 0, (__int64)&v27, 0LL);
  if ( DeviceRegProp >= 0 )
  {
    HIDWORD(NumberOfBytes) = 78;
    DeviceRegProp = CmGetDeviceRegProp(
                      *(_QWORD **)&PiPnpRtlCtx,
                      v7,
                      (char *)v27,
                      9,
                      &v24,
                      v29,
                      (int *)&NumberOfBytes + 1,
                      0);
    if ( DeviceRegProp >= 0 && v24 == 1 && HIDWORD(NumberOfBytes) )
    {
      DeviceRegProp = CmOpenCommonClassRegKey(*(__int64 *)&PiPnpRtlCtx, v29, 32, 0, 0x20019u, 0, &Handle, 0LL);
    }
    v28[2] = a3;
    v28[0] = a1;
    v28[1] = PiProcessDriverInstance;
    HIDWORD(NumberOfBytes) = 170;
    v5 = ExAllocatePool2(POOL_FLAG_PAGED, 0xAAuLL, '  pP');
    if ( !v5 )
    {
LABEL_18:
      DeviceRegProp = -1073741670;
      goto LABEL_19;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 5 )
      {
        goto LABEL_19;
      }
      v14 = 4LL * i;
      v15 = qword_1400022F0[v14 + 2];
      if ( !v15 || Handle )
      {
        break;
      }
LABEL_40:
      ;
    }
    v16 = qword_1400022F0[v14 + 1];
    LODWORD(NumberOfBytes) = HIDWORD(NumberOfBytes);
    if ( v15 )
    {
      if ( v16 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(_QWORD **)&PiPnpRtlCtx,
                           v29,
                           2u,
                           (char *)Handle,
                           0LL,
                           v16,
                           &v25,
                           v5,
                           HIDWORD(NumberOfBytes),
                           (__int64)&NumberOfBytes,
                           0);
      }
      else
      {
        ObjectProperty = CmGetInstallerClassRegProp(
                           *(__int64 *)&PiPnpRtlCtx,
                           (__int64)v29,
                           (char *)Handle,
                           qword_1400022F0[v14],
                           &v24,
                           v5,
                           (int *)&NumberOfBytes);
      }
    }
    else if ( v16 )
    {
      ObjectProperty = PnpGetObjectProperty(
                         *(_QWORD **)&PiPnpRtlCtx,
                         v7,
                         1u,
                         (char *)v27,
                         0LL,
                         v16,
                         &v25,
                         v5,
                         HIDWORD(NumberOfBytes),
                         (__int64)&NumberOfBytes,
                         0);
    }
    else
    {
      ObjectProperty = CmGetDeviceRegProp(
                         *(_QWORD **)&PiPnpRtlCtx,
                         v7,
                         (char *)v27,
                         qword_1400022F0[v14],
                         &v24,
                         v5,
                         (int *)&NumberOfBytes,
                         0);
    }
    DeviceRegProp = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
LABEL_38:
      if ( DeviceRegProp == -1073741275 )
      {
        DeviceRegProp = 0;
      }
      else
      {
        if ( DeviceRegProp < 0 )
        {
          goto LABEL_19;
        }
        DeviceRegProp = PiForEachDriverQueryRoutine(v24, v5, NumberOfBytes, qword_1400022F0[4 * i + 3], v28);
        if ( DeviceRegProp < 0 )
        {
          goto LABEL_19;
        }
      }
      goto LABEL_40;
    }
    ExFreePoolWithTag(v5, 0);
    HIDWORD(NumberOfBytes) = NumberOfBytes;
    v5 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  pP');
    if ( !v5 )
    {
      goto LABEL_18;
    }
    v18 = qword_1400022F0[v14 + 1];
    if ( LOBYTE(qword_1400022F0[4 * i + 2]) )
    {
      if ( !v18 )
      {
        InstallerClassRegProp = CmGetInstallerClassRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  (__int64)v29,
                                  (char *)Handle,
                                  qword_1400022F0[4 * i],
                                  &v24,
                                  v5,
                                  (int *)&NumberOfBytes);
        goto LABEL_54;
      }
      v19 = (char *)Handle;
      v21 = v29;
      v20 = 2;
    }
    else
    {
      if ( !v18 )
      {
        InstallerClassRegProp = CmGetDeviceRegProp(
                                  *(_QWORD **)&PiPnpRtlCtx,
                                  v7,
                                  (char *)v27,
                                  qword_1400022F0[4 * i],
                                  &v24,
                                  v5,
                                  (int *)&NumberOfBytes,
                                  0);
        goto LABEL_54;
      }
      v19 = (char *)v27;
      v20 = 1;
      v21 = v7;
    }
    InstallerClassRegProp = PnpGetObjectProperty(
                              *(_QWORD **)&PiPnpRtlCtx,
                              v21,
                              v20,
                              v19,
                              0LL,
                              v18,
                              &v25,
                              v5,
                              HIDWORD(NumberOfBytes),
                              (__int64)&NumberOfBytes,
                              0);
LABEL_54:
    DeviceRegProp = InstallerClassRegProp;
    goto LABEL_38;
  }
LABEL_19:
  if ( v7 )
  {
    PnpUnicodeStringToWstrFree(v7, (UNICODE_STRING *)a1);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v27 )
  {
    ZwClose(v27);
  }
  return (unsigned int)DeviceRegProp;
}
