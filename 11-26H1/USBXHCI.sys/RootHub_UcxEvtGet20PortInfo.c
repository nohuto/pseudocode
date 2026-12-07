/*
 * XREFs of RootHub_UcxEvtGet20PortInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RootHub_UcxEvtGet20PortInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int16 v4; // ax
  __int64 v5; // r8
  unsigned int v6; // edx
  USHORT v7; // r9
  __int64 v8; // r8
  unsigned __int16 v9; // cx
  __int64 v10; // rdi
  unsigned __int16 v11; // si
  unsigned __int16 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  int v15; // ecx
  int v16; // ecx
  char v18[4]; // [rsp+28h] [rbp-50h]
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  __int128 v20; // [rsp+40h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-28h]

  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v19 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v19) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v4 = -1;
  }
  else
  {
    v4 = 40;
  }
  LOWORD(v19) = v4;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v19);
  v5 = *((_QWORD *)&v19 + 1);
  v6 = **((_DWORD **)&v19 + 1);
  if ( **((_DWORD **)&v19 + 1) < 0x10u )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_12:
      v8 = 3221225485LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
               WdfDriverGlobals,
               a2,
               v8);
    }
    v7 = 204;
    goto LABEL_10;
  }
  v9 = *(_WORD *)(*((_QWORD *)&v19 + 1) + 4LL);
  if ( v9 != *(_WORD *)(v3 + 20) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_12;
    }
    *(_DWORD *)v18 = *(unsigned __int16 *)(*((_QWORD *)&v19 + 1) + 4LL);
    v7 = 205;
    goto LABEL_11;
  }
  v6 = *(unsigned __int16 *)(*((_QWORD *)&v19 + 1) + 6LL);
  if ( v6 < 0x14 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_12;
    }
    v7 = 206;
LABEL_10:
    *(_DWORD *)v18 = v6;
LABEL_11:
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      v7,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      *(_DWORD *)v18,
      (_QWORD)v19);
    goto LABEL_12;
  }
  if ( *(_WORD *)(v3 + 16) )
  {
    v10 = *(_QWORD *)(*((_QWORD *)&v19 + 1) + 8LL);
    v11 = 0;
    v12 = 0;
    do
    {
      if ( v11 >= v9 )
      {
        break;
      }
      v13 = 120LL * v12;
      if ( *(_BYTE *)(*(_QWORD *)(v3 + 48) + v13 + 13) == 2 )
      {
        v14 = v11;
        **(_WORD **)(v10 + 8LL * v11) = v12 + 1;
        v15 = 116;
        if ( *(_BYTE *)(*(_QWORD *)(v3 + 48) + v13 + 17) != 1 )
        {
          v15 = 102;
        }
        *(_DWORD *)(*(_QWORD *)(v10 + 8LL * v11) + 4LL) = v15;
        v16 = 116;
        if ( *(_BYTE *)(*(_QWORD *)(v3 + 48) + v13 + 16) != 1 )
        {
          v16 = 102;
        }
        *(_DWORD *)(*(_QWORD *)(v10 + 8LL * v11) + 8LL) = v16;
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 736LL) & 0x400000) != 0 )
        {
          *(_BYTE *)(*(_QWORD *)(v10 + 8LL * v11) + 16LL) = 0;
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)(v10 + 8LL * v11) + 16LL) = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v13 + 19);
        }
        ++v11;
        *(_BYTE *)(*(_QWORD *)(v10 + 8 * v14) + 2LL) = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v13 + 12);
        *(_BYTE *)(*(_QWORD *)(v10 + 8 * v14) + 3LL) = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v13 + 14);
        v9 = *(_WORD *)(v5 + 4);
      }
      ++v12;
    }
    while ( v12 < *(_WORD *)(v3 + 16) );
  }
  v8 = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v8);
}
