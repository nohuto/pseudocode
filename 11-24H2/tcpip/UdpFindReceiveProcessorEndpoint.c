/*
 * XREFs of UdpFindReceiveProcessorEndpoint @ 0x140158A80
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpFindReceiveProcessorEndpoint(
        __int64 a1,
        struct _KLOCK_QUEUE_HANDLE *a2,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  unsigned int v7; // ebx
  __int64 *v8; // rdi
  __int64 result; // rax
  __int64 v10; // rax
  unsigned int v11; // edi
  int v12; // esi
  __int16 v13; // bx
  __int64 v14; // r9
  __int64 v15; // rdx

  if ( a4 < 8 )
  {
    v7 = -1073741306;
LABEL_5:
    KeReleaseInStackQueuedSpinLock(a2);
    return v7;
  }
  v8 = *(__int64 **)(a1 + 296);
  if ( !v8 )
  {
    v7 = -1073741634;
    goto LABEL_5;
  }
  v10 = *v8;
  v11 = *((_DWORD *)v8 + 3);
  v12 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
  v13 = *(_WORD *)(*(_QWORD *)(a1 + 312) + 24LL);
  KeReleaseInStackQueuedSpinLock(a2);
  v14 = 1024LL;
  if ( v13 != 23 )
    v14 = 256LL;
  v15 = 0x8000LL;
  if ( v13 != 23 )
    v15 = 0x4000LL;
  result = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, __int64))UdpRssHash + 3))(
             *(unsigned int *)(a1 + 284),
             v15,
             v11,
             v14,
             v12,
             a3);
  *a5 = (((__int64)(int)result >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 8;
  return result;
}
