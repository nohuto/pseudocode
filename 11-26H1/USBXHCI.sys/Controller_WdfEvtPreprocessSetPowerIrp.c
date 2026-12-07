/*
 * XREFs of Controller_WdfEvtPreprocessSetPowerIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Crashdump_ProcessSystemPowerAction
 *     Etw_ReportFatalError
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_WdfEvtPreprocessSetPowerIrp(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdi
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  char v15[8]; // [rsp+28h] [rbp-40h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400702C0);
  v5 = *(_QWORD *)(a2 + 184);
  v6 = v4;
  v7 = *(_QWORD *)(v4 + 8);
  if ( !*(_DWORD *)(v5 + 16) )
  {
    v8 = *(_DWORD *)(v5 + 8);
    if ( *(_BYTE *)(v5 + 1) == 3 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v4 + 16),
        4u,
        4u,
        0xFDu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        (v8 >> 8) & 0xF);
    }
    if ( *(_BYTE *)(v5 + 1) == 2 )
    {
      if ( *(_DWORD *)(v5 + 24) == 1 && (v8 & 0xF0000) == 0x10000 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v6 + 16), 4u, 4u, 0xFEu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        }
        goto LABEL_25;
      }
      if ( ((v8 >> 8) & 0xF) == 1 )
      {
        v9 = ((v8 & 0xF0000) == 327680) + 1;
        goto LABEL_20;
      }
      if ( ((v8 >> 8) & 0xF) != 2 && ((v8 >> 8) & 0xF) != 3 && ((v8 >> 8) & 0xF) != 4 )
      {
        if ( ((v8 >> 8) & 0xF) == 5 )
        {
          *(_DWORD *)(v7 + 820) = 5;
        }
        else if ( ((v8 >> 8) & 0xF) == 6 )
        {
          v9 = ((v8 & 0xF000) != 20480) + 5;
LABEL_20:
          *(_DWORD *)(v7 + 820) = v9;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v15 = *(_DWORD *)(v7 + 820);
          WPP_RECORDER_SF_D(
            *(PVOID *)(v6 + 16),
            4u,
            4u,
            0xFFu,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            *(_QWORD *)v15);
        }
        v10 = *(_QWORD *)(v7 + 824);
        if ( v10 )
        {
          Crashdump_ProcessSystemPowerAction(v10, *(_DWORD *)(v7 + 820));
        }
        goto LABEL_25;
      }
      v9 = 4 - ((v8 & 0xF000) != 20480);
      goto LABEL_20;
    }
  }
LABEL_25:
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 272))(
          WdfDriverGlobals,
          a1,
          a2);
  v13 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v11;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v6 + 16),
        2u,
        4u,
        0x100u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v15);
    }
    Etw_ReportFatalError(v12, v7, 0, 4147, v13, 0LL);
  }
  return (unsigned int)v13;
}
