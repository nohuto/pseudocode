/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x14004A020
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppGetInterface @ 0x14004932C (IppGetInterface.c)
 *     IppFindPathFromPrimitiveIds @ 0x14004A4D0 (IppFindPathFromPrimitiveIds.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1400D89E4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 *     IppFindInterfaceByAddress @ 0x14012AFE4 (IppFindInterfaceByAddress.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int a5,
        __int64 *a6,
        __int64 a7,
        ...)
{
  _QWORD *v7; // r13
  unsigned int LocalUnspecifiedAddress; // esi
  __int64 v9; // r11
  __int64 v10; // rax
  char v11; // r12
  __int64 *v12; // rcx
  _DWORD *v13; // rbx
  unsigned __int64 v14; // r10
  IN6_ADDR *v15; // r15
  unsigned __int64 v16; // rax
  int v17; // r9d
  int v18; // eax
  int v19; // eax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v20; // ebx
  __int64 (__fastcall *v21)(IN6_ADDR *, unsigned __int64, __int64 *); // rax
  int v22; // eax
  int v23; // ebp
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v24; // ecx
  IN6_ADDR *v25; // rax
  __int64 v26; // r9
  __int64 PathFromPrimitiveIds; // rax
  __int64 v28; // r8
  __int64 *v29; // rax
  __int64 v30; // rcx
  unsigned int v32; // ebx
  KSPIN_LOCK *Interface; // rax
  KSPIN_LOCK *v34; // r14
  int ExternalScopeId; // eax
  IN6_ADDR *v36; // [rsp+20h] [rbp-68h]
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v37; // [rsp+28h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v41; // [rsp+C8h] [rbp+40h] BYREF
  va_list va; // [rsp+C8h] [rbp+40h]
  __int64 *v43; // [rsp+D0h] [rbp+48h]
  va_list va1; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v41 = va_arg(va1, _QWORD *);
  v43 = va_arg(va1, __int64 *);
  v7 = v41;
  LocalUnspecifiedAddress = 0;
  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  *v43 = 0LL;
  *v7 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return LocalUnspecifiedAddress;
    v10 = *a3;
    v11 = 1;
    v12 = a3;
    v13 = a3;
    if ( (unsigned __int64)*a3 < 0x10 )
    {
      v32 = 1;
      goto LABEL_61;
    }
    v14 = v10 - 16;
    v15 = (IN6_ADDR *)(a3 + 2);
    v16 = ((v10 - 16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    if ( a2 < v16 || v16 < 0x10 )
    {
      v32 = 2;
      goto LABEL_61;
    }
    v17 = *((_DWORD *)a3 + 3);
    a3 = (__int64 *)((char *)a3 + v16);
    a2 -= v16;
  }
  while ( v17 != 51 && v17 != 19 );
  v18 = *(_DWORD *)(v9 + 24);
  if ( *((_DWORD *)v12 + 2) != v18 )
  {
    v32 = 3;
    goto LABEL_61;
  }
  if ( v18 != 41 )
  {
    if ( !v18 && v14 >= 8 )
    {
      v19 = v13[5];
      if ( v17 != 51 )
        goto LABEL_12;
      if ( v14 >= 0xC )
      {
        v20 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v13[6];
        v11 = 0;
        goto LABEL_13;
      }
LABEL_60:
      v32 = 4;
      goto LABEL_61;
    }
LABEL_67:
    v32 = 5;
LABEL_61:
    LocalUnspecifiedAddress = -1073741811;
LABEL_62:
    if ( (byte_1402338AD & 4) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_PKTINFO_OPTION,
        &MICROSOFT_TCPIP_PROVIDER,
        v32,
        v36,
        v37,
        LockHandle.LockQueue.Next);
    return LocalUnspecifiedAddress;
  }
  if ( v14 < 0x14 )
    goto LABEL_67;
  v19 = v13[8];
  if ( v17 == 51 )
  {
    if ( v14 < 0x18 )
      goto LABEL_60;
    v20 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v13[9];
    v11 = 0;
  }
  else
  {
LABEL_12:
    v20 = scopeid_unspecified.0;
  }
LABEL_13:
  if ( !*((_DWORD *)a6 + 2) && !*a6 )
    *((_DWORD *)a6 + 2) = v19;
  if ( !*(_QWORD *)(a7 + 16) && !*(_QWORD *)a7 && v15 )
  {
    v21 = *(__int64 (__fastcall **)(IN6_ADDR *, unsigned __int64, __int64 *))(v9 + 176);
    if ( (char *)v21 == (char *)Ipv4AddressType )
    {
      v22 = Ipv4AddressType(v15->u.Byte);
    }
    else if ( (char *)v21 == (char *)Ipv6AddressType )
    {
      v22 = Ipv6AddressType((__int16 *)v15);
    }
    else
    {
      v22 = v21(v15, a2, a3);
    }
    v23 = v22;
    if ( v20 != scopeid_unspecified.0 && !v22 )
    {
      v32 = 9;
      goto LABEL_61;
    }
    LODWORD(v41) = v20;
    v24 = v20;
    if ( v20 != scopeid_unspecified.0 )
    {
      if ( !IppCanonicalizeScopeId(a1, v15, (int *)va) )
      {
        v32 = 9;
        goto LABEL_61;
      }
      v24 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v41;
    }
    if ( v23 || v11 )
      v25 = v15;
    else
      v25 = 0LL;
    if ( *a6 )
      v26 = *(unsigned int *)(*a6 + 8);
    else
      v26 = *((unsigned int *)a6 + 2);
    v37 = v24;
    v36 = v25;
    PathFromPrimitiveIds = IppFindPathFromPrimitiveIds(a1, a4, a5, v26);
    v28 = PathFromPrimitiveIds;
    if ( !PathFromPrimitiveIds )
    {
LABEL_50:
      if ( *((_DWORD *)a6 + 2) || *a6 )
      {
        Interface = (KSPIN_LOCK *)IppGetInterface(a1, a6);
      }
      else
      {
        if ( v20 != scopeid_unspecified.0 )
        {
          *(_QWORD *)(a7 + 16) = v15;
          *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v20;
          return LocalUnspecifiedAddress;
        }
        Interface = (KSPIN_LOCK *)IppFindInterfaceByAddress(a1, v15, v28);
      }
      v34 = Interface;
      if ( !Interface )
      {
        v32 = 6;
        goto LABEL_61;
      }
      ExternalScopeId = IppGetExternalScopeId(Interface, (IN_ADDR *)v15);
      if ( v20 != scopeid_unspecified.0 && v20 != ExternalScopeId )
      {
        IppDereferenceInterface(v34);
        v32 = 7;
        goto LABEL_61;
      }
      *(_QWORD *)(a7 + 16) = v15;
      *(_DWORD *)(a7 + 8) = ExternalScopeId;
      if ( !v23 )
      {
        if ( v11 )
        {
          KeAcquireInStackQueuedSpinLock(v34 + 47, &LockHandle);
          while ( *((_DWORD *)v34 + 96) )
            ;
          LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(v34, v7);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( (LocalUnspecifiedAddress & 0x80000000) != 0 )
          {
            v32 = 8;
LABEL_58:
            IppDereferenceInterface(v34);
            if ( (LocalUnspecifiedAddress & 0x80000000) == 0 )
              return LocalUnspecifiedAddress;
            goto LABEL_62;
          }
        }
        else
        {
          *(_QWORD *)(a7 + 16) = 0LL;
        }
      }
      v32 = 9;
      goto LABEL_58;
    }
    if ( *a6 && *a6 != *(_QWORD *)(*(_QWORD *)PathFromPrimitiveIds + 8LL)
      || *(_QWORD *)a7 && *(_QWORD *)a7 != *(_QWORD *)PathFromPrimitiveIds )
    {
      IppDereferencePath(PathFromPrimitiveIds);
      goto LABEL_50;
    }
    v29 = v43;
    *(_QWORD *)(a7 + 16) = v15;
    *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v20;
    *v29 = v28;
    if ( !v23 && v11 )
    {
      v30 = *(_QWORD *)(*(_QWORD *)v28 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v30
                                        + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
      *v7 = *(_QWORD *)v28;
    }
  }
  return LocalUnspecifiedAddress;
}
