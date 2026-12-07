/*
 * XREFs of HalpDmaAllocateChildAdapterV3
 * Callers:
 *     HalGetAdapterV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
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
  PHYSICAL_ADDRESS *v13; // rsi
  int SecurityPolicy; // eax
  __int64 v15; // rbx
  unsigned int v16; // r13d
  ULONG v17; // edi
  _QWORD *v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  int LocalScatterPool; // eax
  ULONG LowPart; // ecx
  __int64 QuadPart; // rcx
  BOOL DefaultRemappingDomainPolicy; // eax
  struct _NAMED_PIPE_CREATE_PARAMETERS *v26; // r13
  ULONG v27; // r15d
  int v28; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  int v30; // edi
  ULONG v31; // eax
  int v33; // [rsp+28h] [rbp-E0h]
  char v34; // [rsp+58h] [rbp-B0h]
  int v35; // [rsp+5Ch] [rbp-ACh]
  int v36; // [rsp+68h] [rbp-A0h]
  void *Object[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v38; // [rsp+88h] [rbp-80h]
  void **v39; // [rsp+98h] [rbp-70h]
  HANDLE Handle; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v41[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v42; // [rsp+C8h] [rbp-40h]
  char v43[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-28h]

  v41[0] = 48LL;
  Handle = 0LL;
  v41[3] = 528LL;
  v34 = 0;
  v38 = 0LL;
  v13 = 0LL;
  memset(Object, 0, sizeof(Object));
  v39 = 0LL;
  memset_0(v43, 0, 0x50uLL);
  v36 = 2;
  SecurityPolicy = HalpIommuGetSecurityPolicy();
  v15 = 648LL;
  v35 = SecurityPolicy;
  v16 = 0;
  v41[1] = 0LL;
  v42 = 0LL;
  v41[2] = 0LL;
  if ( !a5 )
  {
    v16 = 24 * (a8 + 1);
    v15 = v16 + 648LL;
  }
  v17 = a10;
  if ( !a11 && a10 )
  {
    if ( a10 == 2 )
    {
      v17 = 0;
    }
    else if ( SecurityPolicy == 1 )
    {
      return v13;
    }
  }
  if ( !v17 || !a11 )
  {
LABEL_18:
    if ( (int)ObCreateObjectEx(0, HalpDmaAdapterObjectType, (__int64)v41, 0, v33, v15, 0, 0, Object, 0LL) < 0 )
    {
      goto LABEL_28;
    }
    v13 = (PHYSICAL_ADDRESS *)Object[0];
    memset_0(Object[0], 0, v15);
    if ( ObReferenceObjectByPointer(v13, 0x20000u, HalpDmaAdapterObjectType, 0) < 0
      || (int)ObInsertObjectEx(v13, 0LL, 0x20000, 0, 0, 0LL, (__int64)&Handle) < 0 )
    {
      goto LABEL_28;
    }
    ZwClose(Handle);
    v13[16].QuadPart = 0LL;
    v13[17].QuadPart = 0LL;
    v18 = &MasterAdapter24V3;
    v13[1].QuadPart = (LONGLONG)&HalpDmaOperationsV3;
    BYTE1(v13[19].LowPart) = a6;
    if ( a3 >= 0x20 )
    {
      v18 = &MasterAdapterV3;
    }
    v13->LowPart = 42467329;
    v13[2].LowPart = 1634550856;
    LOBYTE(v13[19].LowPart) = 0;
    v13[20].QuadPart = (LONGLONG)v18;
    if ( a3 < 0x40 )
    {
      v19 = (1LL << a3) - 1;
    }
    else
    {
      v19 = -1LL;
    }
    v13[18].QuadPart = v19;
    if ( v19 < v18[18] )
    {
LABEL_27:
      ObfDereferenceObject(v13);
LABEL_28:
      v13 = 0LL;
      goto LABEL_29;
    }
    v13[40].QuadPart = 0LL;
    BYTE2(v13[43].u.LowPart) = 0;
    v13[25].QuadPart = (LONGLONG)&v13[24];
    v13[24].QuadPart = (LONGLONG)&v13[24];
    v13[23].QuadPart = 0LL;
    LOBYTE(v13[28].LowPart) = 0;
    v13[29].LowPart = a1;
    BYTE2(v13[55].u.LowPart) = a4;
    BYTE5(v13[55].QuadPart) = a7;
    v13[57] = a9;
    BYTE1(v13[55].LowPart) = a5;
    v13[48].LowPart = -1;
    v13[56].LowPart = a3;
    v13[78].HighPart = v16;
    v13[19].HighPart = 3;
    v13[78].LowPart = 0;
    v13[71].QuadPart = 0LL;
    v13[73].QuadPart = (LONGLONG)&v13[72];
    v13[72].QuadPart = (LONGLONG)&v13[72];
    LOBYTE(v13[74].LowPart) = 0;
    v13[77].LowPart = 0;
    v13[60].QuadPart = 0LL;
    v13[62].QuadPart = (LONGLONG)IoFreeAdapterChannelV3Passive;
    v13[63].QuadPart = (LONGLONG)v13;
    if ( a1 )
    {
      if ( a4 )
      {
        LocalScatterPool = HalpDmaAllocateLocalScatterPool(v13, a1);
      }
      else
      {
        LocalScatterPool = HalpDmaAllocateLocalContiguousPool((__int64)v13, a1);
      }
      if ( LocalScatterPool < 0 )
      {
        goto LABEL_27;
      }
      LowPart = v13[29].LowPart;
      BYTE1(v13[43].LowPart) = 0;
    }
    else
    {
      v13[29].LowPart = 0;
      LowPart = 0;
      BYTE1(v13[43].LowPart) = 1;
    }
    *a13 = LowPart;
    v13[31].HighPart = a2;
    v13[65].LowPart = 0;
    v13[66].QuadPart = (LONGLONG)a11;
    if ( !v17 )
    {
      goto LABEL_63;
    }
    QuadPart = v13[67].QuadPart;
    if ( !QuadPart || HalpIommuCheckExceptionList(QuadPart) )
    {
      goto LABEL_63;
    }
    if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
    {
      DefaultRemappingDomainPolicy = HalpDmaGetDefaultRemappingDomainPolicy((_DWORD *)v13[67].QuadPart);
      v26 = a11;
      v36 = DefaultRemappingDomainPolicy;
      if ( a11 && DefaultRemappingDomainPolicy )
      {
        v38 = 3uLL;
        Object[2] = &Object[1];
        Object[1] = &Object[1];
        v39 = &Object[1];
      }
      v27 = v17;
    }
    else
    {
      v26 = a11;
      v27 = v17;
      if ( a11 && HalpDmaEnableNestedTranslation )
      {
        v38 = 3uLL;
        Object[2] = &Object[1];
        Object[1] = &Object[1];
        v39 = &Object[1];
      }
    }
    v28 = ((__int64 (__fastcall *)(_QWORD))guard_dispatch_icall_no_overrides)((PHYSICAL_ADDRESS)v13[66].QuadPart);
    IsEnabledDeviceUsageNoInline = Feature_Test57481295__private_IsEnabledDeviceUsageNoInline();
    if ( v28 < 0 )
    {
      if ( !v26 )
      {
        goto LABEL_59;
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v36 != 1 )
        {
          goto LABEL_59;
        }
      }
      else if ( !HalpDmaEnableNestedTranslation )
      {
        goto LABEL_59;
      }
      if ( (int)((__int64 (__fastcall *)(_QWORD))guard_dispatch_icall_no_overrides)((PHYSICAL_ADDRESS)v13[66].QuadPart) < 0 )
      {
LABEL_59:
        if ( v27 != 2 )
        {
          v30 = v35;
          if ( v35 == 1 )
          {
            goto LABEL_70;
          }
          goto LABEL_64;
        }
LABEL_63:
        v30 = v35;
LABEL_64:
        v13[64].QuadPart = 0LL;
        if ( (int)HalJoinDmaDomain((__int64)v13, (__int64 *)0xFFFFFFFFFFFFFFFFLL) >= 0 )
        {
          goto LABEL_71;
        }
        v31 = v13[65].LowPart;
        if ( v31 )
        {
          if ( v31 == 2 )
          {
            v13[65].LowPart = 0;
            goto LABEL_69;
          }
          if ( v30 != 1 )
          {
LABEL_69:
            v13[65].LowPart = 0;
            if ( (int)HalJoinDmaDomain((__int64)v13, (__int64 *)0xFFFFFFFFFFFFFFFFLL) < 0 )
            {
              goto LABEL_70;
            }
LABEL_71:
            *(_QWORD *)(v13[64].QuadPart + 56) = v13;
LABEL_29:
            if ( !v34 )
            {
              goto LABEL_31;
            }
            goto LABEL_30;
          }
        }
LABEL_70:
        ObfDereferenceObject(v13);
        v13 = 0LL;
        Object[0] = 0LL;
        goto LABEL_29;
      }
    }
    v13[65].LowPart = v27;
    goto LABEL_63;
  }
  if ( (int)HalpDmaGetIommuInterface(a11, (__int64)v43) < 0 )
  {
    if ( v17 == 2 )
    {
      v17 = 0;
    }
    else if ( v35 == 1 )
    {
      return v13;
    }
    goto LABEL_18;
  }
  v34 = 1;
  guard_dispatch_icall_no_overrides(v44);
  if ( v17 == 2 )
  {
    v17 = 0;
    goto LABEL_18;
  }
  if ( v35 != 1 )
  {
    goto LABEL_18;
  }
LABEL_30:
  guard_dispatch_icall_no_overrides(v44);
LABEL_31:
  if ( v13 )
  {
    if ( HalpDmaIsThinDmarCapable((__int64)v13) )
    {
      v21 = &HalpDmaOperationsThinRemap;
LABEL_74:
      v13[1].QuadPart = (LONGLONG)v21;
      return v13;
    }
    if ( HalpDmaIsThinDmaCapable(v20) )
    {
      v21 = &HalpDmaOperationsThin;
      goto LABEL_74;
    }
  }
  return v13;
}
