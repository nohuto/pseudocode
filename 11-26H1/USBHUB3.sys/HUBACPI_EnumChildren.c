/*
 * XREFs of HUBACPI_EnumChildren
 * Callers:
 *     HUBACPI_GetAcpiPortAttributes
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBACPI_EnumChildren(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  USHORT v6; // r9
  __int64 v7; // rdi
  _DWORD *v8; // rax
  USHORT v9; // r9
  __int64 v10; // rax
  char v12[8]; // [rsp+28h] [rbp-61h]
  __int64 v13; // [rsp+50h] [rbp-39h] BYREF
  __int64 v14; // [rsp+58h] [rbp-31h] BYREF
  __int64 v15; // [rsp+60h] [rbp-29h] BYREF
  __int64 v16; // [rsp+68h] [rbp-21h] BYREF
  __int128 v17; // [rsp+70h] [rbp-19h] BYREF
  __int128 v18; // [rsp+80h] [rbp-9h]
  __int128 v19; // [rsp+90h] [rbp+7h]
  __int64 v20; // [rsp+A0h] [rbp+17h]
  __int128 v21; // [rsp+A8h] [rbp+1Fh] BYREF

  v20 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v15 = 0LL;
  v19 = *(unsigned __int64 *)(a1 + 16);
  v17 = 0LL;
  v13 = 0LL;
  v21 = 0LL;
  LODWORD(v17) = 56;
  *((_QWORD *)&v18 + 1) = 0x100000001LL;
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, __int64 *))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v17,
         (unsigned int)ExDefaultNonPagedPoolType,
         1748191317LL,
         16LL,
         &v16,
         &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_36;
    }
    v6 = 34;
    goto LABEL_4;
  }
  *(_OWORD *)v14 = 0LL;
  *(_DWORD *)v14 = 1214866753;
  *(_DWORD *)(v14 + 4) = 1;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 336))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 16));
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         0LL,
         v7,
         &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 35;
LABEL_4:
      *(_DWORD *)v12 = v4;
LABEL_5:
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2536),
        2u,
        3u,
        v6,
        &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
        *(_QWORD *)v12);
      goto LABEL_36;
    }
    goto LABEL_36;
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, __int64, _QWORD, __int64, _QWORD))(WdfFunctions_01015 + 1512))(
         WdfDriverGlobals,
         v7,
         v13,
         3325984LL,
         v16,
         0LL,
         a2,
         0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)&v21 = 0x200000010LL;
    if ( !(*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int128 *))(WdfFunctions_01015
                                                                                               + 2024))(
            WdfDriverGlobals,
            v13,
            v7,
            &v21)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, 0x25u, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
    }
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v13);
    if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147483643 )
    {
      if ( v5 != -1073741637 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = 38;
        *(_DWORD *)v12 = v5;
        goto LABEL_5;
      }
      goto LABEL_36;
    }
    v8 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1552))(
                     WdfDriverGlobals,
                     a2,
                     &v15);
    if ( v15 == 20 )
    {
      if ( v5 != -2147483643 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v12 = v5;
          WPP_RECORDER_SF_d(
            *(PVOID *)(a1 + 2536),
            2u,
            3u,
            0x27u,
            &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
            *(_QWORD *)v12);
        }
        goto LABEL_35;
      }
      if ( *v8 == 1198089537 && v8[1] >= 0x14u )
      {
        goto LABEL_36;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = 40;
LABEL_34:
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, v9, &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids);
      }
    }
    else
    {
      if ( v5 < 0 )
      {
        goto LABEL_36;
      }
      if ( *v8 == 1198089537 )
      {
        if ( v8[1] )
        {
          v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2208))(
                  WdfDriverGlobals,
                  v13);
          if ( v10 == v15 )
          {
            goto LABEL_36;
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = 41;
        goto LABEL_34;
      }
    }
LABEL_35:
    v5 = -1072431089;
    goto LABEL_36;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 36;
    goto LABEL_4;
  }
LABEL_36:
  if ( v13 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  return (unsigned int)v5;
}
