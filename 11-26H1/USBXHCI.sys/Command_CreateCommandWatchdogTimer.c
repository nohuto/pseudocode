/*
 * XREFs of Command_CreateCommandWatchdogTimer
 * Callers:
 *     Command_Create
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Command_CreateCommandWatchdogTimer(_QWORD *a1)
{
  __int64 v2; // rcx
  char v3; // dl
  char v4; // r8
  int v5; // r9d
  int v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-9h] BYREF
  __int128 v9; // [rsp+40h] [rbp+7h]
  __int64 v10; // [rsp+50h] [rbp+17h]
  __int128 v11; // [rsp+58h] [rbp+1Fh] BYREF
  __int128 v12; // [rsp+68h] [rbp+2Fh]
  __int128 v13; // [rsp+78h] [rbp+3Fh]
  __int64 v14; // [rsp+88h] [rbp+4Fh]

  LODWORD(v10) = 0;
  v14 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v11) = -1;
    }
    else
    {
      LODWORD(v11) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v11) = 56;
  }
  v2 = a1[1];
  *((_QWORD *)&v12 + 1) = 0x100000001LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( Controller_IsSecureDevice(v2) )
  {
    v10 = 0LL;
    if ( v3 )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v8) = v5;
      }
      else
      {
        LODWORD(v8) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v8) = 40;
    }
    LODWORD(v9) = 0;
    DWORD2(v12) = 2;
  }
  else
  {
    v10 = 0LL;
    if ( v3 )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v8) = v5;
      }
      else
      {
        LODWORD(v8) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v8) = 40;
    }
    LODWORD(v9) = 1000;
  }
  *((_QWORD *)&v8 + 1) = Command_WdfEvtWatchdogTimerFunction;
  *(_QWORD *)&v13 = *a1;
  BYTE4(v9) = v4;
  DWORD2(v9) = 500;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, _QWORD *))(WdfFunctions_01033 + 2544))(
         WdfDriverGlobals,
         &v8,
         &v11,
         a1 + 3);
  if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1[1] + 72LL),
      2u,
      7u,
      0xCu,
      (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
      v6,
      (_QWORD)v8);
  }
  return (unsigned int)v6;
}
