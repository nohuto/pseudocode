/*
 * XREFs of HalpDmaAllocateChildAdapterV3
 * Callers:
 *     HalGetAdapterV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalJoinDmaDomain
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaFindAdapterByDeviceId
 *     HalpDmaGetDefaultRemappingDomainPolicy
 *     HalpDmaGetIommuInterface
 *     HalpDmaIsThinDmaCapable
 *     HalpDmaIsThinDmarCapable
 *     HalpIommuCheckExceptionList
 *     HalpIommuGetSecurityPolicy
 *     IidCloneDeviceId
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByPointer
 *     ZwClose
 */

PHYSICAL_ADDRESS *__fastcall HalpDmaAllocateChildAdapterV3(
        unsigned int a1,
        LONG a2,
        unsigned int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        int a8,
        PHYSICAL_ADDRESS a9,
        ULONG a10,
        struct _NAMED_PIPE_CREATE_PARAMETERS *a11,
        char a12,
        ULONG *a13)
{
  struct _NAMED_PIPE_CREATE_PARAMETERS **v14; // r13
  PHYSICAL_ADDRESS *v15; // rdi
  int SecurityPolicy; // eax
  __int64 v17; // rbx
  unsigned int v18; // r14d
  ULONG v19; // esi
  size_t v20; // rbx
  _QWORD *v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  int LocalScatterPool; // eax
  ULONG LowPart; // ecx
  ULONG *v27; // r12
  __int64 *v28; // r15
  PHYSICAL_ADDRESS *v29; // rdx
  int v30; // eax
  __int64 QuadPart; // rcx
  _DWORD *v32; // rcx
  int DefaultRemappingDomainPolicy; // r14d
  int v34; // esi
  struct _NAMED_PIPE_CREATE_PARAMETERS **AdapterByDeviceId; // rax
  unsigned __int64 *v36; // rdi
  __int64 *v37; // rax
  __int64 *v38; // r14
  char v39; // cl
  int v41; // [rsp+28h] [rbp-E0h]
  char v42; // [rsp+58h] [rbp-B0h]
  int v43; // [rsp+5Ch] [rbp-ACh]
  size_t v44; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-98h] BYREF
  __int128 *v47; // [rsp+78h] [rbp-90h]
  __int64 *v48; // [rsp+80h] [rbp-88h]
  __int128 v49; // [rsp+88h] [rbp-80h] BYREF
  __int128 v50; // [rsp+98h] [rbp-70h]
  _QWORD v51[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v52; // [rsp+C8h] [rbp-40h]
  char v53[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v54; // [rsp+E0h] [rbp-28h]
  char v58; // [rsp+1C0h] [rbp+B8h]

  v51[0] = 48LL;
  Handle = 0LL;
  v51[3] = 528LL;
  v58 = 0;
  v42 = 0;
  Object = 0LL;
  v49 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v50 = 0LL;
  v47 = 0LL;
  memset_0(v53, 0, 0x50uLL);
  SecurityPolicy = HalpIommuGetSecurityPolicy();
  v17 = 648LL;
  v43 = SecurityPolicy;
  v18 = 0;
  v51[1] = 0LL;
  v52 = 0LL;
  v51[2] = 0LL;
  if ( !a5 )
  {
    v18 = 3 * (a8 + 1);
    v17 = v18 * 8 + 648LL;
  }
  v19 = a10;
  if ( !a11 && a10 )
  {
    if ( a10 == 2 )
    {
      v19 = 0;
    }
    else if ( SecurityPolicy == 1 )
    {
      return v15;
    }
  }
  v44 = 0LL;
  if ( !v19 || !a11 )
  {
LABEL_20:
    v20 = v44 + v17;
    if ( (int)ObCreateObjectEx(0, HalpDmaAdapterObjectType, (__int64)v51, 0, v41, v20, 0, 0, &Object, 0LL) < 0 )
    {
      goto LABEL_30;
    }
    v15 = (PHYSICAL_ADDRESS *)Object;
    memset_0(Object, 0, v20);
    if ( ObReferenceObjectByPointer(v15, 0x20000u, HalpDmaAdapterObjectType, 0) < 0
      || (int)ObInsertObjectEx(v15, 0LL, 0x20000, 0, 0, 0LL, (__int64)&Handle) < 0 )
    {
      goto LABEL_30;
    }
    ZwClose(Handle);
    v15[16].QuadPart = 0LL;
    v15[17].QuadPart = 0LL;
    v21 = &MasterAdapter24V3;
    v15[1].QuadPart = (LONGLONG)&HalpDmaOperationsV3;
    BYTE1(v15[19].LowPart) = a6;
    if ( a3 >= 0x20 )
    {
      v21 = &MasterAdapterV3;
    }
    v15->LowPart = 42467329;
    v15[2].LowPart = 1634550856;
    LOBYTE(v15[19].LowPart) = 0;
    v15[20].QuadPart = (LONGLONG)v21;
    if ( a3 < 0x40 )
    {
      v22 = (1LL << a3) - 1;
    }
    else
    {
      v22 = -1LL;
    }
    v15[18].QuadPart = v22;
    if ( v22 < v21[18] )
    {
LABEL_29:
      ObfDereferenceObject(v15);
LABEL_30:
      v15 = 0LL;
      goto LABEL_31;
    }
    v15[40].QuadPart = 0LL;
    BYTE2(v15[43].u.LowPart) = 0;
    v15[25].QuadPart = (LONGLONG)&v15[24];
    v15[24].QuadPart = (LONGLONG)&v15[24];
    v15[23].QuadPart = 0LL;
    LOBYTE(v15[28].LowPart) = 0;
    v15[29].LowPart = a1;
    BYTE2(v15[55].u.LowPart) = a4;
    BYTE5(v15[55].QuadPart) = a7;
    v15[57] = a9;
    BYTE1(v15[55].LowPart) = a5;
    v15[48].LowPart = -1;
    v15[56].LowPart = a3;
    v15[78].HighPart = v18 * 8;
    v15[19].HighPart = 3;
    v15[78].LowPart = 0;
    v15[71].QuadPart = 0LL;
    v15[73].QuadPart = (LONGLONG)&v15[72];
    v15[72].QuadPart = (LONGLONG)&v15[72];
    LOBYTE(v15[74].LowPart) = 0;
    v15[77].LowPart = 0;
    v15[60].QuadPart = 0LL;
    v15[62].QuadPart = (LONGLONG)IoFreeAdapterChannelV3Passive;
    v15[63].QuadPart = (LONGLONG)v15;
    if ( a1 )
    {
      if ( a4 )
      {
        LocalScatterPool = HalpDmaAllocateLocalScatterPool(v15, a1);
      }
      else
      {
        LocalScatterPool = HalpDmaAllocateLocalContiguousPool((__int64)v15, a1);
      }
      if ( LocalScatterPool < 0 )
      {
        goto LABEL_29;
      }
      LowPart = v15[29].LowPart;
      BYTE1(v15[43].LowPart) = 0;
    }
    else
    {
      v15[29].LowPart = 0;
      LowPart = 0;
      BYTE1(v15[43].LowPart) = 1;
    }
    v27 = (ULONG *)&v15[65];
    *a13 = LowPart;
    v15[31].HighPart = a2;
    v15[65].LowPart = 0;
    v15[66].QuadPart = (LONGLONG)a11;
    v48 = (__int64 *)&v15[66];
    if ( v44 )
    {
      v28 = (__int64 *)&v15[67];
      v29 = &v15[v18 + 81];
      v15[67].QuadPart = (LONGLONG)v29;
      if ( v42 )
      {
        v30 = guard_dispatch_icall_no_overrides(v54, v44, &v15[v18 + 81], 0LL);
      }
      else
      {
        v30 = IidCloneDeviceId(0LL, v29, v44);
      }
      if ( v30 >= 0 )
      {
        AdapterByDeviceId = (struct _NAMED_PIPE_CREATE_PARAMETERS **)HalpDmaFindAdapterByDeviceId(*v28);
        v14 = AdapterByDeviceId;
        if ( AdapterByDeviceId )
        {
          if ( AdapterByDeviceId[66] == a11 )
          {
            ObfDereferenceObject(AdapterByDeviceId);
          }
          else
          {
            v36 = (unsigned __int64 *)(AdapterByDeviceId + 40);
            v37 = KeAbPreAcquire((__int64)(AdapterByDeviceId + 40), 0LL);
            v38 = v37;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v36, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v36, (char *)v37, (__int64)v36);
            }
            if ( v38 )
            {
              *((_BYTE *)v38 + 10) = 1;
            }
            v15 = (PHYSICAL_ADDRESS *)Object;
            v58 = 1;
          }
        }
        if ( !v19 || !(unsigned __int8)guard_dispatch_icall_no_overrides(*v28, 0LL) )
        {
          goto LABEL_75;
        }
LABEL_51:
        QuadPart = v15[67].QuadPart;
        if ( QuadPart && !HalpIommuCheckExceptionList(QuadPart) )
        {
          DefaultRemappingDomainPolicy = HalpDmaGetDefaultRemappingDomainPolicy(v32);
          if ( a11 && DefaultRemappingDomainPolicy == 1 )
          {
            v50 = 3uLL;
            *((_QWORD *)&v49 + 1) = &v49;
            *(_QWORD *)&v49 = &v49;
            v47 = &v49;
          }
          if ( (int)guard_dispatch_icall_no_overrides(*v48, v47, &v15[68]) >= 0
            || a11
            && DefaultRemappingDomainPolicy == 1
            && (int)guard_dispatch_icall_no_overrides(*v48, 0LL, &v15[68]) >= 0 )
          {
            *v27 = v19;
          }
          else if ( v19 != 2 )
          {
            v34 = v43;
            if ( v43 == 1 )
            {
              goto LABEL_82;
            }
            goto LABEL_76;
          }
        }
LABEL_75:
        v34 = v43;
LABEL_76:
        v15[64].QuadPart = 0LL;
        if ( (int)HalJoinDmaDomain((__int64)v15, (__int64 *)0xFFFFFFFFFFFFFFFFLL) >= 0 )
        {
          goto LABEL_83;
        }
        if ( *v27 )
        {
          if ( *v27 == 2 )
          {
            *v27 = 0;
            goto LABEL_81;
          }
          if ( v34 != 1 )
          {
LABEL_81:
            *v27 = 0;
            if ( (int)HalJoinDmaDomain((__int64)v15, (__int64 *)0xFFFFFFFFFFFFFFFFLL) < 0 )
            {
              goto LABEL_82;
            }
LABEL_83:
            v39 = v58;
            if ( v14 && v58 )
            {
              *((_BYTE *)v14 + 346) = 1;
            }
            *(_QWORD *)(v15[64].QuadPart + 56) = v15;
            goto LABEL_87;
          }
        }
LABEL_82:
        ObfDereferenceObject(v15);
        v39 = v58;
        v15 = 0LL;
        Object = 0LL;
LABEL_87:
        if ( v39 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14 + 40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v14 + 40);
          }
          KeAbPostRelease((ULONG_PTR)(v14 + 40));
          ObfDereferenceObject(v14);
          v15 = (PHYSICAL_ADDRESS *)Object;
        }
LABEL_31:
        if ( !v42 )
        {
          goto LABEL_33;
        }
        goto LABEL_32;
      }
      *v28 = 0LL;
      if ( v19 == 2 )
      {
        goto LABEL_75;
      }
      if ( v43 == 1 )
      {
        goto LABEL_31;
      }
    }
    if ( !v19 )
    {
      goto LABEL_75;
    }
    goto LABEL_51;
  }
  if ( (int)HalpDmaGetIommuInterface(a11, (__int64)v53) < 0 )
  {
    if ( v19 == 2 )
    {
      v19 = 0;
    }
    else if ( v43 == 1 )
    {
      return v15;
    }
    goto LABEL_20;
  }
  v42 = 1;
  if ( (unsigned int)guard_dispatch_icall_no_overrides(v54, 0LL, 0LL, &v44) == -1073741789 && v44 )
  {
    goto LABEL_20;
  }
  if ( v19 == 2 )
  {
    v19 = 0;
LABEL_16:
    v44 = 0LL;
    goto LABEL_20;
  }
  if ( v43 != 1 )
  {
    goto LABEL_16;
  }
LABEL_32:
  guard_dispatch_icall_no_overrides(v54);
LABEL_33:
  if ( v15 )
  {
    if ( HalpDmaIsThinDmarCapable((__int64)v15) )
    {
      v24 = &HalpDmaOperationsThinRemap;
LABEL_93:
      v15[1].QuadPart = (LONGLONG)v24;
      return v15;
    }
    if ( HalpDmaIsThinDmaCapable(v23) )
    {
      v24 = &HalpDmaOperationsThin;
      goto LABEL_93;
    }
  }
  return v15;
}
