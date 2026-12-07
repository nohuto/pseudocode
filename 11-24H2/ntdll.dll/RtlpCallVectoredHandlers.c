/*
 * XREFs of RtlpCallVectoredHandlers
 * Callers:
 *     RtlDispatchException
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlDecodePointer
 *     RtlFreeHeap
 *     RtlpLogExceptionHandler
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpCallVectoredHandlers(__int64 a1, _OWORD *a2, unsigned int a3)
{
  struct _PEB *v3; // rsi
  unsigned int v4; // ebp
  unsigned __int8 v5; // bl
  PRTL_SRWLOCK *v8; // rdi
  unsigned int CrossProcessFlags; // eax
  __int64 *v10; // r14
  _RTL_SRWLOCK *v11; // rcx
  __int64 v12; // r15
  __int64 (__fastcall *v13)(_QWORD *); // rax
  int v14; // eax
  signed __int64 v15; // rcx
  bool v16; // cc
  signed __int64 v17; // rcx
  PVOID *v18; // rdi
  int v20; // esi
  __int64 v21; // rdx
  int v22; // ecx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  int v26; // ecx
  PVOID *v27; // rsi
  HANDLE ProcessHeap; // rcx
  int v29; // edx
  __int64 v30; // [rsp+20h] [rbp-68h]
  _QWORD *BaseAddress; // [rsp+28h] [rbp-60h]
  __int64 v32; // [rsp+30h] [rbp-58h]
  volatile signed __int64 **v33; // [rsp+38h] [rbp-50h]
  _QWORD v34[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 (__fastcall *v35)(_QWORD *); // [rsp+A8h] [rbp+20h]
  int v36; // [rsp+A8h] [rbp+20h]

  v3 = NtCurrentPeb();
  v4 = a3 + 2;
  v5 = 0;
  v8 = (PRTL_SRWLOCK *)(&LdrpVectorHandlerList + 3 * a3);
  CrossProcessFlags = v3->CrossProcessFlags;
  v10 = (__int64 *)(v8 + 1);
  if ( _bittest((const int *)&CrossProcessFlags, a3 + 2) )
  {
    v34[0] = a1;
    v11 = *v8;
    v34[1] = a2;
    BaseAddress = 0LL;
    RtlAcquireSRWLockExclusive(v11);
    v12 = *v10;
    while ( (__int64 *)v12 != v10 )
    {
      v30 = v12;
      v33 = (volatile signed __int64 **)(v12 + 16);
      if ( _InterlockedIncrement64(*(volatile signed __int64 **)(v12 + 16)) <= 1 )
      {
        __fastfail(0xEu);
      }
      RtlReleaseSRWLockExclusive(*v8);
      v13 = (__int64 (__fastcall *)(_QWORD *))RtlDecodePointer(*(PVOID *)(v12 + 32));
      v35 = v13;
      v32 = 0LL;
      if ( (v3->NtGlobalFlag & 0x800000) != 0 )
      {
        v32 = RtlpLogExceptionHandler(a1, a2, 0LL, (__int64)v13);
        v14 = v35(v34);
      }
      else
      {
        v14 = v13(v34);
      }
      v36 = v14;
      if ( v32 )
      {
        *(_DWORD *)(v32 + 1396) = v14 != -1;
      }
      RtlAcquireSRWLockExclusive(*v8);
      v12 = *(_QWORD *)v12;
      v15 = _InterlockedExchangeAdd64(*v33, 0xFFFFFFFFFFFFFFFFuLL);
      v16 = v15 <= 1;
      v17 = v15 - 1;
      if ( v16 )
      {
        if ( v17 )
        {
          __fastfail(0xEu);
        }
        if ( !*(_DWORD *)(v30 + 24) )
        {
          __fastfail(0x3Cu);
        }
        if ( LdrControlFlowGuardEnforced() )
        {
          RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
          v22 = *(_DWORD *)LdrpMrdataHeapUnprotected;
          if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
          {
            if ( v22 == -1 )
            {
              goto LABEL_27;
            }
          }
          else
          {
            RtlProtectHeap(LdrpMrdataHeap, 0);
            v22 = 0;
          }
          *(_DWORD *)LdrpMrdataHeapUnprotected = v22 + 1;
          RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        }
        LdrProtectMrdata(0, v21);
        v23 = *(_QWORD **)v30;
        if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 || (v24 = *(_QWORD **)(v30 + 8), *v24 != v30) )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        v23[1] = v24;
        if ( v24 == v23 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&v3->80, v4);
        }
        LdrProtectMrdata(1, v30);
        v25 = BaseAddress;
        BaseAddress = (_QWORD *)v30;
        *(_QWORD *)v30 = v25;
        if ( LdrControlFlowGuardEnforced() )
        {
          RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
          v26 = *(_DWORD *)LdrpMrdataHeapUnprotected;
          if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
          {
            goto LABEL_27;
          }
          *(_DWORD *)LdrpMrdataHeapUnprotected = v26 - 1;
          if ( v26 == 1 )
          {
            RtlProtectHeap(LdrpMrdataHeap, 1u);
          }
          RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        }
      }
      if ( v36 == -1 )
      {
        v5 = 1;
        break;
      }
    }
    RtlReleaseSRWLockExclusive(*v8);
    v18 = (PVOID *)BaseAddress;
    if ( BaseAddress )
    {
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v20 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          if ( v20 == -1 )
          {
            goto LABEL_27;
          }
        }
        else
        {
          RtlProtectHeap(LdrpMrdataHeap, 0);
        }
        *(_DWORD *)LdrpMrdataHeapUnprotected = v20 + 1;
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      }
      do
      {
        v27 = v18;
        v18 = (PVOID *)*v18;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27[2]);
        if ( LdrControlFlowGuardEnforced() )
        {
          ProcessHeap = LdrpMrdataHeap;
        }
        else
        {
          ProcessHeap = NtCurrentPeb()->ProcessHeap;
        }
        RtlFreeHeap(ProcessHeap, 0, v27);
      }
      while ( v18 );
      if ( !LdrControlFlowGuardEnforced() )
      {
        return v5;
      }
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v29 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        *(_DWORD *)LdrpMrdataHeapUnprotected = v29 - 1;
        if ( v29 == 1 )
        {
          RtlProtectHeap(LdrpMrdataHeap, 1u);
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        return v5;
      }
LABEL_27:
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      __fastfail(0xEu);
    }
  }
  return v5;
}
