/*
 * XREFs of EQoSUpdateQoSProfile
 * Callers:
 *     EQoSpTransplantNetBlock
 *     EQoSUpdateActiveStoreNetPolicy
 * Callees:
 *     EQoSpCreateQoSFlow
 *     EQoSpDereferenceFlowUnit
 *     EQoSpLookupQoSProfileFlow
 *     memcmp
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireWriteLockAtDpcLevel
 *     WPP_SF_Iq
 */

char __fastcall EQoSUpdateQoSProfile(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  int v6; // eax
  char v7; // si
  int v8; // edx
  __int64 v9; // r8
  int v10; // ecx
  int v11; // eax
  __int128 v12; // xmm0
  _DWORD *v13; // rbx
  __int64 v14; // rax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // dx
  unsigned __int64 *v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rdx
  volatile signed __int32 *v20; // rax
  __int64 v21; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID Entry; // [rsp+80h] [rbp+30h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v6 = memcmp((const void *)(a1 + 40), a2, 0x30uLL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  v7 = 0;
  if ( v6 )
  {
    RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
    if ( memcmp((const void *)(a1 + 40), a2, 0x30uLL) )
    {
      v8 = *((_DWORD *)a2 + 2);
      v9 = 0xFFFFFFFFLL;
      if ( v8 != -1 || (v10 = 0, *((_QWORD *)a2 + 2) != -1LL) )
      {
        v10 = 1;
      }
      if ( *(_DWORD *)(a1 + 48) != -1 || (v11 = 0, *(_QWORD *)(a1 + 56) != -1LL) )
      {
        v11 = 1;
      }
      if ( v10 != v11 )
      {
        if ( v8 == -1 && *((_QWORD *)a2 + 2) == -1LL )
        {
          --*a3;
        }
        else
        {
          ++*a3;
        }
      }
      *(_OWORD *)(a1 + 40) = *a2;
      *(_OWORD *)(a1 + 56) = a2[1];
      v12 = a2[2];
      Entry = *(PVOID *)(a1 + 88);
      v13 = Entry;
      *(_OWORD *)(a1 + 72) = v12;
      if ( v13 != (_DWORD *)(a1 + 88) )
      {
        while ( 1 )
        {
          v14 = *((_QWORD *)v13 + 4);
          if ( v14 == -1 )
          {
            break;
          }
          if ( !v14 )
          {
            v13[5] |= 4u;
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
            {
              v16 = 17;
LABEL_20:
              WPP_SF_Iq(v15->Logger, v16, v9, *((_QWORD *)v13 + 3), a1);
            }
LABEL_21:
            v13 = *(_DWORD **)v13;
            goto LABEL_33;
          }
          _InterlockedIncrement(v13 + 4);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v17 = (unsigned __int64 *)Entry;
          EQoSpCreateQoSFlow(v18, *((_QWORD *)Entry + 3), a1, *((_QWORD *)v13 + 4));
          RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
          if ( (v13[5] & 1) != 0 )
          {
            v20 = EQoSpLookupQoSProfileFlow(a1, v17[3], (volatile signed __int32 **)&Entry);
            v13 = v20;
            if ( v20 )
            {
              Entry = (PVOID)v20;
              EQoSpDereferenceFlowUnit((PVOID)v20, v21);
            }
            else
            {
              v13 = Entry;
            }
            EQoSpDereferenceFlowUnit(v17, v21);
            goto LABEL_34;
          }
          EQoSpDereferenceFlowUnit(v17, v19);
          v13 = (_DWORD *)*v17;
LABEL_33:
          Entry = v13;
LABEL_34:
          if ( v13 == (_DWORD *)(a1 + 88) )
          {
            goto LABEL_35;
          }
        }
        v13[5] |= 2u;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          v16 = 16;
          goto LABEL_20;
        }
        goto LABEL_21;
      }
LABEL_35:
      v7 = 1;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    LOBYTE(v6) = v7;
  }
  return v6;
}
