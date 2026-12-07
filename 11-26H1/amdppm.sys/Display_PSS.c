/*
 * XREFs of Display_PSS
 * Callers:
 *     InitAcpiPerfStates
 *     ValidatePssCore
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_i
 */

int __fastcall Display_PSS(unsigned int *a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  unsigned int i; // esi
  int MessageGuid; // [rsp+20h] [rbp-28h]
  char v8[8]; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  if ( a1 )
  {
    v3 = &retaddr;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v3) = WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        (ULONG)2,
                        0x5Eu,
                        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v3) = WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        (ULONG)2,
                        0x5Fu,
                        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
    }
    for ( i = 0; i < *a1; ++i )
    {
      LODWORD(v3) = i;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v8 = i;
          LODWORD(v3) = WPP_RECORDER_SF_d(
                          WPP_GLOBAL_Control->AutoLogContext,
                          5u,
                          (ULONG)2,
                          0x60u,
                          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                          *(_QWORD *)v8);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v8 = a1[12 * i + 2];
            LODWORD(v3) = WPP_RECORDER_SF_d(
                            WPP_GLOBAL_Control->AutoLogContext,
                            5u,
                            (ULONG)2,
                            0x61u,
                            (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                            *(_QWORD *)v8);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v8 = a1[12 * i + 3];
              LODWORD(v3) = WPP_RECORDER_SF_d(
                              WPP_GLOBAL_Control->AutoLogContext,
                              5u,
                              (ULONG)2,
                              0x62u,
                              (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                              *(_QWORD *)v8);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                *(_DWORD *)v8 = a1[12 * i + 4];
                LODWORD(v3) = WPP_RECORDER_SF_d(
                                WPP_GLOBAL_Control->AutoLogContext,
                                5u,
                                (ULONG)2,
                                0x63u,
                                (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                                *(_QWORD *)v8);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  *(_DWORD *)v8 = a1[12 * i + 5];
                  LODWORD(v3) = WPP_RECORDER_SF_d(
                                  WPP_GLOBAL_Control->AutoLogContext,
                                  5u,
                                  (ULONG)2,
                                  0x64u,
                                  (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                                  *(_QWORD *)v8);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    *(_QWORD *)v8 = *(_QWORD *)&a1[12 * i + 6];
                    LODWORD(v3) = WPP_RECORDER_SF_i(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x65u, MessageGuid);
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      *(_QWORD *)v8 = *(_QWORD *)&a1[12 * i + 8];
                      LODWORD(v3) = WPP_RECORDER_SF_i(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x66u, MessageGuid);
                    }
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        *(_QWORD *)v8 = *(_QWORD *)&a1[12 * i + 10];
                        LODWORD(v3) = WPP_RECORDER_SF_i(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x67u, MessageGuid);
                      }
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                        {
                          *(_QWORD *)v8 = *(_QWORD *)&a1[12 * i + 12];
                          LODWORD(v3) = WPP_RECORDER_SF_i(
                                          WPP_GLOBAL_Control->AutoLogContext,
                                          a2,
                                          a3,
                                          0x68u,
                                          MessageGuid);
                        }
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                        {
                          LODWORD(v3) = WPP_RECORDER_SF_(
                                          WPP_GLOBAL_Control->AutoLogContext,
                                          5u,
                                          (ULONG)2,
                                          0x69u,
                                          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (int)v3;
}
