/*
 * XREFs of Isoch_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Isoch_CalculatePacketsPerFrame
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Isoch_Initialize(__int64 a1)
{
  int v2; // ebx
  __int128 v4; // [rsp+30h] [rbp-9h] BYREF
  __int128 v5; // [rsp+40h] [rbp+7h]
  __int64 v6; // [rsp+50h] [rbp+17h]
  __int128 v7; // [rsp+58h] [rbp+1Fh] BYREF
  __int128 v8; // [rsp+68h] [rbp+2Fh]
  __int128 v9; // [rsp+78h] [rbp+3Fh]
  __int64 v10; // [rsp+88h] [rbp+4Fh]

  LODWORD(v10) = 0;
  *(_QWORD *)(a1 + 400) = a1 + 392;
  *(_QWORD *)(a1 + 392) = a1 + 392;
  *(_QWORD *)(a1 + 416) = a1 + 408;
  *(_QWORD *)(a1 + 408) = a1 + 408;
  *(_QWORD *)(a1 + 432) = a1 + 424;
  *(_QWORD *)(a1 + 424) = a1 + 424;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  *(_DWORD *)(a1 + 364) = Isoch_CalculatePacketsPerFrame(a1);
  v6 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x37 )
    {
      LODWORD(v4) = -1;
    }
    else
    {
      LODWORD(v4) = *(_DWORD *)(WdfStructures + 440);
    }
  }
  else
  {
    LODWORD(v4) = 40;
  }
  LODWORD(v5) = 0;
  *((_QWORD *)&v4 + 1) = Isoch_WdfEvtRingEmptyTimer;
  BYTE4(v5) = 1;
  DWORD2(v5) = 0;
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v7) = -1;
    }
    else
    {
      LODWORD(v7) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v7) = 56;
  }
  *(_QWORD *)&v9 = *(_QWORD *)(a1 + 72);
  *((_QWORD *)&v8 + 1) = 0x100000001LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
         WdfDriverGlobals,
         &v4,
         &v7,
         a1 + 328);
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        2u,
        0xEu,
        0xAu,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        v2,
        v4,
        v5,
        v6,
        v7,
        (_QWORD)v8);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v2;
}
