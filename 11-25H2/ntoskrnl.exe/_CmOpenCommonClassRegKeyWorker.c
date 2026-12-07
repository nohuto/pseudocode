/*
 * XREFs of _CmOpenCommonClassRegKeyWorker
 * Callers:
 *     _CmOpenCommonClassRegKey
 *     IopGetDeviceInterfaces
 * Callees:
 *     _CmGetCommonClassRegKeyPath
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxGetCachedNodeBaseKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenKey
 *     _RegRtlOpenKeyTransacted
 *     _SysCtxRegOpenCurrentUserKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     ZwClose
 */

__int64 __fastcall CmOpenCommonClassRegKeyWorker(
        __int64 a1,
        const WCHAR *a2,
        __int16 a3,
        int a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        ULONG *a8)
{
  const WCHAR *v10; // rbx
  unsigned int v11; // r14d
  unsigned __int64 v13; // rdi
  wchar_t *Pool2; // r13
  int CommonClassRegKeyPath; // eax
  int CachedContextBaseKey; // ebx
  unsigned int Length; // ebx
  _QWORD *CurrentServerSiloGlobals; // rax
  wchar_t *Buffer; // r10
  __int64 v20; // r11
  unsigned int v21; // r8d
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r9
  const wchar_t *v25; // rdi
  unsigned __int16 v26; // bx
  _QWORD *v27; // rax
  unsigned __int16 v28; // dx
  wchar_t *v29; // r10
  __int64 v30; // r11
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r9
  _QWORD *v33; // rax
  wchar_t *v34; // r10
  __int64 v35; // r15
  signed __int64 v36; // r11
  unsigned __int16 v37; // bx
  unsigned __int16 v38; // dx
  unsigned __int16 v39; // ax
  __int16 v40; // r9
  __int64 *v41; // rdx
  HANDLE v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  HANDLE *v45; // r15
  ACCESS_MASK v46; // r12d
  int Tree; // eax
  _QWORD *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // [rsp+20h] [rbp-40h]
  HANDLE v51; // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v55; // [rsp+B0h] [rbp+50h] BYREF

  v55 = 0;
  v51 = 0LL;
  Handle = 0LL;
  v10 = a2;
  v11 = 4;
  DestinationString = 0LL;
  LODWORD(v13) = (a3 & 0x200) != 0 ? 320 : 200;
  while ( 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v13, 'RPNP');
    if ( !Pool2 )
    {
      CachedContextBaseKey = -1073741801;
      goto LABEL_21;
    }
    CommonClassRegKeyPath = CmGetCommonClassRegKeyPath(
                              (unsigned int)v13 >> 1,
                              v10,
                              a3,
                              a4,
                              v50,
                              Pool2,
                              (unsigned int)v13 >> 1,
                              &v55);
    CachedContextBaseKey = CommonClassRegKeyPath;
    if ( CommonClassRegKeyPath != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = 0LL;
    v13 = 2LL * v55;
    if ( v13 > 0xFFFFFFFF )
    {
      CachedContextBaseKey = -1073741675;
      goto LABEL_21;
    }
    v10 = a2;
  }
  if ( CommonClassRegKeyPath < 0 )
  {
    goto LABEL_21;
  }
  if ( (a3 & 0x100) != 0 )
  {
    v25 = Pool2;
    if ( a1 )
    {
      v48 = *(_QWORD **)(a1 + 224);
    }
    else
    {
      v48 = 0LL;
    }
    CachedContextBaseKey = SysCtxRegOpenCurrentUserKey(v48, 0, 0x2000000u, &Handle);
    if ( CachedContextBaseKey >= 0 )
    {
      v42 = Handle;
      v51 = Handle;
LABEL_50:
      if ( a6 )
      {
        Tree = PnpCtxRegCreateTree(a1, v42, v25, 0, a5, 0LL, a7, a8);
      }
      else
      {
        if ( a1 && (v43 = *(_QWORD *)(a1 + 224)) != 0 )
        {
          v44 = *(_QWORD *)(v43 + 8);
        }
        else
        {
          v44 = 0LL;
        }
        v45 = a7;
        v46 = a5;
        Tree = RegRtlOpenKeyTransacted((__int64)v42, v25, 0, a5, a7, v44);
        if ( Tree >= 0 )
        {
          goto LABEL_55;
        }
        if ( Tree == -1073741772 )
        {
          if ( v11 != 8 || !*(_BYTE *)(a1 + 4) )
          {
            goto LABEL_79;
          }
          CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 9, &v51);
          if ( CachedContextBaseKey < 0 )
          {
            goto LABEL_21;
          }
          Tree = PnpCtxRegOpenKey(a1, (__int64)v51, v25, 0, v46, v45);
          if ( Tree >= 0 )
          {
LABEL_55:
            *a8 = 2;
            goto LABEL_21;
          }
        }
      }
      if ( Tree == -1073741444 )
      {
        CachedContextBaseKey = -1073741595;
        goto LABEL_21;
      }
      if ( Tree >= 0 )
      {
        goto LABEL_21;
      }
LABEL_79:
      CachedContextBaseKey = Tree;
    }
  }
  else
  {
    CachedContextBaseKey = RtlInitUnicodeStringEx(&DestinationString, Pool2);
    if ( CachedContextBaseKey < 0 )
    {
      goto LABEL_21;
    }
    Length = DestinationString.Length;
    if ( DestinationString.Length >= (unsigned int)v13
      || DestinationString.Length <= 0x32u
      || (CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals(),
          Buffer = `_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix.Buffer,
          v20 = CurrentServerSiloGlobals[150],
          Length < v21) )
    {
LABEL_20:
      CachedContextBaseKey = -1073741811;
      goto LABEL_21;
    }
    while ( Buffer < `_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix.Buffer + 25 )
    {
      v22 = *Buffer;
      v23 = *(wchar_t *)((char *)Buffer
                       + (char *)DestinationString.Buffer
                       - (char *)`_CmDeleteDeviceContainerRegKeyWorker'::`2'::ObjectPathRootPrefix.Buffer);
      if ( (_WORD)v22 != (_WORD)v23 )
      {
        if ( (unsigned int)v22 >= 0x61 )
        {
          if ( (unsigned int)v22 > 0x7A )
          {
            if ( v20 && (unsigned __int16)v22 >= 0xC0u )
            {
              LOWORD(v22) = *(_WORD *)(v20
                                     + 2
                                     * ((v22 & 0xF)
                                      + *(unsigned __int16 *)(v20
                                                            + 2LL
                                                            * (((unsigned __int8)v22 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v20 + 2 * (v22 >> 8))))))
                          + v22;
            }
          }
          else
          {
            LOWORD(v22) = v22 - 32;
          }
        }
        if ( (unsigned int)v23 >= 0x61 )
        {
          if ( (unsigned int)v23 > 0x7A )
          {
            if ( v20 && (unsigned __int16)v23 >= 0xC0u )
            {
              LOWORD(v23) = *(_WORD *)(v20
                                     + 2
                                     * ((v23 & 0xF)
                                      + *(unsigned __int16 *)(v20
                                                            + 2LL
                                                            * (((unsigned __int8)v23 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v20 + 2 * (v23 >> 8))))))
                          + v23;
            }
          }
          else
          {
            LOWORD(v23) = v23 - 32;
          }
        }
        if ( (_WORD)v22 != (_WORD)v23 )
        {
          goto LABEL_20;
        }
      }
      ++Buffer;
    }
    v25 = Pool2 + 25;
    DestinationString.MaximumLength -= 50;
    v26 = Length - 50;
    DestinationString.Length = v26;
    DestinationString.Buffer = Pool2 + 25;
    v27 = PsGetCurrentServerSiloGlobals();
    v29 = `_CmDeleteCommonClassRegKeyWorker'::`2'::ClassKeyPrefix.Buffer;
    v30 = v27[150];
    if ( v26 < 0x1Cu )
    {
LABEL_37:
      v33 = PsGetCurrentServerSiloGlobals();
      v34 = `_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix.Buffer;
      v35 = v33[150];
      if ( v26 < 0x2Cu )
      {
LABEL_43:
        if ( RtlPrefixUnicodeString(
               &`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::HardwareProfilesKeyPrefix,
               &DestinationString,
               1u) )
        {
          v11 = 14;
          v25 = Pool2 + 43;
        }
      }
      else
      {
        v36 = (char *)v25 - (char *)`_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix.Buffer;
        while ( v34 < `_CmDeleteDeviceInterfaceRegKeyWorker'::`2'::DeviceClassesKeyPrefix.Buffer + 22 )
        {
          v37 = *v34;
          v38 = *(wchar_t *)((char *)v34 + v36);
          if ( *v34 != v38 )
          {
            NLS_UPCASE(v35, v38);
            v39 = NLS_UPCASE(v35, v37);
            if ( v39 != v40 )
            {
              goto LABEL_43;
            }
          }
          ++v34;
        }
        v11 = 8;
        v25 = Pool2 + 47;
      }
    }
    else
    {
      while ( v29 < `_CmDeleteCommonClassRegKeyWorker'::`2'::ClassKeyPrefix.Buffer + 14 )
      {
        v31 = *v29;
        v32 = *(unsigned __int16 *)((char *)v29
                                  + (char *)v25
                                  - (char *)`_CmDeleteCommonClassRegKeyWorker'::`2'::ClassKeyPrefix.Buffer);
        if ( (_WORD)v31 != (_WORD)v32 )
        {
          if ( (unsigned int)v31 >= 0x61 )
          {
            if ( (unsigned int)v31 > 0x7A )
            {
              if ( v30 && (unsigned __int16)v31 >= v28 )
              {
                v28 = 192;
                LOWORD(v31) = *(_WORD *)(v30
                                       + 2
                                       * ((v31 & 0xF)
                                        + *(unsigned __int16 *)(v30
                                                              + 2LL
                                                              * (((unsigned __int8)v31 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v30 + 2 * (v31 >> 8))))))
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
              if ( v30 && (unsigned __int16)v32 >= v28 )
              {
                LOWORD(v32) = *(_WORD *)(v30
                                       + 2
                                       * ((v32 & 0xF)
                                        + *(unsigned __int16 *)(v30
                                                              + 2LL
                                                              * (((unsigned __int8)v32 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v30 + 2 * (v32 >> 8))))))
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
            goto LABEL_37;
          }
          v28 = 192;
        }
        ++v29;
      }
      v11 = 7;
      v25 = Pool2 + 39;
    }
    v41 = *(__int64 **)(a1 + 8LL * v11 + 96);
    if ( !v41 )
    {
      if ( v11 <= 0xA || (v49 = *(_QWORD *)(a1 + 56), v49 == a1 + 56) )
      {
        v41 = *(__int64 **)(a1 + 88);
      }
      else
      {
        v41 = (__int64 *)(v49 - 16);
      }
      *(_QWORD *)(a1 + 8LL * v11 + 96) = v41;
    }
    CachedContextBaseKey = PnpCtxGetCachedNodeBaseKey(a1, v41, v11, &v51);
    if ( CachedContextBaseKey >= 0 )
    {
      v42 = v51;
      goto LABEL_50;
    }
  }
LABEL_21:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)CachedContextBaseKey;
}
