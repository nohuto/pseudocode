/*
 * XREFs of Control_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall Control_Initialize(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  bool v5; // cf
  char v6; // al
  int v7; // edi
  USHORT v9; // r9
  char v10[4]; // [rsp+28h] [rbp-81h]
  char v11[4]; // [rsp+30h] [rbp-79h]
  char v12[4]; // [rsp+38h] [rbp-71h]
  __int128 v13; // [rsp+40h] [rbp-69h] BYREF
  __int128 v14; // [rsp+50h] [rbp-59h]
  __int128 v15; // [rsp+60h] [rbp-49h]
  __int64 v16; // [rsp+70h] [rbp-39h]
  __int128 v17; // [rsp+78h] [rbp-31h] BYREF
  __int64 v18; // [rsp+88h] [rbp-21h]
  __int128 v19; // [rsp+90h] [rbp-19h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-9h]
  __int128 v21; // [rsp+A8h] [rbp-1h] BYREF
  __int128 v22; // [rsp+B8h] [rbp+Fh]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]

  LODWORD(v16) = 0;
  LODWORD(v20) = 0;
  LODWORD(v23) = 0;
  LODWORD(v18) = 0;
  *(_QWORD *)(a1 + 384) = a1 + 376;
  *(_QWORD *)(a1 + 376) = a1 + 376;
  v2 = *(_QWORD *)(a1 + 40);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v17 = 0LL;
  if ( (*(_DWORD *)(v2 + 736) & 0x20000) != 0
    || ((v3 = *(_QWORD *)(a1 + 56), !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline())
     || *(_WORD *)(v3 + 108)
     || !*(_BYTE *)(v3 + 43)
     || ((*(_DWORD *)(v3 + 136) - 1) & 0xFFFFFFFB) != 0
      ? (v4 = *(_WORD *)(v3 + 108) & 0x7FF)
      : (v4 = *(_WORD *)(v3 + 113)),
        v5 = v4 < 8u,
        v6 = 1,
        v5) )
  {
    v6 = 0;
  }
  *(_BYTE *)(a1 + 328) = v6;
  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x37 )
    {
      LODWORD(v21) = -1;
    }
    else
    {
      LODWORD(v21) = *(_DWORD *)(WdfStructures + 440);
    }
  }
  else
  {
    LODWORD(v21) = 40;
  }
  LODWORD(v22) = 0;
  *((_QWORD *)&v21 + 1) = Control_WdfEvtTimerForTransferTimeout;
  BYTE4(v22) = 1;
  DWORD2(v22) = 0;
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v13) = -1;
    }
    else
    {
      LODWORD(v13) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v13) = 56;
  }
  *(_QWORD *)&v15 = *(_QWORD *)(a1 + 72);
  *((_QWORD *)&v14 + 1) = 0x100000001LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
         WdfDriverGlobals,
         &v21,
         &v13,
         a1 + 352);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 10;
      *(_DWORD *)v12 = v7;
      *(_DWORD *)v11 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
      *(_DWORD *)v10 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
LABEL_52:
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        v9,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_DWORD *)v10,
        *(_DWORD *)v11,
        *(_DWORD *)v12,
        v13,
        (_QWORD)v14);
    }
  }
  else if ( Controller_IsSecureDevice(*(_QWORD *)(a1 + 40)) )
  {
    v18 = 0LL;
    v17 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x43 )
      {
        LODWORD(v17) = -1;
      }
      else
      {
        LODWORD(v17) = *(_DWORD *)(WdfStructures + 536);
      }
    }
    else
    {
      LODWORD(v17) = 24;
    }
    LOBYTE(v18) = 1;
    *((_QWORD *)&v17 + 1) = Control_WdfWorkItemForCanceledOnQueueTransferCompletion;
    v16 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v13) = -1;
      }
      else
      {
        LODWORD(v13) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v13) = 56;
    }
    *(_QWORD *)&v15 = *(_QWORD *)(a1 + 72);
    *((_QWORD *)&v14 + 1) = 0x100000001LL;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
           WdfDriverGlobals,
           &v17,
           &v13,
           a1 + 344);
    if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 11;
LABEL_51:
      *(_DWORD *)v12 = v7;
      *(_DWORD *)v11 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
      *(_DWORD *)v10 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      goto LABEL_52;
    }
  }
  else
  {
    v20 = 0LL;
    v19 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x17 )
      {
        LODWORD(v19) = -1;
      }
      else
      {
        LODWORD(v19) = *(_DWORD *)(WdfStructures + 184);
      }
    }
    else
    {
      LODWORD(v19) = 24;
    }
    LOBYTE(v20) = 1;
    *((_QWORD *)&v19 + 1) = Control_WdfDpcForCanceledOnQueueTransferCompletion;
    v16 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v13) = -1;
      }
      else
      {
        LODWORD(v13) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v13) = 56;
    }
    *(_QWORD *)&v15 = *(_QWORD *)(a1 + 72);
    *((_QWORD *)&v14 + 1) = 0x100000001LL;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 888))(
           WdfDriverGlobals,
           &v19,
           &v13,
           a1 + 336);
    if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 12;
      goto LABEL_51;
    }
  }
  return (unsigned int)v7;
}
