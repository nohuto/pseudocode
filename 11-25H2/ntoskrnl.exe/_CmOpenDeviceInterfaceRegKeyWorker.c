/*
 * XREFs of _CmOpenDeviceInterfaceRegKeyWorker
 * Callers:
 *     _CmOpenDeviceInterfaceRegKey
 * Callees:
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceInterfaceRegKeySecurityDescriptor
 *     _CmOpenDeviceInterfaceRegKey
 *     _PnpCtxGetCachedNodeBaseKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenKey
 *     _RegRtlOpenKeyTransacted
 *     _SysCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     ZwClose
 */

__int64 __fastcall CmOpenDeviceInterfaceRegKeyWorker(
        _QWORD *a1,
        const WCHAR *a2,
        int a3,
        int a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        ULONG *a8)
{
  const WCHAR *v11; // rbx
  wchar_t *v12; // r13
  unsigned int v13; // r14d
  void *v14; // rdi
  unsigned __int64 v15; // rdi
  int DeviceInterfaceRegKeyPath; // eax
  int inited; // ebx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v19; // r11d
  wchar_t *Buffer; // r10
  __int64 v21; // rbx
  unsigned int v22; // r8d
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  const WCHAR *v25; // r15
  _QWORD *v26; // rax
  unsigned __int16 v27; // dx
  wchar_t *v28; // r10
  __int64 v29; // rbx
  unsigned __int16 v30; // r11
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r9
  __int64 *v33; // rdx
  HANDLE v34; // r13
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // eax
  _QWORD *v39; // rcx
  ACCESS_MASK v40; // edi
  HANDLE v41; // rax
  int v42; // eax
  _QWORD *v43; // rdx
  __int64 v44; // [rsp+28h] [rbp-69h]
  unsigned int v45; // [rsp+48h] [rbp-49h] BYREF
  void *v46; // [rsp+50h] [rbp-41h] BYREF
  wchar_t *Pool2; // [rsp+58h] [rbp-39h]
  HANDLE v48; // [rsp+60h] [rbp-31h] BYREF
  HANDLE v49; // [rsp+68h] [rbp-29h] BYREF
  void *v50; // [rsp+70h] [rbp-21h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-11h] BYREF

  v45 = 0;
  v50 = 0LL;
  v11 = a2;
  v49 = 0LL;
  v12 = 0LL;
  v48 = 0LL;
  v13 = 4;
  Handle = 0LL;
  v14 = 0LL;
  v46 = 0LL;
  DestinationString = 0LL;
  if ( !a3 || (a3 & 0xFFFFFCCC) != 0 )
  {
LABEL_23:
    inited = -1073741811;
    goto LABEL_39;
  }
  LODWORD(v15) = (a3 & 0x200) != 0 ? 600 : 480;
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v15, 'RPNP');
    v12 = Pool2;
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_38;
    }
    DeviceInterfaceRegKeyPath = CmGetDeviceInterfaceRegKeyPath(
                                  (unsigned int)v15 >> 1,
                                  v11,
                                  a3,
                                  a4,
                                  v44,
                                  Pool2,
                                  (unsigned int)v15 >> 1,
                                  (size_t)&v45);
    inited = DeviceInterfaceRegKeyPath;
    if ( DeviceInterfaceRegKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(v12, 0);
    v12 = 0LL;
    v15 = 2LL * v45;
    if ( v15 > 0xFFFFFFFF )
    {
      inited = -1073741675;
      goto LABEL_38;
    }
    v11 = a2;
  }
  if ( DeviceInterfaceRegKeyPath < 0 )
  {
    goto LABEL_38;
  }
  if ( (a3 & 0x100) != 0 )
  {
    v25 = v12;
    if ( a1 )
    {
      v39 = (_QWORD *)a1[28];
    }
    else
    {
      v39 = 0LL;
    }
    inited = SysCtxRegOpenCurrentUserKey(v39, 0, 0x2000000u, &v49);
    if ( inited >= 0 )
    {
      v34 = v49;
      goto LABEL_32;
    }
  }
  else
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, v12);
    if ( inited >= 0 )
    {
      if ( DestinationString.Length >= (unsigned int)v15
        || DestinationString.Length <= 0x32u
        || (CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals(),
            Buffer = `_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix.Buffer,
            v21 = CurrentServerSiloGlobals[150],
            v19 < v22) )
      {
LABEL_22:
        v14 = v46;
        goto LABEL_23;
      }
      while ( Buffer < `_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix.Buffer + 25 )
      {
        v23 = *Buffer;
        v24 = *(wchar_t *)((char *)Buffer
                         + (char *)DestinationString.Buffer
                         - (char *)`_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix.Buffer);
        if ( (_WORD)v23 != (_WORD)v24 )
        {
          if ( (unsigned int)v23 >= 0x61 )
          {
            if ( (unsigned int)v23 > 0x7A )
            {
              if ( v21 && (unsigned __int16)v23 >= 0xC0u )
              {
                LOWORD(v23) = *(_WORD *)(v21
                                       + 2
                                       * ((v23 & 0xF)
                                        + *(unsigned __int16 *)(v21
                                                              + 2LL
                                                              * (((unsigned __int8)v23 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v21 + 2 * (v23 >> 8))))))
                            + v23;
              }
            }
            else
            {
              LOWORD(v23) = v23 - 32;
            }
          }
          if ( (unsigned int)v24 >= 0x61 )
          {
            if ( (unsigned int)v24 > 0x7A )
            {
              if ( v21 && (unsigned __int16)v24 >= 0xC0u )
              {
                LOWORD(v24) = *(_WORD *)(v21
                                       + 2
                                       * ((v24 & 0xF)
                                        + *(unsigned __int16 *)(v21
                                                              + 2LL
                                                              * (((unsigned __int8)v24 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v21 + 2 * (v24 >> 8))))))
                            + v24;
              }
            }
            else
            {
              LOWORD(v24) = v24 - 32;
            }
          }
          if ( (_WORD)v23 != (_WORD)v24 )
          {
            goto LABEL_22;
          }
        }
        ++Buffer;
      }
      v25 = v12 + 25;
      DestinationString.MaximumLength -= 50;
      DestinationString.Length = v19 - 50;
      DestinationString.Buffer = v12 + 25;
      v26 = PsGetCurrentServerSiloGlobals();
      v28 = `_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix.Buffer;
      v29 = v26[150];
      if ( v30 < 0x2Cu )
      {
LABEL_97:
        if ( RtlPrefixUnicodeString(
               &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::HardwareProfilesKeyPrefix,
               &DestinationString,
               1u) )
        {
          v13 = 14;
          v25 = v12 + 43;
        }
      }
      else
      {
        while ( v28 < `_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix.Buffer + 22 )
        {
          v31 = *v28;
          v32 = *(unsigned __int16 *)((char *)v28
                                    + (char *)v25
                                    - (char *)`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix.Buffer);
          if ( (_WORD)v31 != (_WORD)v32 )
          {
            if ( (unsigned int)v31 >= 0x61 )
            {
              if ( (unsigned int)v31 > 0x7A )
              {
                if ( v29 && (unsigned __int16)v31 >= v27 )
                {
                  v27 = 192;
                  LOWORD(v31) = *(_WORD *)(v29
                                         + 2
                                         * ((v31 & 0xF)
                                          + *(unsigned __int16 *)(v29
                                                                + 2LL
                                                                * (((unsigned __int8)v31 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(v29 + 2 * (v31 >> 8))))))
                              + v31;
                }
              }
              else
              {
                LOWORD(v31) = v31 - 32;
              }
            }
            if ( (unsigned int)v32 >= 0x61 )
            {
              if ( (unsigned int)v32 > 0x7A )
              {
                if ( v29 && (unsigned __int16)v32 >= v27 )
                {
                  LOWORD(v32) = *(_WORD *)(v29
                                         + 2
                                         * ((v32 & 0xF)
                                          + *(unsigned __int16 *)(v29
                                                                + 2LL
                                                                * (((unsigned __int8)v32 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(v29 + 2 * (v32 >> 8))))))
                              + v32;
                }
              }
              else
              {
                LOWORD(v32) = v32 - 32;
              }
            }
            if ( (_WORD)v31 != (_WORD)v32 )
            {
              goto LABEL_97;
            }
            v27 = 192;
          }
          ++v28;
        }
        v13 = 9;
        v25 = v12 + 47;
      }
      v33 = (__int64 *)a1[v13 + 12];
      if ( !v33 )
      {
        if ( v13 <= 0xA && v13 != 9 || (v43 = (_QWORD *)a1[7], v43 == a1 + 7) )
        {
          v33 = (__int64 *)a1[11];
        }
        else
        {
          v33 = v43 - 2;
        }
        a1[v13 + 12] = v33;
      }
      inited = PnpCtxGetCachedNodeBaseKey((__int64)a1, v33, v13, &v50);
      if ( inited >= 0 )
      {
        v34 = v50;
LABEL_32:
        if ( a1 && (v35 = a1[28]) != 0 )
        {
          v36 = *(_QWORD *)(v35 + 8);
        }
        else
        {
          v36 = 0LL;
        }
        v37 = RegRtlOpenKeyTransacted((__int64)v34, v25, 0, a5, a7, v36);
        if ( !v37 )
        {
          *a8 = 2;
LABEL_37:
          v12 = Pool2;
          goto LABEL_38;
        }
        if ( v37 != -1073741444 )
        {
          if ( v37 != -1073741772 )
          {
            goto LABEL_96;
          }
          if ( !a6 )
          {
            if ( (unsigned __int8)a3 != 48 || (a3 & 0xF00) != 0 )
            {
              inited = -1073741772;
            }
            else
            {
              inited = -1073741127;
            }
            goto LABEL_37;
          }
          if ( (unsigned __int8)a3 != 48 || (a3 & 0xF00) != 0 )
          {
            inited = CmOpenDeviceInterfaceRegKey((_DWORD)a1, (_DWORD)a2, 48, 0, 1, 0, (__int64)&Handle, 0LL);
            if ( inited < 0 )
            {
              goto LABEL_37;
            }
          }
          inited = CmGetDeviceInterfaceRegKeySecurityDescriptor((__int64)a1, a3, &v46);
          if ( inited < 0 )
          {
            goto LABEL_37;
          }
          v40 = a5;
          if ( v46 )
          {
            v40 = 917510;
          }
          v37 = PnpCtxRegCreateTree((__int64)a1, v34, v25, 0, v40, v46, &v48, a8);
          if ( v37 != -1073741444 )
          {
            if ( v37 >= 0 )
            {
              if ( v40 == a5 )
              {
                v41 = v48;
                v48 = 0LL;
                *a7 = v41;
                goto LABEL_37;
              }
              v42 = PnpCtxRegOpenKey((__int64)a1, (__int64)v48, 0LL, 0, a5, a7);
              if ( v42 == -1073741444 )
              {
                inited = -1073741772;
                goto LABEL_37;
              }
              v12 = Pool2;
              if ( v42 < 0 )
              {
                inited = v42;
              }
              goto LABEL_38;
            }
LABEL_96:
            inited = v37;
            goto LABEL_37;
          }
        }
        inited = -1073741595;
        goto LABEL_37;
      }
    }
  }
LABEL_38:
  v14 = v46;
LABEL_39:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v49 )
  {
    ZwClose(v49);
  }
  if ( v48 )
  {
    ZwClose(v48);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)inited;
}
