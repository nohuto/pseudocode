/*
 * XREFs of LogParserError @ 0x1800399C0
 * Callers:
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     TraceLoggingParserError @ 0x1800234F0 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1800235D4 (TraceLoggingParserErrorWithParam.c)
 *     WPP_RECORDER_AND_TRACE_SF_qDd @ 0x1800238A4 (WPP_RECORDER_AND_TRACE_SF_qDd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qDddddd @ 0x1800239A0 (WPP_RECORDER_AND_TRACE_SF_qDddddd.c)
 */

void __fastcall LogParserError(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r9
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  bool v7; // dl
  bool v8; // dl
  bool v9; // dl
  bool v10; // dl
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  char v15; // dl
  bool v16; // dl
  char v17; // dl
  bool v18; // dl
  bool v19; // dl
  bool v20; // dl
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  char v25; // dl
  char v26; // dl
  bool v27; // dl
  char v28; // dl
  char v29; // dl
  bool v30; // dl
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  bool v35; // dl
  bool v36; // dl
  char v37; // dl
  bool v38; // dl
  bool v39; // dl
  int v40; // [rsp+20h] [rbp-68h]
  int v41; // [rsp+28h] [rbp-60h]
  int v42; // [rsp+30h] [rbp-58h]
  int v43; // [rsp+38h] [rbp-50h]

  v1 = *(_DWORD *)(a1 + 192);
  v2 = *(unsigned int *)(a1 + 188);
  if ( v1 <= 0x10 )
  {
    if ( v1 == 16 )
    {
LABEL_96:
      v20 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v20,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          g_RecorderLog,
          2,
          3,
          50,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)a1,
          v2);
      goto LABEL_215;
    }
    if ( v1 <= 6 )
    {
      if ( v1 == 6 )
      {
        v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v10,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            g_RecorderLog,
            2,
            3,
            54,
            (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
            *(_QWORD *)a1,
            v2);
        goto LABEL_215;
      }
      v3 = v1 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              if ( v6 != 1 )
                return;
              v7 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
              if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_AND_TRACE_SF_qL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v7,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  g_RecorderLog,
                  2,
                  3,
                  53,
                  (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                  *(_QWORD *)a1,
                  v2);
            }
            else
            {
              v8 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
              if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_AND_TRACE_SF_qL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v8,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  g_RecorderLog,
                  2,
                  3,
                  52,
                  (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                  *(_QWORD *)a1,
                  v2);
            }
          }
          else
          {
            v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
            if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_AND_TRACE_SF_qL(
                WPP_GLOBAL_Control->AttachedDevice,
                v9,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                g_RecorderLog,
                2,
                3,
                51,
                (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                *(_QWORD *)a1,
                v2);
          }
          goto LABEL_215;
        }
      }
      goto LABEL_96;
    }
    v11 = v1 - 7;
    if ( !v11 )
    {
      v19 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          g_RecorderLog,
          2,
          3,
          55,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)a1,
          v2);
      goto LABEL_215;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v18 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          g_RecorderLog,
          2,
          3,
          56,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)a1,
          v2);
      goto LABEL_215;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        v16 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v16,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            g_RecorderLog,
            2,
            3,
            58,
            (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
            *(_QWORD *)a1,
            v2);
        goto LABEL_215;
      }
      if ( v14 != 1 )
        return;
      v15 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qDd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v15,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v2,
          v40,
          v41,
          0x3Bu,
          v43);
    }
    else
    {
      v17 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qDddddd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v2,
          v40,
          v41,
          v42,
          v43);
    }
LABEL_77:
    TraceLoggingParserErrorWithParam();
    return;
  }
  if ( v1 <= 0x1A )
  {
    if ( v1 == 26 )
    {
      v30 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v30,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          g_RecorderLog,
          2,
          3,
          65,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)a1,
          v2);
      goto LABEL_215;
    }
    v21 = v1 - 18;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
        {
          v27 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v27,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              g_RecorderLog,
              2,
              3,
              62,
              (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
              *(_QWORD *)a1,
              v2);
          goto LABEL_215;
        }
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 1 )
            return;
          v25 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_AND_TRACE_SF_qDd(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v25,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              v2,
              v40,
              v41,
              0x40u,
              v43);
        }
        else
        {
          v26 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_AND_TRACE_SF_qDd(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v26,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              v2,
              v40,
              v41,
              0x3Fu,
              v43);
        }
      }
      else
      {
        v28 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qDd(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v28,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            v2,
            v40,
            v41,
            0x3Du,
            v43);
      }
    }
    else
    {
      v29 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qDd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v29,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v2,
          v40,
          v41,
          0x3Cu,
          v43);
    }
    goto LABEL_77;
  }
  v31 = v1 - 27;
  if ( !v31 )
  {
    v39 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v39,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        g_RecorderLog,
        2,
        3,
        66,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *(_QWORD *)a1,
        v2);
    goto LABEL_215;
  }
  v32 = v31 - 5;
  if ( !v32 )
  {
    v38 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v38,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        g_RecorderLog,
        2,
        3,
        67,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *(_QWORD *)a1,
        v2);
    goto LABEL_215;
  }
  v33 = v32 - 1;
  if ( !v33 )
  {
    v37 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qDd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v37,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v2,
        v40,
        v41,
        0x44u,
        v43);
    goto LABEL_77;
  }
  v34 = v33 - 1;
  if ( v34 )
  {
    if ( v34 != 30 )
      return;
    v35 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v35,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        g_RecorderLog,
        2,
        3,
        70,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *(_QWORD *)a1,
        v2);
  }
  else
  {
    v36 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v36,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        g_RecorderLog,
        2,
        3,
        69,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *(_QWORD *)a1,
        v2);
  }
LABEL_215:
  TraceLoggingParserError();
}
