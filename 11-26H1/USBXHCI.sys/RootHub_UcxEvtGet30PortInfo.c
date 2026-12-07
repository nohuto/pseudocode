/*
 * XREFs of RootHub_UcxEvtGet30PortInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RootHub_Read30PortSpeeds
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RootHub_UcxEvtGet30PortInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int16 v4; // ax
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned int v7; // ecx
  USHORT v8; // r9
  __int64 v9; // r14
  unsigned __int16 v10; // bp
  unsigned __int16 i; // si
  __int64 v12; // r9
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax
  __int128 v17; // [rsp+40h] [rbp-58h] BYREF
  __int128 v18; // [rsp+50h] [rbp-48h]
  __int64 v19; // [rsp+60h] [rbp-38h]

  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v17) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v4 = -1;
  }
  else
  {
    v4 = 40;
  }
  LOWORD(v17) = v4;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v17);
  v5 = *((_QWORD *)&v17 + 1);
  if ( **((_DWORD **)&v17 + 1) < 0x10u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0xCFu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        **((_DWORD **)&v17 + 1));
    }
    goto LABEL_10;
  }
  v7 = *(unsigned __int16 *)(*((_QWORD *)&v17 + 1) + 4LL);
  if ( (_WORD)v7 != *(_WORD *)(v3 + 22) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_10:
      v6 = 3221225485LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
               WdfDriverGlobals,
               a2,
               v6);
    }
    v8 = 208;
LABEL_14:
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      v8,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v7);
    goto LABEL_10;
  }
  v7 = *(unsigned __int16 *)(*((_QWORD *)&v17 + 1) + 6LL);
  if ( v7 < 0xC )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_10;
    }
    v8 = 209;
    goto LABEL_14;
  }
  v9 = *(_QWORD *)(*((_QWORD *)&v17 + 1) + 8LL);
  v10 = 0;
  for ( i = 0; i < *(_WORD *)(v3 + 16) && v10 < *(_WORD *)(v5 + 4); ++i )
  {
    v12 = 120LL * i;
    if ( *(_BYTE *)(*(_QWORD *)(v3 + 48) + v12 + 13) == 3 )
    {
      **(_WORD **)(v9 + 8LL * v10) = i + 1;
      v13 = 116;
      v14 = 116;
      if ( *(_BYTE *)(*(_QWORD *)(v3 + 48) + v12 + 17) != 1 )
      {
        v13 = 102;
      }
      *(_DWORD *)(*(_QWORD *)(v9 + 8LL * v10) + 4LL) = v13;
      if ( *(_BYTE *)(v3 + 56) != 1 )
      {
        v14 = 102;
      }
      *(_DWORD *)(*(_QWORD *)(v9 + 8LL * v10) + 8LL) = v14;
      *(_BYTE *)(*(_QWORD *)(v9 + 8LL * v10) + 2LL) = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v12 + 12);
      *(_BYTE *)(*(_QWORD *)(v9 + 8LL * v10) + 3LL) = *(_BYTE *)(*(_QWORD *)(v3 + 48) + v12 + 14);
      if ( *(_WORD *)(v5 + 6) >= 0x18u )
      {
        v15 = RootHub_Read30PortSpeeds(
                v3,
                *(_QWORD *)(*(_QWORD *)(v9 + 8LL * v10) + 16LL),
                (unsigned __int16 *)(*(_QWORD *)(v9 + 8LL * v10) + 14LL),
                *(_WORD *)(*(_QWORD *)(v9 + 8LL * v10) + 12LL),
                *(_QWORD *)(*(_QWORD *)(v3 + 48) + v12 + 56),
                *(_WORD *)(*(_QWORD *)(v3 + 48) + v12 + 54),
                *(_BYTE *)(*(_QWORD *)(v3 + 48) + v12 + 12));
        v6 = v15;
        if ( v15 )
        {
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v6);
        }
      }
      ++v10;
    }
  }
  v6 = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v6);
}
