/*
 * XREFs of IppActiveReferenceWorker @ 0x140110F60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall IppActiveReferenceWorker(_QWORD *P)
{
  __int64 v1; // rbx
  int v2; // r14d
  unsigned int v3; // esi
  unsigned int v5; // r12d
  __int64 v6; // rdi
  char v7; // al
  int active; // eax
  int v9; // ebp
  unsigned int v10; // esi
  __int16 v11; // ax
  __int16 v12; // dx
  __int16 v13; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v1 = P[2];
  v2 = *((unsigned __int8 *)P + 24);
  v3 = *((_DWORD *)P + 7);
  v5 = *((_DWORD *)P + 8);
  v6 = P[5];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 384) )
    ;
  if ( v3 == 1 )
  {
    v7 = *(_BYTE *)(v1 + 412) & 0x10;
    if ( (_BYTE)v2 )
    {
      if ( !v7 )
        goto LABEL_17;
    }
    else if ( v7 )
    {
      goto LABEL_17;
    }
    *(_BYTE *)(v1 + 412) = *(_BYTE *)(v1 + 412) & 0xEF | ((_BYTE)v2 == 0 ? 0x10 : 0);
  }
  else
  {
    if ( v3 != 12 )
      goto LABEL_17;
    v12 = *(_WORD *)(v6 + 56);
    v13 = v12 & 0x200;
    if ( (_BYTE)v2 )
    {
      if ( !v13 )
        goto LABEL_17;
    }
    else if ( v13 )
    {
      goto LABEL_17;
    }
    *(_WORD *)(v6 + 56) = v12 & 0xFDFF | ((_BYTE)v2 == 0 ? 0x200 : 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 16), v3, v5);
  v9 = active;
  if ( active < 0 && (byte_1402338AD & 2) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_ACTIVE_REF_FAILURE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      v2,
      *(_DWORD *)(v1 + 8),
      v5,
      active);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 384) )
    ;
  if ( !(_BYTE)v2 )
  {
    v10 = v3 - 1;
    if ( v10 )
    {
      if ( v10 == 11 )
      {
        if ( v9 < 0 )
        {
          *(_WORD *)(v6 + 56) &= ~0x200u;
        }
        else
        {
          v11 = *(_WORD *)(v6 + 136);
          if ( v11 == *(_WORD *)(v1 + 484) )
            *(_WORD *)(v6 + 136) = v11 + 1;
        }
      }
    }
    else if ( v9 < 0 )
    {
      *(_BYTE *)(v1 + 412) &= ~0x10u;
    }
    else if ( *(_DWORD *)(v1 + 472) == 2 )
    {
      *(_DWORD *)(v1 + 472) = 3;
    }
  }
LABEL_17:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  IppDereferenceInterface((PVOID)v1);
  ExFreePoolWithTag(P, 0);
}
