/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface
 * Callers:
 *     IppJoinPath
 * Callees:
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     IppCanonicalizeScopeId
 *     IppDereferenceInterface
 *     IppFindInterfaceByAddress
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindPathFromPrimitiveIds
 *     IppGetExternalScopeId
 *     IppGetInterface
 *     Ipv4AddressType
 *     Ipv6AddressType
 *     McTemplateK0d_EtwWriteTransfer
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
  NL_ADDRESS_TYPE (*v21)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v22; // eax
  NL_ADDRESS_TYPE v23; // ebp
  unsigned int v24; // ecx
  IN6_ADDR *v25; // rax
  int v26; // r9d
  __int64 PathFromPrimitiveIds; // rax
  __int64 v28; // r8
  __int64 *v29; // rax
  __int64 v30; // rcx
  int v32; // ebx
  _DWORD *Interface; // rax
  __int64 v34; // r14
  int ExternalScopeId; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v39; // [rsp+C8h] [rbp+40h] BYREF
  va_list va; // [rsp+C8h] [rbp+40h]
  __int64 *v41; // [rsp+D0h] [rbp+48h]
  va_list va1; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v39 = va_arg(va1, _QWORD *);
  v41 = va_arg(va1, __int64 *);
  v7 = v39;
  LocalUnspecifiedAddress = 0;
  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  *v41 = 0LL;
  *v7 = 0LL;
  do
  {
    if ( a2 < 0x10 )
    {
      return LocalUnspecifiedAddress;
    }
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
      {
        goto LABEL_12;
      }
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
    if ( (unk_1402338AD & 4) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_PKTINFO_OPTION,
        &MICROSOFT_TCPIP_PROVIDER,
        v32);
    }
    return LocalUnspecifiedAddress;
  }
  if ( v14 < 0x14 )
  {
    goto LABEL_67;
  }
  v19 = v13[8];
  if ( v17 == 51 )
  {
    if ( v14 < 0x18 )
    {
      goto LABEL_60;
    }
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
  {
    *((_DWORD *)a6 + 2) = v19;
  }
  if ( !*(_QWORD *)(a7 + 16) && !*(_QWORD *)a7 && v15 )
  {
    v21 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(v9 + 176);
    if ( v21 == Ipv4AddressType )
    {
      v22 = Ipv4AddressType(v15->u.Byte);
    }
    else if ( v21 == Ipv6AddressType )
    {
      v22 = Ipv6AddressType(v15->u.Byte);
    }
    else
    {
      v22 = ((unsigned int (__fastcall *)(IN6_ADDR *, unsigned __int64, __int64 *))v21)(v15, a2, a3);
    }
    v23 = v22;
    if ( v20 != scopeid_unspecified.0 && v22 == NlatUnspecified )
    {
      v32 = 9;
      goto LABEL_61;
    }
    LODWORD(v39) = v20;
    v24 = (unsigned int)v20;
    if ( v20 != scopeid_unspecified.0 )
    {
      if ( !IppCanonicalizeScopeId(a1, v15, (int *)va) )
      {
        v32 = 9;
        goto LABEL_61;
      }
      v24 = (unsigned int)v39;
    }
    if ( v23 || v11 )
    {
      v25 = v15;
    }
    else
    {
      v25 = 0LL;
    }
    if ( *a6 )
    {
      v26 = *(_DWORD *)(*a6 + 8);
    }
    else
    {
      v26 = *((_DWORD *)a6 + 2);
    }
    PathFromPrimitiveIds = IppFindPathFromPrimitiveIds(a1, a4, a5, v26, v25, v24);
    v28 = PathFromPrimitiveIds;
    if ( !PathFromPrimitiveIds )
    {
LABEL_50:
      if ( *((_DWORD *)a6 + 2) || *a6 )
      {
        Interface = IppGetInterface(a1, a6);
      }
      else
      {
        if ( v20 != scopeid_unspecified.0 )
        {
          *(_QWORD *)(a7 + 16) = v15;
          *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v20;
          return LocalUnspecifiedAddress;
        }
        Interface = IppFindInterfaceByAddress(a1, v15->u.Byte);
      }
      v34 = (__int64)Interface;
      if ( !Interface )
      {
        v32 = 6;
        goto LABEL_61;
      }
      ExternalScopeId = IppGetExternalScopeId(Interface, (IN_ADDR *)v15);
      if ( v20 != scopeid_unspecified.0 && v20 != ExternalScopeId )
      {
        IppDereferenceInterface((PVOID)v34);
        v32 = 7;
        goto LABEL_61;
      }
      *(_QWORD *)(a7 + 16) = v15;
      *(_DWORD *)(a7 + 8) = ExternalScopeId;
      if ( v23 == NlatUnspecified )
      {
        if ( v11 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v34 + 376), &LockHandle);
          while ( *(_DWORD *)(v34 + 384) )
          {
            ;
          }
          LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(v34, v7);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( (LocalUnspecifiedAddress & 0x80000000) != 0 )
          {
            v32 = 8;
LABEL_58:
            IppDereferenceInterface((PVOID)v34);
            if ( (LocalUnspecifiedAddress & 0x80000000) == 0 )
            {
              return LocalUnspecifiedAddress;
            }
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
    v29 = v41;
    *(_QWORD *)(a7 + 16) = v15;
    *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v20;
    *v29 = v28;
    if ( v23 == NlatUnspecified && v11 )
    {
      v30 = *(_QWORD *)(*(_QWORD *)v28 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v30
                                        + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
      }
      *v7 = *(_QWORD *)v28;
    }
  }
  return LocalUnspecifiedAddress;
}
