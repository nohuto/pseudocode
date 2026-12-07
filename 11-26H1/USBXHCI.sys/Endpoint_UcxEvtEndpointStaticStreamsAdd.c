/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsAdd
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     TR_Create
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 */

__int64 __fastcall Endpoint_UcxEvtEndpointStaticStreamsAdd(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r12d
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // r14
  int v13; // r13d
  __int64 v15; // [rsp+28h] [rbp-61h]
  __int64 v16; // [rsp+30h] [rbp-59h]
  __int64 v17; // [rsp+38h] [rbp-51h]
  __int64 v18; // [rsp+50h] [rbp-39h]
  __int128 v19; // [rsp+58h] [rbp-31h] BYREF
  int v20; // [rsp+68h] [rbp-21h]
  int v21; // [rsp+6Ch] [rbp-1Dh]
  __int128 v22; // [rsp+70h] [rbp-19h] BYREF
  __int128 v23; // [rsp+80h] [rbp-9h]
  __int128 v24; // [rsp+90h] [rbp+7h]
  void *v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+100h] [rbp+77h] BYREF
  __int64 v27; // [rsp+108h] [rbp+7Fh] BYREF

  v26 = a3;
  v20 = 0;
  LODWORD(v25) = 0;
  v3 = 0;
  v5 = a2;
  v19 = 0LL;
  v27 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070068);
  v7 = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v6 + 88),
      4u,
      0xDu,
      0x68u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL),
      *(_DWORD *)(v6 + 160),
      v5);
  }
  if ( !*(_BYTE *)(v7 + 41) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = *(_DWORD *)(v7 + 160);
      LODWORD(v15) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 143LL);
      WPP_RECORDER_SF_DD(
        *(PVOID *)(v7 + 88),
        2u,
        0xDu,
        0x69u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v15,
        v16);
    }
    return (unsigned int)-1073741811;
  }
  if ( !(_DWORD)v5 || (unsigned int)v5 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 88LL) + 116LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v5;
      LODWORD(v16) = *(_DWORD *)(v7 + 160);
      LODWORD(v15) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 143LL);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v7 + 88),
        2u,
        0xDu,
        0x6Au,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v15,
        v16,
        v17);
    }
    return (unsigned int)-1073741811;
  }
  v22 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v22) = -1;
    }
    else
    {
      LODWORD(v22) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v22) = 56;
  }
  v25 = off_140070220;
  *((_QWORD *)&v22 + 1) = Endpoint_EvtStaticStreamsCleanupCallback;
  v8 = 1;
  *((_QWORD *)&v23 + 1) = 0x100000001LL;
  *((_QWORD *)&v24 + 1) = 104 * v5 + 48;
  if ( *(_BYTE *)(v7 + 1368) )
  {
    v8 = 2;
  }
  DWORD2(v23) = v8;
  v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int128 *, __int64 *))qword_140070D80)(
         UcxDriverGlobals,
         a1,
         &v26,
         &v22,
         &v27);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v27,
            off_140070220);
    v12 = v11;
    *(_QWORD *)v11 = v7;
    *(_DWORD *)(v11 + 8) = v5;
    if ( (unsigned int)v5 >= 4 )
    {
      if ( (unsigned int)v5 >= 8 )
      {
        if ( (unsigned int)v5 >= 0x10 )
        {
          if ( (unsigned int)v5 >= 0x20 )
          {
            if ( (unsigned int)v5 >= 0x40 )
            {
              *(_DWORD *)(v11 + 12) = 7 - ((unsigned int)v5 < 0x80);
            }
            else
            {
              *(_DWORD *)(v11 + 12) = 5;
            }
          }
          else
          {
            *(_DWORD *)(v11 + 12) = 4;
          }
        }
        else
        {
          *(_DWORD *)(v11 + 12) = 3;
        }
      }
      else
      {
        *(_DWORD *)(v11 + 12) = 2;
      }
    }
    else
    {
      *(_DWORD *)(v11 + 12) = 1;
    }
    v13 = 1;
    while ( v3 < (unsigned int)v5 )
    {
      v18 = 104LL * v3;
      v10 = TR_Create(*(_QWORD *)v7, v7, v27, v13, (__int64 *)(v12 + v18 + 48));
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v17) = v3;
          LODWORD(v16) = *(_DWORD *)(v7 + 160);
          LODWORD(v15) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 143LL);
          WPP_RECORDER_SF_dddd(
            *(PVOID *)(v7 + 88),
            2u,
            0xDu,
            0x6Cu,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            v15,
            v16,
            v17,
            v10);
        }
        return (unsigned int)v10;
      }
      *((_QWORD *)&v19 + 1) = *(_QWORD *)(*(_QWORD *)(v12 + v18 + 48) + 72LL);
      *(_QWORD *)&v19 = 24LL;
      v21 = 0;
      v20 = v13;
      ((void (__fastcall *)(__int64, __int64, __int128 *))qword_140070D78)(UcxDriverGlobals, v27, &v19);
      ++v3;
      ++v13;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v5;
      LODWORD(v16) = *(_DWORD *)(v7 + 160);
      LODWORD(v15) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 143LL);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v7 + 88),
        4u,
        0xDu,
        0x6Du,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v15,
        v16,
        v17);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = v9;
    LODWORD(v16) = *(_DWORD *)(v7 + 160);
    LODWORD(v15) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 143LL);
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v7 + 88),
      2u,
      0xDu,
      0x6Bu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      v15,
      v16,
      v17);
  }
  return (unsigned int)v10;
}
