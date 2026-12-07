/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock
 * Callers:
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4RouterSolicitationTimeout
 *     IppFindBestSourceAddressOnInterface
 *     IppFindSourceAtDpcHelper
 *     IppGetNeighborSolicitationSource
 *     Ipv4pGetSolicitationSource
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppUpdateBestSourceAddress
 *     Ipv4AddressScope
 *     Ipv6AddressScope
 *     memmove
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(__int64 a1, UCHAR *addr, __int64 a3, char a4)
{
  char *v4; // rdi
  __int64 v5; // r10
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // r15d
  SCOPE_LEVEL (*v10)(const UCHAR *); // rax
  SCOPE_LEVEL v11; // eax
  int v12; // r13d
  IN6_ADDR *v13; // rbx
  int v14; // eax
  int v15; // ecx
  KIRQL v16; // si
  char *v17; // r10
  __int64 v18; // r11
  unsigned int v19; // eax
  char *v20; // r9
  IN6_ADDR *v21; // r8
  UCHAR v22; // dl
  char v23; // cl
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rdi
  __int64 v26; // rbx
  PVOID *v27; // rcx
  PVOID *v28; // rax
  __int64 result; // rax
  __int64 v30; // r8
  __int64 v31; // r14
  unsigned int v32; // r15d
  char *v33; // rax
  char *v34; // rsi
  size_t Size; // [rsp+40h] [rbp-C8h]
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  int v38; // [rsp+78h] [rbp-90h]
  int v39; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v40; // [rsp+80h] [rbp-88h] BYREF
  __int64 v41; // [rsp+88h] [rbp-80h]
  __int64 v42; // [rsp+90h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  IN6_ADDR v44; // [rsp+B0h] [rbp-58h] BYREF
  PVOID RestartKey[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-38h] BYREF

  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v7 = a1;
  v8 = *(_QWORD *)(v5 + 16);
  v41 = a1;
  v9 = *(unsigned __int16 *)(v8 + 6);
  *(_QWORD *)&v46 = 0LL;
  DWORD2(v46) = 0;
  *(_OWORD *)RestartKey = 0LL;
  v10 = *(SCOPE_LEVEL (**)(const UCHAR *))(v5 + 168);
  v42 = a3;
  v38 = v9;
  v37 = 0LL;
  v39 = 0;
  v40 = 0;
  if ( v10 == Ipv4AddressScope )
  {
    v11 = Ipv4AddressScope(addr);
  }
  else if ( v10 == Ipv6AddressScope )
  {
    v11 = Ipv6AddressScope(addr);
  }
  else
  {
    v11 = ((unsigned int (__fastcall *)(UCHAR *))v10)(addr);
  }
  v12 = v11;
  v13 = (IN6_ADDR *)addr;
  v44 = 0LL;
  if ( v9 != 16 )
  {
    v14 = *(_DWORD *)addr;
    v13 = &v44;
    v15 = *(_DWORD *)addr >> 8;
    v44 = in6addr_v4mappedprefix;
    v44.u.Byte[13] = v15;
    v44.u.Byte[12] = v14;
    v44.u.Byte[15] = HIBYTE(v14);
    v44.u.Byte[14] = BYTE2(v14);
  }
  v16 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_14022FBA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FBA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_14022FBA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_14022FBB0 )
  {
    goto LABEL_17;
  }
  v17 = (char *)Src;
  v18 = (unsigned int)dword_14022FBB0;
  do
  {
    v19 = *((_DWORD *)v17 + 4);
    v20 = v17;
    v21 = v13;
    while ( v19 > 8 )
    {
      v22 = v21->u.Byte[0];
      v21 = (IN6_ADDR *)((char *)v21 + 1);
      v23 = *v20++;
      if ( v22 != v23 )
      {
        goto LABEL_15;
      }
      v19 -= 8;
    }
    if ( (!v19 || v21->u.Byte[0] >> (8 - v19) == (unsigned __int8)*v20 >> (8 - v19))
      && (!v4 || *((_DWORD *)v4 + 4) < *((_DWORD *)v17 + 4)) )
    {
      v4 = v17;
    }
LABEL_15:
    v17 += 28;
    --v18;
  }
  while ( v18 );
  if ( !v4 )
  {
LABEL_17:
    v4 = (char *)&NullPrefixPolicy;
  }
  v24 = *(_QWORD *)(v4 + 20);
  _InterlockedDecrement(&dword_14022FBA8);
  KeLowerIrql(v16);
  v25 = HIDWORD(v24);
  *(_OWORD *)RestartKey = 0LL;
  v26 = v7 + 592;
  v46 = 0LL;
  do
  {
    if ( *(_QWORD *)(v26 + 8) )
    {
      v27 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
      {
        v27 = *(PVOID **)v26;
      }
      if ( v27 == (PVOID *)v26 )
      {
        RestartKey[1] = 0LL;
      }
      else
      {
        RestartKey[1] = *v27;
      }
      v28 = 0LL;
      if ( v27 != (PVOID *)v26 )
      {
        v28 = v27;
      }
    }
    else
    {
      v31 = *(unsigned int *)(*(_QWORD *)v26 + 80LL);
      v32 = *(_DWORD *)(*(_QWORD *)v26 + 88LL);
      v33 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)v26,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v46 - v31);
      v34 = v33;
      if ( !v33 )
      {
        break;
      }
      memmove(&v46, &v33[v31], v32);
      v7 = v41;
      v28 = (PVOID *)(v34 - 32);
      v9 = v38;
    }
    if ( !v28 )
    {
      break;
    }
    LODWORD(Size) = v9;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (__int64)(v28 - 9),
                          &v37,
                          (unsigned int *)&v40,
                          &v39,
                          addr,
                          v12,
                          v25,
                          Size,
                          v7,
                          (int *)v42,
                          a4) != 1 );
  result = v37;
  if ( v37 )
  {
    v30 = *(_QWORD *)(v37 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v30
                                      + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
    }
    return v37;
  }
  return result;
}
