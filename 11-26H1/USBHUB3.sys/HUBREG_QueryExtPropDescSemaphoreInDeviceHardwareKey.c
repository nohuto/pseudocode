/*
 * XREFs of HUBREG_QueryExtPropDescSemaphoreInDeviceHardwareKey
 * Callers:
 *     HUBDSM_CheckingIfMSOSExtendedPropertyDescriptorShouldBeQueried
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBREG_QueryExtPropDescSemaphoreInDeviceHardwareKey(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rax
  __int64 v4; // rax
  USHORT v5; // r9
  int v6; // eax
  int v7; // eax
  char v9[8]; // [rsp+28h] [rbp-20h]
  char v10[8]; // [rsp+28h] [rbp-20h]
  char v11[8]; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+80h] [rbp+38h] BYREF
  int v13; // [rsp+88h] [rbp+40h] BYREF
  int v14; // [rsp+90h] [rbp+48h] BYREF
  __int64 v15; // [rsp+98h] [rbp+50h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v15 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v1);
  LODWORD(v4) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
                  WdfDriverGlobals,
                  v3,
                  1LL,
                  131097LL,
                  0LL,
                  &v15);
  if ( (int)v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_23;
    }
    v5 = 81;
    goto LABEL_22;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
         WdfDriverGlobals,
         v15,
         &g_RevisionId,
         4LL,
         &v13,
         0LL,
         0LL);
  if ( (int)(v6 + 0x80000000) >= 0
    && v6 != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v6;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x52u,
      &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
      *(_QWORD *)v10);
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
         WdfDriverGlobals,
         v15,
         &g_VendorRevision,
         4LL,
         &v12,
         0LL,
         0LL);
  if ( ((v7 + 0x80000000) & 0x80000000) == 0
    && v7 != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v7;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x53u,
      &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
      *(_QWORD *)v11);
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1640), 0xFFFFFDFF);
  LODWORD(v4) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
                  WdfDriverGlobals,
                  v15,
                  L"(*",
                  4LL,
                  &v14,
                  0LL,
                  0LL);
  if ( (int)v4 >= 0 )
  {
    LODWORD(v4) = *(unsigned __int16 *)(a1 + 2008);
    if ( v13 != (_DWORD)v4 )
    {
      goto LABEL_23;
    }
    if ( (*(_DWORD *)(a1 + 2472) & 0x400) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 2536);
      if ( v12 != *(unsigned __int16 *)(v4 + 4) )
      {
        goto LABEL_23;
      }
    }
    else if ( v12 )
    {
      goto LABEL_23;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1640), 0x200u);
    goto LABEL_23;
  }
  if ( (_DWORD)v4 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 84;
LABEL_22:
    *(_DWORD *)v9 = v4;
    LODWORD(v4) = WPP_RECORDER_SF_d(
                    *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                    2u,
                    5u,
                    v5,
                    &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
                    *(_QWORD *)v9);
  }
LABEL_23:
  if ( v15 )
  {
    LODWORD(v4) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return v4;
}
