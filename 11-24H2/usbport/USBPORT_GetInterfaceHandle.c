/*
 * XREFs of USBPORT_GetInterfaceHandle @ 0x1800267D4
 * Callers:
 *     USBPORT_SelectInterface @ 0x18000F040 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_GetInterfaceHandle(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx

  v3 = (_QWORD *)(a2 + 16);
  v4 = *(_QWORD **)(a2 + 16);
  if ( v4 == (_QWORD *)(a2 + 16) )
    v4 = 0LL;
  while ( v4 && v4 != v3 )
  {
    USBPORT_AssertSig((ULONG_PTR)(v4 - 1), *((_DWORD *)v4 - 2), 0x48786649u);
    if ( *((_BYTE *)v4 + 22) == a3 )
    {
      v7 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v7 + 40) )
      {
        v8 = *(_QWORD *)(v7 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
        *(_DWORD *)v8 = 828925543;
        *(_QWORD *)(v8 + 8) = v4 - 1;
        *(_QWORD *)(v8 + 16) = 0LL;
        *(_QWORD *)(v8 + 24) = 0LL;
      }
      return v4 - 1;
    }
    v4 = (_QWORD *)*v4;
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 845702759;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  return 0LL;
}
