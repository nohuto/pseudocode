/*
 * XREFs of USBPORT_SetEp_PAUSE @ 0x18000C140
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180005DC0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_iEndpointInsertStateList @ 0x18000C5D8 (USBPORT_iEndpointInsertStateList.c)
 *     MPf_SetEndpointState @ 0x18000C8FC (MPf_SetEndpointState.c)
 *     MPf_InterruptNextSOF @ 0x18000C9A8 (MPf_InterruptNextSOF.c)
 *     MPf_Get32BitFrameNumber @ 0x180013B70 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_SignalEpStateEvent @ 0x1800272E8 (USBPORT_SignalEpStateEvent.c)
 */

__int64 __fastcall USBPORT_SetEp_PAUSE(__int64 a1, int a2, ULONG_PTR a3)
{
  ULONG_PTR v6; // r14
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rcx
  ULONG_PTR v10; // rdx
  int v11; // eax

  USBPORT_AssertSig(a3);
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6);
  USBPORT_AssertSig(a3);
  if ( a3 != -104LL )
    KeResetEvent((PRKEVENT)(a3 + 104));
  v7 = *(unsigned int *)(a3 + 76);
  v8 = *(_DWORD *)(a3 + 96);
  if ( !(_DWORD)v7 )
    goto LABEL_13;
  v7 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v7 )
    goto LABEL_13;
  v9 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v9 )
  {
    v10 = a3;
    goto LABEL_15;
  }
  v9 = (unsigned int)(v9 - 1);
  if ( (_DWORD)v9 )
  {
    v7 = (unsigned int)(v9 - 1);
    if ( (unsigned int)v7 > 1 )
      return v8;
LABEL_13:
    USBPORT_SignalEpStateEvent(v7, a3, 2LL);
    return v8;
  }
  v10 = a3;
  if ( (*(_DWORD *)(a3 + 32) & 2) == 0 )
  {
    MPf_SetEndpointState(v6, a3, 2LL);
    v11 = MPf_Get32BitFrameNumber(v6);
    *(_DWORD *)(a3 + 76) = 0;
    *(_DWORD *)(a3 + 84) = v11;
    *(_DWORD *)(a3 + 80) = 2;
    USBPORT_iEndpointInsertStateList(a1, a3);
    MPf_InterruptNextSOF(v6);
    v8 = 8;
    if ( a2 != 8 )
      v8 = 5;
    goto LABEL_10;
  }
LABEL_15:
  *(_DWORD *)(a3 + 76) = 2;
  *(_DWORD *)(a3 + 80) = 2;
  USBPORT_SignalEpStateEvent(v9, v10, 2LL);
  v8 = 6;
LABEL_10:
  *(_DWORD *)(a3 + 96) = v8;
  return v8;
}
