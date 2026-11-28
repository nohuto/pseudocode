/*
 * XREFs of IppFindBestSourceAddressOnHost @ 0x140053370
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x140051D10 (IppFindNextHopAndSource.c)
 *     IppFindSourceAtDpcHelper @ 0x140052EA0 (IppFindSourceAtDpcHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IppUpdateBestSourceAddress @ 0x140053FB0 (IppUpdateBestSourceAddress.c)
 *     Ipv4AddressScope @ 0x140054A10 (Ipv4AddressScope.c)
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CC0 (Ipv4MulticastAddressScope.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, UCHAR *a2, __int64 a3, char a4)
{
  __int64 v4; // r14
  char *v5; // rdi
  IN_ADDR *v6; // r15
  __int64 v7; // r10
  __int64 v8; // rax
  unsigned int v9; // esi
  SCOPE_LEVEL (__stdcall *v10)(const UCHAR *); // rax
  SCOPE_LEVEL v11; // eax
  IN6_ADDR *v12; // rbx
  IN_ADDR S_addr; // eax
  ULONG v14; // ecx
  KIRQL v15; // si
  char *v16; // r10
  __int64 v17; // r11
  unsigned int v18; // eax
  char *v19; // r9
  IN6_ADDR *v20; // r8
  UCHAR v21; // dl
  char v22; // cl
  unsigned __int64 v23; // rbx
  _QWORD *v24; // r13
  __int64 v25; // rsi
  __int64 v26; // r12
  __int64 v27; // rdx
  SCOPE_LEVEL (__stdcall *v28)(const UCHAR *); // rax
  SCOPE_LEVEL v29; // eax
  __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // r8d
  int v34; // eax
  __int64 v35; // rdx
  int *v36; // rax
  char *v37; // rdi
  __int64 v38; // rcx
  int v39; // r15d
  SCOPE_LEVEL (__stdcall *v40)(const UCHAR *); // rax
  SCOPE_LEVEL v41; // eax
  int v42; // r14d
  IN6_ADDR *v43; // rbx
  int v44; // eax
  KIRQL v45; // si
  char *v46; // r10
  __int64 v47; // r11
  unsigned int v48; // edx
  char *v49; // r9
  IN6_ADDR *v50; // r8
  UCHAR v51; // cl
  char v52; // al
  unsigned __int64 v53; // rdi
  UCHAR *v54; // r13
  PRTL_AVL_TABLE *v55; // rbx
  unsigned __int64 v56; // rdi
  PVOID *v57; // rcx
  PVOID *v58; // rax
  __int64 v59; // r8
  __int64 v60; // rbx
  __int64 v61; // rdi
  int updated; // esi
  __int64 v63; // rcx
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v67; // rax
  char *v68; // rsi
  size_t Size; // [rsp+38h] [rbp-C8h]
  IN_ADDR a; // [rsp+64h] [rbp-9Ch] BYREF
  SCOPE_LEVEL v72; // [rsp+68h] [rbp-98h]
  int v73; // [rsp+6Ch] [rbp-94h]
  UCHAR *Address; // [rsp+70h] [rbp-90h]
  __int64 v75; // [rsp+78h] [rbp-88h]
  int v76[2]; // [rsp+80h] [rbp-80h] BYREF
  int v77; // [rsp+88h] [rbp-78h]
  int v78; // [rsp+8Ch] [rbp-74h] BYREF
  int v79; // [rsp+90h] [rbp-70h] BYREF
  size_t v80; // [rsp+94h] [rbp-6Ch] BYREF
  int v81; // [rsp+9Ch] [rbp-64h] BYREF
  int v82[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-58h]
  _QWORD *v84; // [rsp+B0h] [rbp-50h]
  __int64 v85; // [rsp+B8h] [rbp-48h]
  int v86[2]; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+110h] [rbp+10h] BYREF
  IN6_ADDR v91; // [rsp+128h] [rbp+28h] BYREF
  IN6_ADDR v92; // [rsp+138h] [rbp+38h] BYREF
  PVOID RestartKey[2]; // [rsp+148h] [rbp+48h] BYREF
  __int128 v94; // [rsp+158h] [rbp+58h] BYREF

  v4 = *a1;
  v5 = 0LL;
  v85 = (__int64)a1;
  v6 = (IN_ADDR *)a2;
  Address = a2;
  v7 = *(_QWORD *)(v4 + 40);
  v75 = a3;
  v83 = v4;
  *(_QWORD *)v76 = 0LL;
  v8 = *(_QWORD *)(v7 + 16);
  v81 = 0;
  v9 = *(unsigned __int16 *)(v8 + 6);
  v10 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v7 + 168);
  v80 = v9;
  if ( v10 == Ipv4AddressScope )
  {
    v11 = Ipv4AddressScope(a2);
  }
  else if ( (char *)v10 == (char *)Ipv6AddressScope )
  {
    v11 = (unsigned int)Ipv6AddressScope(a2, Ipv6AddressScope);
  }
  else
  {
    v11 = ((unsigned int (__fastcall *)(UCHAR *, _QWORD))v10)(a2, Ipv6AddressScope);
  }
  v73 = v11;
  v12 = (IN6_ADDR *)v6;
  v91 = 0LL;
  if ( v9 != 16 )
  {
    S_addr = (IN_ADDR)v6->S_un.S_addr;
    v12 = &v91;
    v14 = v6->S_un.S_addr >> 8;
    v91 = in6addr_v4mappedprefix;
    v91.u.Byte[13] = v14;
    v91.u.Byte[12] = S_addr.S_un.S_un_b.s_b1;
    v91.u.Byte[15] = S_addr.S_un.S_un_b.s_b4;
    v91.u.Byte[14] = S_addr.S_un.S_un_b.s_b3;
  }
  v15 = KfRaiseIrql(2u);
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
    goto LABEL_17;
  v16 = (char *)Src;
  v17 = (unsigned int)dword_14022FBB0;
  do
  {
    v18 = *((_DWORD *)v16 + 4);
    v19 = v16;
    v20 = v12;
    while ( v18 > 8 )
    {
      v21 = v20->u.Byte[0];
      v20 = (IN6_ADDR *)((char *)v20 + 1);
      v22 = *v19++;
      if ( v21 != v22 )
        goto LABEL_15;
      v18 -= 8;
    }
    if ( (!v18 || v20->u.Byte[0] >> (8 - v18) == (unsigned __int8)*v19 >> (8 - v18))
      && (!v5 || *((_DWORD *)v5 + 4) < *((_DWORD *)v16 + 4)) )
    {
      v5 = v16;
    }
LABEL_15:
    v16 += 28;
    --v17;
  }
  while ( v17 );
  if ( !v5 )
LABEL_17:
    v5 = (char *)&NullPrefixPolicy;
  v23 = *(_QWORD *)(v5 + 20);
  _InterlockedDecrement(&dword_14022FBA8);
  KeLowerIrql(v15);
  *(_QWORD *)v86 = HIDWORD(v23);
  memset(&v88, 0, sizeof(v88));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 160));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 152)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 160));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 152), &v88);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 160));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
  }
  v24 = *(_QWORD **)(v4 + 168);
  v84 = v24;
  if ( v24 == (_QWORD *)(v4 + 168) )
    goto LABEL_75;
  v25 = v75;
  while ( 1 )
  {
    v26 = (__int64)(v24 - 22);
    v27 = *(_QWORD *)(**(_QWORD **)(v25 + 8) + 40LL);
    if ( *(_QWORD *)(*(v24 - 22) + 40LL) != v27 )
      goto LABEL_74;
    v28 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v27 + 168);
    if ( v28 == Ipv4AddressScope )
    {
      a = (IN_ADDR)v6->S_un.S_addr;
      if ( IN4_IS_ADDR_BROADCAST(&a) )
      {
        v30 = *(_QWORD *)(v25 + 8);
        v31 = 2;
        v32 = v30;
        goto LABEL_29;
      }
      v29 = IN4_IS_ADDR_MULTICAST(&a)
          ? Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1)
          : Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v29 = (char *)v28 == (char *)Ipv6AddressScope
          ? (unsigned int)Ipv6AddressScope(v6, v27)
          : ((unsigned int (__fastcall *)(IN_ADDR *))v28)(v6);
    }
    v30 = *(_QWORD *)(v25 + 8);
    v31 = v29;
    v32 = v30;
    if ( v29 <= ScopeLevelInterface )
    {
      v33 = *(_DWORD *)(v30 + 8);
      v34 = *(_DWORD *)(v26 + 8);
      goto LABEL_30;
    }
    if ( v29 >= ScopeLevelGlobal )
    {
      v33 = **(_DWORD **)v30;
      v34 = **(_DWORD **)v26;
      goto LABEL_30;
    }
LABEL_29:
    v33 = *(_DWORD *)(v32 + 4LL * v31 + 768) & 0xFFFFFFF;
    v34 = *(_DWORD *)(v26 + 4LL * v31 + 768) & 0xFFFFFFF;
LABEL_30:
    if ( v34 == v33 && (v26 == v30 || (*(_BYTE *)(v26 + 392) & 0x30) != 0) )
      break;
LABEL_74:
    v24 = (_QWORD *)*v24;
    v84 = v24;
    if ( v24 == (_QWORD *)(v4 + 168) )
      goto LABEL_75;
  }
  memset(&v89, 0, sizeof(v89));
  _InterlockedIncrement((volatile signed __int32 *)(v26 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v26 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 376), &v89);
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
  }
  v36 = *(int **)v26;
  v37 = 0LL;
  *(_QWORD *)v82 = 0LL;
  v78 = 0;
  v79 = 0;
  v38 = *((_QWORD *)v36 + 5);
  v39 = *(unsigned __int16 *)(*(_QWORD *)(v38 + 16) + 6LL);
  *(_QWORD *)&v94 = 0LL;
  DWORD2(v94) = 0;
  *(_OWORD *)RestartKey = 0LL;
  v40 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v38 + 168);
  v77 = v39;
  if ( v40 == Ipv4AddressScope )
  {
    v41 = Ipv4AddressScope(Address);
  }
  else if ( (char *)v40 == (char *)Ipv6AddressScope )
  {
    v41 = (unsigned int)Ipv6AddressScope(Address, v35);
  }
  else
  {
    v41 = ((unsigned int (__fastcall *)(UCHAR *))v40)(Address);
  }
  v72 = v41;
  v42 = v41;
  v43 = (IN6_ADDR *)Address;
  v92 = 0LL;
  if ( v39 != 16 )
  {
    v44 = *(_DWORD *)Address;
    v43 = &v92;
    v92 = in6addr_v4mappedprefix;
    *(_DWORD *)&v92.u.Word[6] = v44;
  }
  v45 = KfRaiseIrql(2u);
  memset(&v90, 0, sizeof(v90));
  _InterlockedIncrement(&dword_14022FBA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FBA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v90);
    _InterlockedIncrement(&dword_14022FBA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
  }
  if ( !dword_14022FBB0 )
    goto LABEL_53;
  v46 = (char *)Src;
  v47 = (unsigned int)dword_14022FBB0;
  do
  {
    v48 = *((_DWORD *)v46 + 4);
    v49 = v46;
    v50 = v43;
    while ( v48 > 8 )
    {
      v51 = v50->u.Byte[0];
      v50 = (IN6_ADDR *)((char *)v50 + 1);
      v52 = *v49++;
      if ( v51 != v52 )
        goto LABEL_51;
      v48 -= 8;
    }
    if ( (!v48 || v50->u.Byte[0] >> (8 - v48) == (unsigned __int8)*v49 >> (8 - v48))
      && (!v37 || *((_DWORD *)v37 + 4) < *((_DWORD *)v46 + 4)) )
    {
      v37 = v46;
    }
LABEL_51:
    v46 += 28;
    --v47;
  }
  while ( v47 );
  if ( !v37 )
LABEL_53:
    v37 = (char *)&NullPrefixPolicy;
  v53 = *(_QWORD *)(v37 + 20);
  _InterlockedDecrement(&dword_14022FBA8);
  KeLowerIrql(v45);
  v54 = Address;
  v55 = (PRTL_AVL_TABLE *)(v26 + 592);
  v56 = HIDWORD(v53);
  *(_OWORD *)RestartKey = 0LL;
  v94 = 0LL;
  while ( 2 )
  {
    if ( *(_QWORD *)(v26 + 600) )
    {
      v57 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
        v57 = (PVOID *)*v55;
      if ( v57 == (PVOID *)v55 )
        RestartKey[1] = 0LL;
      else
        RestartKey[1] = *v57;
      v58 = 0LL;
      if ( v57 != (PVOID *)v55 )
        v58 = v57;
LABEL_62:
      v25 = v75;
      if ( !v58 )
        goto LABEL_64;
      LODWORD(Size) = v39;
      if ( (unsigned int)IppUpdateBestSourceAddress(
                           (int)v58 - 72,
                           (int)v82,
                           (int)&v79,
                           (int)&v78,
                           v54,
                           v42,
                           v56,
                           Size,
                           v26,
                           v75,
                           a4) == 1 )
        goto LABEL_64;
      continue;
    }
    break;
  }
  AllocateRoutine_low = LODWORD((*v55)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*v55)->FreeRoutine;
  v67 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  *v55,
                  0LL,
                  0LL,
                  1u,
                  &RestartKey[1],
                  (PULONG)RestartKey,
                  (char *)&v94 - AllocateRoutine_low);
  v68 = v67;
  if ( v67 )
  {
    memmove(&v94, &v67[AllocateRoutine_low], FreeRoutine);
    v42 = v72;
    v58 = (PVOID *)(v68 - 32);
    v39 = v77;
    goto LABEL_62;
  }
  v25 = v75;
LABEL_64:
  v24 = v84;
  if ( *(_QWORD *)v82 )
  {
    v59 = *(_QWORD *)(*(_QWORD *)v82 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v59
                                      + (unsigned int)(*(_DWORD *)(v59 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v59 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v59 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v26 + 384));
  v60 = *(_QWORD *)v82;
  v6 = (IN_ADDR *)Address;
  if ( !*(_QWORD *)v82 )
  {
    v4 = v83;
    goto LABEL_74;
  }
  v61 = *(_QWORD *)v76;
  LODWORD(Size) = v80;
  updated = IppUpdateBestSourceAddress(
              v82[0],
              (int)v76,
              (int)&v81,
              (int)&v80 + 4,
              Address,
              v73,
              v86[0],
              Size,
              v85,
              v25,
              a4);
  if ( *(_QWORD *)v76 == v60 )
  {
    if ( v61 )
    {
      v63 = v61;
      goto LABEL_71;
    }
  }
  else
  {
    v63 = v60;
LABEL_71:
    IppDereferenceLocalAddress(v63);
  }
  v4 = v83;
  if ( updated != 1 )
  {
    v25 = v75;
    goto LABEL_74;
  }
LABEL_75:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 160));
  return *(_QWORD *)v76;
}
