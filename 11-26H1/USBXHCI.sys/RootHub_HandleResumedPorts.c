/*
 * XREFs of RootHub_HandleResumedPorts
 * Callers:
 *     RootHub_D0Exit
 * Callees:
 *     _guard_dispatch_icall
 *     RootHub_ForceU3
 *     RootHub_WaitForResumeCompletion
 *     WPP_RECORDER_SF_d
 */

void __fastcall RootHub_HandleResumedPorts(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rbp
  __int64 v4; // rsi
  char v5; // al
  unsigned int v6; // eax
  __int64 v7; // [rsp+28h] [rbp-40h]
  unsigned int v8; // [rsp+70h] [rbp+8h] BYREF

  v1 = 1;
  v8 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(a1 + 48);
      v4 = 120LL * (unsigned int)(v1 - 1);
      v5 = *(_BYTE *)(v4 + v3 + 13);
      if ( v5 == 2 )
      {
        break;
      }
      if ( v5 == 3 )
      {
        goto LABEL_9;
      }
LABEL_4:
      if ( (unsigned int)++v1 > *(_DWORD *)(a1 + 16) )
      {
        return;
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
           WdfDriverGlobals,
           *(_QWORD *)(v4 + v3 + 40),
           0LL) )
    {
      *(_BYTE *)(v4 + v3 + 18) = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v7) = v1;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          0xF3u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          v7);
      }
      goto LABEL_4;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = v1;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        0xBu,
        0xF4u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v7);
    }
LABEL_9:
    RootHub_WaitForResumeCompletion((_QWORD *)a1, v1, (int *)&v8);
    if ( v8 != -1 && (v8 & 0x200) != 0 && (v8 & 1) != 0 && (v8 & 2) != 0 && (v8 & 0x20000) == 0 )
    {
      v6 = (v8 >> 5) & 0xF;
      if ( v6 == 8 || v6 <= 2 )
      {
        RootHub_ForceU3((_QWORD *)a1, v1);
      }
    }
    goto LABEL_4;
  }
}
