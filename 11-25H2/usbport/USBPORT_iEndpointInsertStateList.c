/*
 * XREFs of USBPORT_iEndpointInsertStateList @ 0x18000C5D8
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x18000C140 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x180025A38 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_iReferenceEndpoint @ 0x18000C6E0 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_iEndpointInsertStateList(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  _QWORD *v5; // rbx
  int v6; // r8d
  __int64 v8; // r9
  __int64 v9; // rdx
  _QWORD *v10; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  v5 = (_QWORD *)(a2 + 328);
  if ( *(_QWORD *)(a2 + 328) && *(_QWORD *)(a2 + 336) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v6 = USBPORT_iReferenceEndpoint(a1, a2, (int)a2 + 576, a2, 1953714245);
    if ( v6 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_QWORD *)(v9 + 24) = 0LL;
        *(_DWORD *)v9 = 727807091;
        *(_QWORD *)(v9 + 8) = a2;
        *(_QWORD *)(v9 + 16) = v2 + 4568;
      }
      v10 = *(_QWORD **)(v2 + 4576);
      if ( *v10 != v2 + 4568 )
        __fastfail(3u);
      *v5 = v2 + 4568;
      *(_QWORD *)(a2 + 336) = v10;
      *v10 = v5;
      *(_QWORD *)(v2 + 4576) = v5;
    }
  }
  return (unsigned int)v6;
}
