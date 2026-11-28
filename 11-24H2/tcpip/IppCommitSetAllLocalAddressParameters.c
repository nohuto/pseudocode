/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1400D7050
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1400D6FCC (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14000FE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x140096BC4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x140097D3C (IppNotifyAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppTraceAddressLifetimes @ 0x140140B68 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  IN_ADDR *v2; // r12
  int *v3; // r14
  int v4; // edi
  __int64 v5; // r15
  KSPIN_LOCK *v6; // rsi
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  __int64 *AddressOnInterface; // rax
  __int64 *v10; // rbx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  char v14; // r12
  int v15; // eax
  int v16; // r10d
  int v17; // r8d
  int v18; // r9d
  int v19; // ecx
  int v20; // edx
  unsigned int v21; // edx
  char v22; // r8
  char v23; // si
  char v24; // dl
  char v25; // r9
  int v26; // eax
  unsigned int v28; // r8d
  int v29; // ecx
  int v30; // eax
  __int16 v31; // r12
  bool v32; // cc
  KSPIN_LOCK v33; // rsi
  int v34; // edx
  _DWORD *v35; // rcx
  int v36; // eax
  __int16 v37; // si
  __int16 v38; // ax
  __int64 v39; // rcx
  unsigned int v40; // [rsp+70h] [rbp-39h]
  int v41; // [rsp+74h] [rbp-35h]
  __int64 *v42; // [rsp+78h] [rbp-31h] BYREF
  __int64 v43; // [rsp+80h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-9h] BYREF
  char v48; // [rsp+120h] [rbp+77h]

  v2 = *(IN_ADDR **)(a1 + 16);
  v3 = (int *)&IpDefaultLocalUnicastAddressRw;
  v40 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v48 = 0;
  memset(&v44, 0, sizeof(v44));
  v4 = 10;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(KSPIN_LOCK **)(v5 + 8);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  v43 = *(_QWORD *)(*v6 + 40);
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(int **)(a1 + 32);
  KeAcquireInStackQueuedSpinLock(v6 + 47, &LockHandle);
  while ( *((_DWORD *)v6 + 96) )
    ;
  AddressOnInterface = (__int64 *)IppFindAddressOnInterfaceExUnderLock(v6, &v2[2].S_un.S_un_b.s_b1);
  v10 = AddressOnInterface;
  v42 = AddressOnInterface;
  v11 = *(_DWORD *)(a1 + 48);
  if ( !v11 )
    goto LABEL_9;
  v12 = v11 - 1;
  if ( !v12 || (v13 = v12 - 1) == 0 )
  {
    if ( !AddressOnInterface )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
      v29 = *((unsigned __int8 *)v3 + 16);
      if ( (_BYTE)v29 == 0xFF )
        v29 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v43 + 16) + 6LL);
      v30 = IppFindOrCreateLocalAddress(
              v43,
              v2 + 2,
              a2,
              (__int64)v6,
              *(_BYTE *)(v5 + 60),
              *v3,
              v3[1],
              v29,
              1,
              0LL,
              0,
              (__int64 *)v5,
              &v42);
      v10 = v42;
      v40 = v30;
      if ( v30 < 0 )
      {
        v5 = 0LL;
        v14 = 0;
      }
      else
      {
        v14 = 1;
        v48 = 1;
      }
LABEL_10:
      if ( !v10 || *((_DWORD *)v10 + 6) != 1 )
        goto LABEL_31;
      if ( v14 )
        *((_DWORD *)v10 + 50) = 0;
      v15 = *((unsigned __int8 *)v3 + 16);
      if ( (_BYTE)v15 != 0xFF )
      {
        v41 = *((_DWORD *)v10 + 47);
        if ( v15 != v41 )
        {
          v31 = *((_WORD *)v10 + 28);
          *((_DWORD *)v10 + 47) = v15;
          v32 = *((_DWORD *)v10 + 26) < 3;
          *((_WORD *)v10 + 28) = v31 & 0xFFEF;
          if ( !v32 && (v31 & 8) != 0 )
          {
            v33 = *v6;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 256), &v44);
            v34 = 0;
            if ( *(int *)(v33 + 264) >= 0 )
            {
              v35 = (_DWORD *)(v33 + 320);
              do
              {
                while ( *v35 )
                  ;
                ++v34;
                v35 += 16;
              }
              while ( v34 <= *(_DWORD *)(v33 + 264) );
              v10 = v42;
            }
            v36 = IppUpdateOnLinkRouteForAddress(v43, (__int64)v10, 6);
            v37 = *((_WORD *)v10 + 28);
            v40 = v36;
            *((_DWORD *)v10 + 47) = v41;
            if ( v36 < 0 )
            {
              *((_WORD *)v10 + 28) = v37 ^ ((unsigned __int8)v31 ^ (unsigned __int8)v37) & 0x10;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
              goto LABEL_31;
            }
            v39 = v43;
            *((_WORD *)v10 + 28) = v37 ^ ((unsigned __int8)v31 ^ (unsigned __int8)v37) & 0x10;
            IppUpdateOnLinkRouteForAddress(v39, (__int64)v10, 3);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
            *((_DWORD *)v10 + 47) = *((unsigned __int8 *)v3 + 16);
            *((_WORD *)v10 + 28) ^= ((unsigned __int8)v37 ^ (unsigned __int8)*((_WORD *)v10 + 28)) & 0x10;
          }
          v14 = v48;
        }
      }
      v16 = *((_DWORD *)v10 + 45);
      v17 = *((_DWORD *)v10 + 44);
      v18 = *((_DWORD *)v10 + 43);
      *((_DWORD *)v10 + 45) = v8;
      v19 = v3[1];
      v20 = 2 * v19;
      if ( (unsigned int)(2 * v19) >> 1 != v19 )
        v20 = -1;
      *((_DWORD *)v10 + 43) = v20;
      v21 = 2 * *v3;
      if ( v21 >> 1 != *v3 )
        v21 = -1;
      *((_DWORD *)v10 + 44) = v21;
      IppTraceAddressLifetimes(v8, (_DWORD)v10, v16, v18, v17, 17);
      v22 = *((_BYTE *)v3 + 17);
      if ( v22 == -1 || (v10[7] & 1) == (v22 != 0) )
      {
        v23 = 0;
      }
      else
      {
        v38 = v10[7] & 0xFFFE | (v22 != 0);
        *((_WORD *)v10 + 28) = v38;
        if ( !v22 )
        {
          v38 &= ~0x80u;
          *((_WORD *)v10 + 28) = v38;
        }
        v23 = 1;
        v4 = ((v38 & 1) == 0) + 5;
      }
      v24 = *((_BYTE *)v3 + 24);
      v25 = v23;
      if ( v24 != -1 )
      {
        v28 = *((unsigned __int16 *)v10 + 28);
        if ( (v28 & 1) != 0 && ((v28 >> 7) & 1) != (v24 != 0) )
        {
          v23 = 1;
          *((_WORD *)v10 + 28) = v28 & 0xFF7F | (v24 != 0 ? 0x80 : 0);
          v4 = 8 - (v24 != 0);
        }
      }
      v26 = v3[5];
      if ( v26 == -1 )
      {
        if ( !v25 )
        {
LABEL_27:
          if ( !v14 )
          {
            if ( v23 )
              IppNotifyAddressChange((__int64)v10, 0, v4);
            IppHandleAddressLifetimeTimeout((__int64)v10, v8);
          }
          goto LABEL_31;
        }
      }
      else
      {
        *((_DWORD *)v10 + 50) = v26;
      }
      IppInvalidateDestinationCache(*(_QWORD *)v10[1]);
      goto LABEL_27;
    }
LABEL_9:
    v14 = 0;
    goto LABEL_10;
  }
  if ( v13 == 1 && AddressOnInterface )
    IppRemoveLocalAddressUnderLock((__int64)AddressOnInterface, 0);
LABEL_31:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  if ( v10 )
    IppDereferenceLocalAddress((__int64)v10);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v40;
}
