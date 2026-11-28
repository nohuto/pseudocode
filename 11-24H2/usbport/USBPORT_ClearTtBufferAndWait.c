/*
 * XREFs of USBPORT_ClearTtBufferAndWait @ 0x18000BAB8
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x18000BBC4 (USBPORT_CloseEndpoint.c)
 * Callees:
 *     USBPORT_ClearTtBuffer @ 0x180026CFC (USBPORT_ClearTtBuffer.c)
 */

NTSTATUS __fastcall USBPORT_ClearTtBufferAndWait(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  bool v4; // zf
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct _KEVENT Object; // [rsp+30h] [rbp-28h] BYREF

  result = 0;
  v4 = (*(_DWORD *)(a3 + 32) & 0x1000) == 0;
  memset(&Object, 0, sizeof(Object));
  if ( !v4 )
  {
    KeInitializeEvent(&Object, NotificationEvent, 0);
    result = USBPORT_ClearTtBuffer(a1, a2, a3, &Object);
    if ( result == 259 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v9 = 827815028;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = 0LL;
      }
      result = KeWaitForSingleObject(&Object, Suspended, 0, 0, 0LL);
      v10 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        result = _InterlockedDecrement((volatile signed __int32 *)(v10 + 24));
        v11 = *(_QWORD *)(v10 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 844592244;
        *(_QWORD *)(v11 + 8) = 0LL;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 0LL;
      }
    }
  }
  return result;
}
