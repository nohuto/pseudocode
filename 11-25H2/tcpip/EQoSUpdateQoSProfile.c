/*
 * XREFs of EQoSUpdateQoSProfile @ 0x140173008
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E088 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpTransplantNetBlock @ 0x14016FAFC (EQoSpTransplantNetBlock.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     EQoSpLookupQoSProfileFlow @ 0x1401203F4 (EQoSpLookupQoSProfileFlow.c)
 *     EQoSpDereferenceFlowUnit @ 0x140121F38 (EQoSpDereferenceFlowUnit.c)
 *     EQoSpCreateQoSFlow @ 0x140173234 (EQoSpCreateQoSFlow.c)
 *     WPP_SF_Iq @ 0x1401734F4 (WPP_SF_Iq.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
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
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 *v17; // r14
  __int64 v18; // rcx
  volatile signed __int32 *v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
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
        v10 = 1;
      if ( *(_DWORD *)(a1 + 48) != -1 || (v11 = 0, *(_QWORD *)(a1 + 56) != -1LL) )
        v11 = 1;
      if ( v10 != v11 )
      {
        if ( v8 == -1 && *((_QWORD *)a2 + 2) == -1LL )
          --*a3;
        else
          ++*a3;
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
            break;
          if ( !v14 )
          {
            v13[5] |= 4u;
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v16 = 17LL;
LABEL_20:
              WPP_SF_Iq(*((_QWORD *)v15 + 3), v16, v9, *((_QWORD *)v13 + 3), a1);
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
            v19 = EQoSpLookupQoSProfileFlow(a1, v17[3], (volatile signed __int32 **)&Entry);
            v13 = v19;
            if ( v19 )
            {
              Entry = (PVOID)v19;
              EQoSpDereferenceFlowUnit((PVOID)v19);
            }
            else
            {
              v13 = Entry;
            }
            EQoSpDereferenceFlowUnit(v17);
            goto LABEL_34;
          }
          EQoSpDereferenceFlowUnit(v17);
          v13 = (_DWORD *)*v17;
LABEL_33:
          Entry = v13;
LABEL_34:
          if ( v13 == (_DWORD *)(a1 + 88) )
            goto LABEL_35;
        }
        v13[5] |= 2u;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v16 = 16LL;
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
