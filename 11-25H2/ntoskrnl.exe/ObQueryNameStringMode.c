/*
 * XREFs of ObQueryNameStringMode
 * Callers:
 *     AlpcpGetPortNameInformation
 *     AstLogDeviceCreated
 *     CmpQueryNameString
 *     EtwpEnumerateAddressSpace
 *     EtwpObjectHandleEnumCallback
 *     EtwpTraceHandle
 *     IoGetDeviceProperty
 *     IopErrorLogThread
 *     IopGetRelatedFileName
 *     IopGraftName
 *     IopQueryNameInternal
 *     IopRaiseHardError
 *     IoRegisterDeviceInterface
 *     MmGetFileNameForAddress
 *     MmGetFileNameForSection
 *     MmQueryVirtualMemory
 *     NtQueryObject
 *     ObGetObjectInformation
 *     ObpParseSymbolicLinkEx
 *     ObQueryNameString
 *     PiControlGetDeviceStack
 *     PnpBuildCmResourceList
 *     PspInitializeFullProcessImageName
 *     PspQueryAndCheckCpuPartitionName
 *     SepQueryNameString
 *     SmKmFileInfoGetPath
 *     SmKmStoreFileOpenVolume
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpQueryKeyName
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IopQueryName
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO
 *     PsGetCurrentSilo
 *     PsReferenceSiloContext
 */

__int64 __fastcall ObQueryNameStringMode(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        unsigned int a3,
        ULONG *a4,
        unsigned __int8 a5)
{
  signed __int64 *p_Blink; // rdi
  unsigned __int64 v9; // rdx
  _BYTE *v10; // r12
  char *v11; // rbx
  __int64 (__fastcall *v12)(struct _FILE_OBJECT *, __int64, UNICODE_STRING *, unsigned int, ULONG *, unsigned __int8); // rax
  int KeyName; // eax
  PESILO CurrentSilo; // rax
  struct _FILE_OBJECT *v16; // rax
  __int64 *v17; // rcx
  void **v18; // rax
  struct _FILE_OBJECT *v19; // rbx
  unsigned int v20; // edx
  struct _FILE_OBJECT *v21; // rcx
  __int64 *v22; // rcx
  volatile signed __int64 *v23; // r10
  char *v24; // rcx
  ULONG_PTR v25; // rcx
  char *v26; // r9
  char *v27; // rcx
  size_t v28; // r8
  char *v29; // rcx
  __int64 *v30; // rcx
  struct _FILE_OBJECT *v31; // rbx
  __int64 v32; // rbx
  __int64 *v33; // rcx
  signed __int64 *v34; // r10
  size_t v35; // r8
  char *v36; // rcx
  int v37; // ebx
  char *v38; // r8
  char *v39; // rdx
  __int64 v40; // [rsp+28h] [rbp-130h]
  char v41; // [rsp+40h] [rbp-118h]
  char v42; // [rsp+41h] [rbp-117h]
  int v43; // [rsp+44h] [rbp-114h]
  unsigned int v44; // [rsp+48h] [rbp-110h]
  char *v45; // [rsp+50h] [rbp-108h]
  char *v46; // [rsp+50h] [rbp-108h]
  struct _FILE_OBJECT *Object; // [rsp+58h] [rbp-100h]
  signed __int64 *BugCheckParameter2; // [rsp+60h] [rbp-F8h]
  volatile signed __int64 *BugCheckParameter2a; // [rsp+60h] [rbp-F8h]
  unsigned int v50; // [rsp+68h] [rbp-F0h]
  __int64 *v51; // [rsp+70h] [rbp-E8h]
  __int64 *v52; // [rsp+70h] [rbp-E8h]
  __int64 *v53; // [rsp+70h] [rbp-E8h]
  __int64 *v54; // [rsp+78h] [rbp-E0h]
  struct _FILE_OBJECT *v55; // [rsp+80h] [rbp-D8h]
  struct _FILE_OBJECT *v56; // [rsp+80h] [rbp-D8h]
  struct _FILE_OBJECT *v57; // [rsp+80h] [rbp-D8h]
  struct _FILE_OBJECT *v58; // [rsp+88h] [rbp-D0h]
  struct _LIST_ENTRY **v59; // [rsp+90h] [rbp-C8h]
  volatile signed __int64 *v60; // [rsp+90h] [rbp-C8h]
  void **v61; // [rsp+98h] [rbp-C0h]
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp-90h]
  struct _KTHREAD *v63; // [rsp+D8h] [rbp-80h]
  struct _KTHREAD *v64; // [rsp+F0h] [rbp-68h]
  struct _KTHREAD *v65; // [rsp+100h] [rbp-58h]

  v41 = 1;
  v42 = 0;
  v50 = 0;
  Object = 0LL;
  v43 = -1073741823;
  p_Blink = (signed __int64 *)&a1[-1].Event.Header.WaitListHead.Blink;
  v9 = (unsigned __int8)ObHeaderCookie ^ LOBYTE(a1[-1].IrpList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)a1 - 48) >> 8);
  v10 = (char *)&a1[-1].IrpList.Flink + 2;
  if ( (*v10 & 2) != 0 )
  {
    v11 = (char *)p_Blink - ObpInfoMaskToOffset[BYTE2(a1[-1].IrpList.Flink) & 3];
  }
  else
  {
    v11 = 0LL;
  }
  v61 = (void **)v11;
  v12 = *(__int64 (__fastcall **)(struct _FILE_OBJECT *, __int64, UNICODE_STRING *, unsigned int, ULONG *, unsigned __int8))(ObTypeIndexTable[v9] + 160);
  if ( v12 )
  {
    if ( v11 && *((_WORD *)v11 + 4) )
    {
      LOBYTE(v9) = 1;
    }
    else
    {
      v9 = 0LL;
    }
    if ( (char *)v12 == (char *)CmpQueryKeyName )
    {
      LOBYTE(v40) = a5;
      KeyName = CmpQueryKeyName((__int64)a1, v9, a2, a3, a4, v40);
    }
    else if ( v12 == IopQueryName )
    {
      KeyName = IopQueryName(a1, v9, (UNICODE_STRING *)a2, a3, a4, a5);
    }
    else
    {
      KeyName = guard_dispatch_icall_no_overrides((__int64)a1, v9, a2, a3, a4, a5);
    }
    v43 = KeyName;
LABEL_9:
    if ( v43 >= 0 )
    {
LABEL_10:
      *(_DWORD *)(a2 + 4) = 0;
    }
    return (unsigned int)v43;
  }
  CurrentSilo = PsGetCurrentSilo();
  v16 = (struct _FILE_OBJECT *)OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO((__int64)CurrentSilo);
  v58 = v16;
  while ( v11 )
  {
    if ( a1 == v16 || a1 == ObpRootDirectoryObject )
    {
      v20 = 2;
LABEL_46:
      v50 = v20 + 18;
      *a4 = v20 + 18;
      if ( a3 < v20 + 18 )
      {
        v43 = -1073741820;
        v41 = 0;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v17 = KeAbPreAcquire((__int64)(p_Blink + 2), 0LL, 0LL);
      v51 = v17;
      if ( _InterlockedCompareExchange64(p_Blink + 2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(p_Blink + 2, 0, v17, (__int64)(p_Blink + 2));
        v17 = v51;
      }
      if ( v17 )
      {
        *((_BYTE *)v17 + 10) = 1;
      }
      v18 = v61;
      v19 = (struct _FILE_OBJECT *)*v61;
      v55 = (struct _FILE_OBJECT *)*v61;
      if ( *v61 )
      {
        PsReferenceSiloContext(v19);
        Object = v19;
        v18 = v61;
      }
      v44 = *((unsigned __int16 *)v18 + 4) + 2;
      if ( _InterlockedCompareExchange64(p_Blink + 2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(p_Blink + 2);
      }
      KeAbPostRelease((ULONG_PTR)(p_Blink + 2));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v20 = v44;
      v21 = v55;
      while ( v21 != v58 && v21 != ObpRootDirectoryObject && v21 && ((__int64)v21[1].LastLock & 0x20) == 0 )
      {
        v59 = &v21[-1].Event.Header.WaitListHead.Blink;
        v63 = KeGetCurrentThread();
        --v63->KernelApcDisable;
        BugCheckParameter2 = (signed __int64 *)&v21[-1].IrpListLock;
        v22 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL);
        v52 = v22;
        v23 = BugCheckParameter2;
        if ( _InterlockedCompareExchange64(BugCheckParameter2, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(BugCheckParameter2, 0, v22, (__int64)BugCheckParameter2);
          v23 = BugCheckParameter2;
          v22 = v52;
        }
        if ( v22 )
        {
          *((_BYTE *)v22 + 10) = 1;
        }
        if ( (*((_BYTE *)v59 + 26) & 2) != 0 )
        {
          v24 = (char *)v59 - ObpInfoMaskToOffset[*((_BYTE *)v59 + 26) & 3];
        }
        else
        {
          v24 = 0LL;
        }
        if ( !v24 || !*(_QWORD *)v24 )
        {
          if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v23);
            v23 = BugCheckParameter2;
          }
          KeAbPostRelease((ULONG_PTR)v23);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v20 = v44 + 8;
          break;
        }
        v44 += 2 + *((unsigned __int16 *)v24 + 4);
        v56 = *(struct _FILE_OBJECT **)v24;
        PsReferenceSiloContext(*(PVOID *)v24);
        v25 = (ULONG_PTR)BugCheckParameter2;
        if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(BugCheckParameter2);
          v25 = (ULONG_PTR)BugCheckParameter2;
        }
        KeAbPostRelease(v25);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        ObfDereferenceObject(Object);
        v21 = v56;
        Object = v56;
        v20 = v44;
        if ( v44 > 0xFFFF )
        {
          goto LABEL_50;
        }
      }
      if ( v20 <= 0xFFFF )
      {
        goto LABEL_46;
      }
LABEL_50:
      v43 = -1073741562;
      v41 = 0;
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
      Object = 0LL;
    }
    if ( !v41 )
    {
      goto LABEL_9;
    }
    if ( (*v10 & 2) != 0 )
    {
      v11 = (char *)p_Blink - ObpInfoMaskToOffset[*v10 & 3];
    }
    else
    {
      v11 = 0LL;
    }
    v61 = (void **)v11;
    if ( v11 )
    {
      v26 = (char *)(a2 + 16);
      v27 = (char *)(v50 + a2 - 2);
      *(_WORD *)v27 = 0;
      if ( a1 != v58 && a1 != ObpRootDirectoryObject )
      {
        v28 = *((unsigned __int16 *)v11 + 4);
        v29 = &v27[-v28];
        v45 = v29;
        if ( v29 <= v26 )
        {
          v42 = 1;
          goto LABEL_102;
        }
        memmove(v29, *((const void **)v11 + 2), v28);
        v64 = KeGetCurrentThread();
        --v64->KernelApcDisable;
        v30 = KeAbPreAcquire((__int64)(p_Blink + 2), 0LL, 0LL);
        v53 = v30;
        if ( _InterlockedCompareExchange64(p_Blink + 2, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(p_Blink + 2, 0, v30, (__int64)(p_Blink + 2));
          v30 = v53;
        }
        if ( v30 )
        {
          *((_BYTE *)v30 + 10) = 1;
        }
        v31 = *(struct _FILE_OBJECT **)v11;
        v57 = v31;
        if ( v31 )
        {
          PsReferenceSiloContext(v31);
          Object = v31;
        }
        if ( _InterlockedCompareExchange64(p_Blink + 2, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(p_Blink + 2);
        }
        KeAbPostRelease((ULONG_PTR)(p_Blink + 2));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        while ( 1 )
        {
          if ( v57 == v58 || v57 == ObpRootDirectoryObject || !v57 || ((__int64)v57[1].LastLock & 0x20) != 0 )
          {
            v27 = v45;
            v26 = (char *)(a2 + 16);
            goto LABEL_89;
          }
          v46 = v45 - 2;
          *(_WORD *)v46 = 92;
          v60 = (volatile signed __int64 *)&v57[-1].Event.Header.WaitListHead.Blink;
          if ( (BYTE2(v57[-1].IrpList.Flink) & 2) != 0 )
          {
            v32 = (__int64)&v57[-1].Event.Header.WaitListHead.Blink
                - ObpInfoMaskToOffset[BYTE2(v57[-1].IrpList.Flink) & 3];
          }
          else
          {
            v32 = 0LL;
          }
          v65 = KeGetCurrentThread();
          --v65->KernelApcDisable;
          BugCheckParameter2a = v60 + 2;
          v33 = KeAbPreAcquire((__int64)(v60 + 2), 0LL, 0LL);
          v54 = v33;
          v34 = (signed __int64 *)(v60 + 2);
          if ( _InterlockedCompareExchange64(v60 + 2, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v34, 0, v33, (__int64)v34);
            v33 = v54;
            v34 = (signed __int64 *)(v60 + 2);
          }
          if ( v33 )
          {
            *((_BYTE *)v33 + 10) = 1;
          }
          if ( !v32 || !*(_QWORD *)v32 )
          {
            break;
          }
          ObfDereferenceObject(Object);
          v57 = *(struct _FILE_OBJECT **)v32;
          PsReferenceSiloContext(*(PVOID *)v32);
          Object = v57;
          v35 = *(unsigned __int16 *)(v32 + 8);
          v36 = &v46[-v35];
          v45 = v36;
          if ( (unsigned __int64)v36 <= a2 + 16 )
          {
            v42 = 1;
            if ( _InterlockedCompareExchange64(BugCheckParameter2a, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(BugCheckParameter2a);
            }
            KeAbPostRelease((ULONG_PTR)BugCheckParameter2a);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            goto LABEL_102;
          }
          memmove(v36, *(const void **)(v32 + 16), v35);
          if ( _InterlockedCompareExchange64(BugCheckParameter2a, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(BugCheckParameter2a);
          }
          KeAbPostRelease((ULONG_PTR)BugCheckParameter2a);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
        if ( _InterlockedCompareExchange64(v34, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v34);
          v34 = (signed __int64 *)(v60 + 2);
        }
        KeAbPostRelease((ULONG_PTR)v34);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v27 = v46 - 6;
        v38 = v46 - 6;
        v39 = v46 - 6;
        v26 = (char *)(a2 + 16);
        if ( (unsigned __int64)(v46 - 6) < a2 + 16 )
        {
          v27 = (char *)(a2 + 16);
          v38 = (char *)(a2 + 16);
          v39 = (char *)(a2 + 16);
        }
        *(_DWORD *)v27 = *(_DWORD *)L"...";
        *((_WORD *)v27 + 2) = asc_140B07680[2];
        if ( v38 == v26 )
        {
          v27 = v39 + 2;
        }
      }
LABEL_89:
      *((_WORD *)v27 - 1) = 92;
      v37 = (unsigned __int16)(a2 + v50 - ((_WORD)v27 - 2));
      *(_WORD *)(a2 + 2) = v37;
      *(_WORD *)a2 = a2 + v50 - (_WORD)v27;
      *(_QWORD *)(a2 + 8) = v26;
      if ( v26 != v27 - 2 )
      {
        memmove(v26, v27 - 2, (unsigned __int16)(a2 + v50 - ((_WORD)v27 - 2)));
        *a4 = v37 + 16;
      }
LABEL_102:
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      if ( !v42 )
      {
        goto LABEL_105;
      }
      if ( (*v10 & 2) == 0 )
      {
        v11 = 0LL;
        v61 = 0LL;
        v42 = 0;
        goto LABEL_109;
      }
      v11 = (char *)p_Blink - ObpInfoMaskToOffset[*v10 & 3];
      v61 = (void **)v11;
      v42 = 0;
      v16 = v58;
    }
    else
    {
LABEL_109:
      v16 = v58;
    }
  }
  *a4 = 16;
  if ( a3 >= 0x10 )
  {
    *(_DWORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0LL;
LABEL_105:
    v43 = 0;
    goto LABEL_10;
  }
  return (unsigned int)-1073741820;
}
