/*
 * XREFs of IppFindBestSourceAddressOnHost
 * Callers:
 *     IppFindNextHopAndSource
 *     IppFindSourceAtDpcHelper
 *     IppGetAllBestRouteParameters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IppDereferenceLocalAddress
 *     IppUpdateBestSourceAddress
 *     Ipv4AddressScope
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6AddressScope
 *     memmove
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, UCHAR *a2, __int64 a3, char a4)
{
  __int64 v4; // r14
  char *v5; // rdi
  IN_ADDR *v6; // r15
  __int64 v7; // r10
  __int64 v8; // rax
  unsigned int v9; // esi
  SCOPE_LEVEL (*v10)(const UCHAR *); // rax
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
  SCOPE_LEVEL (*v28)(const UCHAR *); // rax
  SCOPE_LEVEL v29; // eax
  __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // r8d
  int v34; // eax
  int *v35; // rax
  char *v36; // rdi
  __int64 v37; // rcx
  int v38; // r15d
  SCOPE_LEVEL (*v39)(const UCHAR *); // rax
  SCOPE_LEVEL v40; // eax
  int v41; // r14d
  IN6_ADDR *v42; // rbx
  int v43; // eax
  KIRQL v44; // si
  char *v45; // r10
  __int64 v46; // r11
  unsigned int v47; // edx
  char *v48; // r9
  IN6_ADDR *v49; // r8
  UCHAR v50; // cl
  char v51; // al
  unsigned __int64 v52; // rdi
  unsigned __int8 *v53; // r13
  PRTL_AVL_TABLE *v54; // rbx
  unsigned __int64 v55; // rdi
  PVOID *v56; // rcx
  PVOID *v57; // rax
  __int64 v58; // r8
  __int64 v59; // rbx
  __int64 v60; // rdi
  int updated; // esi
  __int64 v62; // rcx
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v66; // rax
  char *v67; // rsi
  size_t Size; // [rsp+38h] [rbp-C8h]
  IN_ADDR a; // [rsp+64h] [rbp-9Ch] BYREF
  SCOPE_LEVEL v71; // [rsp+68h] [rbp-98h]
  int v72; // [rsp+6Ch] [rbp-94h]
  UCHAR *Address; // [rsp+70h] [rbp-90h]
  __int64 v74; // [rsp+78h] [rbp-88h]
  int v75[2]; // [rsp+80h] [rbp-80h] BYREF
  int v76; // [rsp+88h] [rbp-78h]
  int v77; // [rsp+8Ch] [rbp-74h] BYREF
  int v78; // [rsp+90h] [rbp-70h] BYREF
  size_t v79; // [rsp+94h] [rbp-6Ch] BYREF
  int v80; // [rsp+9Ch] [rbp-64h] BYREF
  int v81[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v82; // [rsp+A8h] [rbp-58h]
  _QWORD *v83; // [rsp+B0h] [rbp-50h]
  __int64 v84; // [rsp+B8h] [rbp-48h]
  int v85[2]; // [rsp+C0h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v87; // [rsp+E0h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE v88; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE v89; // [rsp+110h] [rbp+10h] BYREF
  IN6_ADDR v90; // [rsp+128h] [rbp+28h] BYREF
  IN6_ADDR v91; // [rsp+138h] [rbp+38h] BYREF
  PVOID RestartKey[2]; // [rsp+148h] [rbp+48h] BYREF
  __int128 v93; // [rsp+158h] [rbp+58h] BYREF

  v4 = *a1;
  v5 = 0LL;
  v84 = (__int64)a1;
  v6 = (IN_ADDR *)a2;
  Address = a2;
  v7 = *(_QWORD *)(v4 + 40);
  v74 = a3;
  v82 = v4;
  *(_QWORD *)v75 = 0LL;
  v8 = *(_QWORD *)(v7 + 16);
  v80 = 0;
  v9 = *(unsigned __int16 *)(v8 + 6);
  v10 = *(SCOPE_LEVEL (**)(const UCHAR *))(v7 + 168);
  v79 = v9;
  if ( v10 == Ipv4AddressScope )
  {
    v11 = Ipv4AddressScope(a2);
  }
  else if ( v10 == Ipv6AddressScope )
  {
    v11 = Ipv6AddressScope(a2);
  }
  else
  {
    v11 = ((unsigned int (__fastcall *)(UCHAR *, SCOPE_LEVEL (*)(const UCHAR *)))v10)(a2, Ipv6AddressScope);
  }
  v72 = v11;
  v12 = (IN6_ADDR *)v6;
  v90 = 0LL;
  if ( v9 != 16 )
  {
    S_addr = (IN_ADDR)v6->S_un.S_addr;
    v12 = &v90;
    v14 = v6->S_un.S_addr >> 8;
    v90 = in6addr_v4mappedprefix;
    v90.u.Byte[13] = v14;
    v90.u.Byte[12] = S_addr.S_un.S_un_b.s_b1;
    v90.u.Byte[15] = S_addr.S_un.S_un_b.s_b4;
    v90.u.Byte[14] = S_addr.S_un.S_un_b.s_b3;
  }
  v15 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_14022FA68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FA68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_14022FA68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_14022FA70 )
  {
    goto LABEL_17;
  }
  v16 = (char *)Src;
  v17 = (unsigned int)dword_14022FA70;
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
      {
        goto LABEL_15;
      }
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
  {
LABEL_17:
    v5 = (char *)&NullPrefixPolicy;
  }
  v23 = *(_QWORD *)(v5 + 20);
  _InterlockedDecrement(&dword_14022FA68);
  KeLowerIrql(v15);
  *(_QWORD *)v85 = HIDWORD(v23);
  memset(&v87, 0, sizeof(v87));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 160));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 152)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 160));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 152), &v87);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 160));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
  }
  v24 = *(_QWORD **)(v4 + 168);
  v83 = v24;
  if ( v24 == (_QWORD *)(v4 + 168) )
  {
    goto LABEL_75;
  }
  v25 = v74;
  while ( 1 )
  {
    v26 = (__int64)(v24 - 22);
    v27 = *(_QWORD *)(**(_QWORD **)(v25 + 8) + 40LL);
    if ( *(_QWORD *)(*(v24 - 22) + 40LL) != v27 )
    {
      goto LABEL_74;
    }
    v28 = *(SCOPE_LEVEL (**)(const UCHAR *))(v27 + 168);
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
      v29 = v28 == Ipv6AddressScope
          ? Ipv6AddressScope(&v6->S_un.S_un_b.s_b1)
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
    {
      break;
    }
LABEL_74:
    v24 = (_QWORD *)*v24;
    v83 = v24;
    if ( v24 == (_QWORD *)(v4 + 168) )
    {
      goto LABEL_75;
    }
  }
  memset(&v88, 0, sizeof(v88));
  _InterlockedIncrement((volatile signed __int32 *)(v26 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v26 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 376), &v88);
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
  }
  v35 = *(int **)v26;
  v36 = 0LL;
  *(_QWORD *)v81 = 0LL;
  v77 = 0;
  v78 = 0;
  v37 = *((_QWORD *)v35 + 5);
  v38 = *(unsigned __int16 *)(*(_QWORD *)(v37 + 16) + 6LL);
  *(_QWORD *)&v93 = 0LL;
  DWORD2(v93) = 0;
  *(_OWORD *)RestartKey = 0LL;
  v39 = *(SCOPE_LEVEL (**)(const UCHAR *))(v37 + 168);
  v76 = v38;
  if ( v39 == Ipv4AddressScope )
  {
    v40 = Ipv4AddressScope(Address);
  }
  else if ( v39 == Ipv6AddressScope )
  {
    v40 = Ipv6AddressScope(Address);
  }
  else
  {
    v40 = ((unsigned int (__fastcall *)(UCHAR *))v39)(Address);
  }
  v71 = v40;
  v41 = v40;
  v42 = (IN6_ADDR *)Address;
  v91 = 0LL;
  if ( v38 != 16 )
  {
    v43 = *(_DWORD *)Address;
    v42 = &v91;
    v91 = in6addr_v4mappedprefix;
    *(_DWORD *)&v91.u.Word[6] = v43;
  }
  v44 = KfRaiseIrql(2u);
  memset(&v89, 0, sizeof(v89));
  _InterlockedIncrement(&dword_14022FA68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FA68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v89);
    _InterlockedIncrement(&dword_14022FA68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
  }
  if ( !dword_14022FA70 )
  {
    goto LABEL_53;
  }
  v45 = (char *)Src;
  v46 = (unsigned int)dword_14022FA70;
  do
  {
    v47 = *((_DWORD *)v45 + 4);
    v48 = v45;
    v49 = v42;
    while ( v47 > 8 )
    {
      v50 = v49->u.Byte[0];
      v49 = (IN6_ADDR *)((char *)v49 + 1);
      v51 = *v48++;
      if ( v50 != v51 )
      {
        goto LABEL_51;
      }
      v47 -= 8;
    }
    if ( (!v47 || v49->u.Byte[0] >> (8 - v47) == (unsigned __int8)*v48 >> (8 - v47))
      && (!v36 || *((_DWORD *)v36 + 4) < *((_DWORD *)v45 + 4)) )
    {
      v36 = v45;
    }
LABEL_51:
    v45 += 28;
    --v46;
  }
  while ( v46 );
  if ( !v36 )
  {
LABEL_53:
    v36 = (char *)&NullPrefixPolicy;
  }
  v52 = *(_QWORD *)(v36 + 20);
  _InterlockedDecrement(&dword_14022FA68);
  KeLowerIrql(v44);
  v53 = Address;
  v54 = (PRTL_AVL_TABLE *)(v26 + 592);
  v55 = HIDWORD(v52);
  *(_OWORD *)RestartKey = 0LL;
  v93 = 0LL;
  while ( 2 )
  {
    if ( *(_QWORD *)(v26 + 600) )
    {
      v56 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
      {
        v56 = (PVOID *)*v54;
      }
      if ( v56 == (PVOID *)v54 )
      {
        RestartKey[1] = 0LL;
      }
      else
      {
        RestartKey[1] = *v56;
      }
      v57 = 0LL;
      if ( v56 != (PVOID *)v54 )
      {
        v57 = v56;
      }
LABEL_62:
      v25 = v74;
      if ( !v57 )
      {
        goto LABEL_64;
      }
      LODWORD(Size) = v38;
      if ( (unsigned int)IppUpdateBestSourceAddress(
                           (__int64)(v57 - 9),
                           (__int64 *)v81,
                           (unsigned int *)&v78,
                           &v77,
                           v53,
                           v41,
                           v55,
                           Size,
                           v26,
                           (int *)v74,
                           a4) == 1 )
      {
        goto LABEL_64;
      }
      continue;
    }
    break;
  }
  AllocateRoutine_low = LODWORD((*v54)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*v54)->FreeRoutine;
  v66 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  *v54,
                  0LL,
                  0LL,
                  1u,
                  &RestartKey[1],
                  (PULONG)RestartKey,
                  (char *)&v93 - AllocateRoutine_low);
  v67 = v66;
  if ( v66 )
  {
    memmove(&v93, &v66[AllocateRoutine_low], FreeRoutine);
    v41 = v71;
    v57 = (PVOID *)(v67 - 32);
    v38 = v76;
    goto LABEL_62;
  }
  v25 = v74;
LABEL_64:
  v24 = v83;
  if ( *(_QWORD *)v81 )
  {
    v58 = *(_QWORD *)(*(_QWORD *)v81 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v58
                                      + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v58 + 24), 2uLL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v26 + 384));
  v59 = *(_QWORD *)v81;
  v6 = (IN_ADDR *)Address;
  if ( !*(_QWORD *)v81 )
  {
    v4 = v82;
    goto LABEL_74;
  }
  v60 = *(_QWORD *)v75;
  LODWORD(Size) = v79;
  updated = IppUpdateBestSourceAddress(
              *(__int64 *)v81,
              (__int64 *)v75,
              (unsigned int *)&v80,
              (_DWORD *)&v79 + 1,
              Address,
              v72,
              v85[0],
              Size,
              v84,
              (int *)v25,
              a4);
  if ( *(_QWORD *)v75 == v59 )
  {
    if ( v60 )
    {
      v62 = v60;
      goto LABEL_71;
    }
  }
  else
  {
    v62 = v59;
LABEL_71:
    IppDereferenceLocalAddress(v62);
  }
  v4 = v82;
  if ( updated != 1 )
  {
    v25 = v74;
    goto LABEL_74;
  }
LABEL_75:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 160));
  return *(_QWORD *)v75;
}
