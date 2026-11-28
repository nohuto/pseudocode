/*
 * XREFs of AllCollectionPDOsInitialized @ 0x18001CE28
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 *     HidpPdoStartDevice @ 0x1800401A8 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqDDL @ 0x180023F00 (WPP_RECORDER_AND_TRACE_SF_qdqDDL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqDD @ 0x18002493C (WPP_RECORDER_AND_TRACE_SF_qqDD.c)
 */

char __fastcall AllCollectionPDOsInitialized(__int64 a1)
{
  PVOID v2; // rcx
  char v3; // r14
  unsigned int i; // ebx
  unsigned int *v5; // rcx
  unsigned int v6; // r9d
  __int64 v7; // r10
  PVOID v8; // rdx
  char v9; // r11
  char v10; // r8
  PDEVICE_OBJECT v11; // rcx
  char v12; // dl
  int v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+28h] [rbp-60h]
  int v16; // [rsp+30h] [rbp-58h]
  int v17; // [rsp+38h] [rbp-50h]
  int v18; // [rsp+58h] [rbp-30h]

  v2 = *(PVOID *)(a1 + 272);
  if ( !v2 || v2 == MmBadPointer )
  {
    v3 = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (v12 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      v12 = 0;
    }
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        4,
        2,
        40,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *(_QWORD *)a1,
        1);
  }
  else
  {
    v3 = 1;
    for ( i = 0; ; ++i )
    {
      v5 = *(unsigned int **)(a1 + 272);
      v6 = *v5;
      if ( i >= *v5 )
        break;
      v7 = *(_QWORD *)&v5[2 * i + 2];
      v8 = (PVOID)(*(_QWORD *)(v7 + 64) + 32LL);
      if ( *(_QWORD *)(v7 + 64) == -32LL || v8 == MmBadPointer )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (LOBYTE(v8) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
        {
          LOBYTE(v8) = 0;
        }
        if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qqDD(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v8,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(a1 + 672),
            v14,
            v15,
            41,
            v17,
            *(_QWORD *)a1,
            v7,
            v6,
            i);
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v11,
          (unsigned int)(unsigned __int16)i | (**(_DWORD **)(a1 + 272) << 16),
          *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
          "Unexpected/invalid PDO extension");
      }
      else if ( *(_DWORD *)(*(_QWORD *)(v7 + 64) + 36LL) == 1 )
      {
        v3 = 0;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || (v9 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          v9 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v10 = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
        {
          v10 = 0;
        }
        if ( v9 || v10 )
        {
          LOBYTE(v8) = v9;
          WPP_RECORDER_AND_TRACE_SF_qdqDDL(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v8,
            v10,
            *(_QWORD *)(a1 + 672),
            v14,
            v15,
            v16,
            v17,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 64) + 96LL) + 32LL),
            *(_DWORD *)(*(_QWORD *)(v7 + 64) + 40LL),
            *(_QWORD *)(*(_QWORD *)(v7 + 64) + 80LL),
            v18,
            *(_DWORD *)(*(_QWORD *)(v7 + 64) + 40LL),
            1);
        }
        return v3;
      }
    }
  }
  return v3;
}
