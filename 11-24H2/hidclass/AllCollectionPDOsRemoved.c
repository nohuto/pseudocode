/*
 * XREFs of AllCollectionPDOsRemoved @ 0x18001D7E4
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqDL @ 0x180024068 (WPP_RECORDER_AND_TRACE_SF_qdqDL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqDD @ 0x18002493C (WPP_RECORDER_AND_TRACE_SF_qqDD.c)
 */

char __fastcall AllCollectionPDOsRemoved(__int64 a1)
{
  PVOID v2; // rcx
  char v3; // bl
  char v4; // r15
  __int64 i; // rsi
  int *v6; // rcx
  int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // rcx
  int v10; // edx
  PDEVICE_OBJECT v11; // rcx
  bool v12; // dl
  bool v13; // dl
  int v15; // [rsp+20h] [rbp-68h]
  int v16; // [rsp+28h] [rbp-60h]
  int v17; // [rsp+30h] [rbp-58h]
  int v18; // [rsp+38h] [rbp-50h]
  int v19; // [rsp+58h] [rbp-30h]

  v2 = *(PVOID *)(a1 + 272);
  if ( !v2 || v2 == MmBadPointer )
  {
    v4 = 1;
    v13 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        4,
        2,
        43,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *(_QWORD *)a1,
        1);
  }
  else
  {
    v3 = 1;
    v4 = 1;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v6 = *(int **)(a1 + 272);
      v7 = *v6;
      if ( (unsigned int)i >= *v6 )
        break;
      v8 = *(_QWORD *)&v6[2 * i + 2];
      v9 = *(_QWORD *)(v8 + 64) + 32LL;
      if ( *(_QWORD *)(v8 + 64) == -32LL || (PVOID)v9 == MmBadPointer )
      {
        v11 = WPP_GLOBAL_Control;
        v12 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qqDD(
            WPP_GLOBAL_Control->AttachedDevice,
            v12,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(a1 + 672),
            v15,
            v16,
            44,
            v18,
            *(_QWORD *)a1,
            v8,
            v7,
            i);
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v11,
          (unsigned int)(unsigned __int16)i | (**(_DWORD **)(a1 + 272) << 16),
          *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
          "Unexpected/invalid PDO extension");
      }
      else
      {
        v10 = *(_DWORD *)(*(_QWORD *)(v8 + 64) + 36LL);
        if ( v10 != 7 )
        {
          v4 = 0;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
          {
            v3 = 0;
          }
          if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v10) = v3;
            WPP_RECORDER_AND_TRACE_SF_qdqDL(
              WPP_GLOBAL_Control->AttachedDevice,
              v10,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(a1 + 672),
              v15,
              v16,
              v17,
              v18,
              *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
              *(_DWORD *)(v9 + 8),
              *(_QWORD *)(v9 + 48),
              v19,
              *(_DWORD *)(v9 + 4));
          }
          return v4;
        }
      }
    }
  }
  return v4;
}
