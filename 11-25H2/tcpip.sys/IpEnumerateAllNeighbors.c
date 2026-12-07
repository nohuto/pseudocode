/*
 * XREFs of IpEnumerateAllNeighbors
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppGetNextCompartment
 *     IppGetThreadCompartmentInfo
 *     memmove
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IpEnumerateAllNeighbors(__int64 *a1)
{
  unsigned int v2; // r12d
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  bool v8; // zf
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // ebp
  __int64 v12; // rsi
  _DWORD *v13; // r14
  _QWORD *NextCompartment; // rax
  _QWORD *v15; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v16; // r15
  volatile signed __int32 *v17; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rbx
  _LIST_ENTRY **p_Blink; // r12
  signed __int64 v20; // rdx
  ULONG_PTR Signature; // rcx
  _QWORD *v22; // r9
  __int64 v23; // r8
  void *v24; // r9
  ULONG_PTR v25; // rsi
  __int64 v26; // r10
  unsigned int v27; // ecx
  signed __int64 v28; // r8
  _LIST_ENTRY *Flink; // rbx
  int v30; // ebx
  unsigned int v32; // ecx
  KIRQL v33; // [rsp+20h] [rbp-D8h]
  KIRQL v34; // [rsp+21h] [rbp-D7h]
  unsigned __int16 v35; // [rsp+22h] [rbp-D6h]
  __int64 v36; // [rsp+28h] [rbp-D0h]
  int v37; // [rsp+30h] [rbp-C8h]
  _DWORD *v38; // [rsp+38h] [rbp-C0h]
  KSPIN_LOCK *Context; // [rsp+40h] [rbp-B8h]
  __int64 v40; // [rsp+48h] [rbp-B0h]
  __int64 v41; // [rsp+50h] [rbp-A8h]
  __int64 v42; // [rsp+58h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+80h] [rbp-78h] BYREF
  __int128 v46; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-40h]

  v47 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v34 = 0;
  v33 = 0;
  v3 = 0;
  v4 = *a1;
  v46 = 0LL;
  v5 = *(_QWORD *)(v4 + 32);
  v42 = v5;
  v6 = *(_QWORD *)(v5 + 16);
  v7 = *(_WORD *)(v6 + 6);
  v8 = *(_WORD *)(v6 + 4) == 2;
  v9 = *((_DWORD *)a1 + 8);
  v35 = v7;
  v10 = 24;
  if ( !v8 )
  {
    v10 = 32;
  }
  v37 = v10;
  if ( v9 == 1 )
  {
    v11 = *((_DWORD *)a1 + 22);
    v12 = a1[7];
    v13 = (_DWORD *)a1[9];
    v40 = a1[2];
    v41 = a1[5];
    v38 = v13;
    v36 = v12;
    IppGetThreadCompartmentInfo(v5, (__int64)&v46);
    NextCompartment = IppGetNextCompartment(v5, 0, &v46);
    for ( Context = NextCompartment; NextCompartment; Context = NextCompartment )
    {
      v15 = NextCompartment + 80;
      v16 = (_RTL_DYNAMIC_HASH_TABLE *)(NextCompartment + 82);
      KeAcquireInStackQueuedSpinLock(NextCompartment + 80, &LockHandle);
      while ( *((_DWORD *)v15 + 2) )
      {
        ;
      }
      v17 = 0LL;
      RtlInitEnumerationHashTable(v16, &Enumerator);
      v18 = RtlEnumerateEntryHashTable(v16, &Enumerator);
      if ( v18 )
      {
        do
        {
          if ( v3 >= v11 )
          {
            ++v3;
          }
          else
          {
            p_Blink = &v18[-2].Linkage.Blink;
            v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v18[2].Linkage.Blink, 2uLL) + 2;
            if ( v20 - 2 < 1 )
            {
              __fastfail(0xEu);
            }
            if ( (v20 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v20 & 1) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v18[-2].Signature + 316));
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v18[-2].Signature + 344) + 88LL));
            }
            Signature = v18[-2].Signature;
            if ( (volatile signed __int32 *)Signature != v17 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)(Signature + 152)) <= 1 )
              {
                __fastfail(0xEu);
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v17 )
              {
                _InterlockedDecrement(v17 + 76);
                KeLowerIrql(v33);
                _InterlockedDecrement(v17 + 96);
                KeLowerIrql(v34);
                IppDereferenceInterface((PVOID)v17);
              }
              v17 = (volatile signed __int32 *)v18[-2].Signature;
              v34 = KfRaiseIrql(2u);
              RtlAcquireReadLockAtDpcLevel(v17 + 94);
              v33 = KfRaiseIrql(2u);
              RtlAcquireReadLockAtDpcLevel(v17 + 74);
              KeAcquireInStackQueuedSpinLock(Context + 80, &LockHandle);
              while ( *((_DWORD *)Context + 162) )
              {
                ;
              }
              v12 = v36;
            }
            v22 = (_QWORD *)(v40 + v3 * v37);
            *v22 = *(_QWORD *)(v18[-2].Signature + 16);
            v22[1] = v18[-1].Linkage.Flink[1].Flink;
            memmove(v22 + 2, &v18[5].Linkage.Blink, v35);
            if ( v13 )
            {
              v13 += v3;
            }
            if ( v12 )
            {
              v23 = v12 + 16LL * v3;
            }
            else
            {
              v23 = 0LL;
            }
            if ( v41 )
            {
              v24 = (void *)(v41 + 32LL * v3);
            }
            else
            {
              v24 = 0LL;
            }
            v25 = v18[-2].Signature;
            v26 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v25 + 40LL) + 16LL) + 6LL);
            if ( v23 )
            {
              *(_DWORD *)v23 = HIDWORD(v18[-1].Linkage.Blink);
              v27 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4 - HIDWORD(v18[-1].Signature);
              v8 = *(_DWORD *)v23 == 5;
              *(_DWORD *)(v23 + 4) = v27;
              if ( v8 && v27 > *(_DWORD *)(v25 + 436) )
              {
                *(_DWORD *)v23 = 4;
              }
              *(_DWORD *)(v23 + 4) = 500 * v27;
              *(_BYTE *)(v23 + 8) = (v18[1].Signature & 0x200) != 0;
              *(_BYTE *)(v23 + 9) = v18[1].Signature;
              *(_WORD *)(v23 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v25 + 48) + 2LL);
              *(_DWORD *)(v23 + 12) = **(_DWORD **)v25;
            }
            if ( v24 )
            {
              memmove(v24, (char *)&v18[5].Linkage.Blink + v26, *(unsigned __int8 *)(*(_QWORD *)(v25 + 48) + 2LL));
            }
            if ( v13 )
            {
              *v13 = *(_DWORD *)(v25 + 8);
            }
            ++v3;
            v28 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v18[2].Linkage.Blink, 0xFFFFFFFFFFFFFFFEuLL) - 2;
            if ( v28 < 0 )
            {
              __fastfail(0xEu);
            }
            if ( (v28 & 0xFFFFFFFFFFFFFFFEuLL) == 0 && (v28 & 1) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v18[-2].Signature + 316));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18[-2].Signature + 344) + 88LL));
            }
            if ( !v28 )
            {
              Flink = v18[-1].Linkage.Flink;
              ExFreePoolWithTag(p_Blink, 0);
              if ( Flink )
              {
                IppDereferenceSubInterface(Flink);
              }
            }
            v12 = v36;
            v13 = v38;
          }
          v18 = RtlEnumerateEntryHashTable(v16, &Enumerator);
        }
        while ( v18 );
        v2 = 0;
      }
      RtlEndEnumerationHashTable(v16, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v17 )
      {
        _InterlockedDecrement(v17 + 76);
        KeLowerIrql(v33);
        _InterlockedDecrement(v17 + 96);
        KeLowerIrql(v34);
        IppDereferenceInterface((PVOID)v17);
      }
      v30 = *(_DWORD *)Context;
      IppDereferenceCompartment(Context);
      NextCompartment = IppGetNextCompartment(v42, v30, &v46);
    }
    *((_DWORD *)a1 + 22) = v3;
    if ( v11 )
    {
      if ( v3 > v11 )
      {
        return 261;
      }
    }
    return v2;
  }
  else if ( v9 )
  {
    v32 = -1073741822;
    if ( v9 != 2 )
    {
      return (unsigned int)-1073741811;
    }
    return v32;
  }
  else
  {
    return 3221225474LL;
  }
}
