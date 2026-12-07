/*
 * XREFs of Display_CST
 * Callers:
 *     InitAcpiCStates
 * Callees:
 *     DisplayGenAddr
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

int __fastcall Display_CST(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  unsigned int i; // edi
  __int64 v8; // [rsp+28h] [rbp-30h]
  char v9[4]; // [rsp+28h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  if ( a1 )
  {
    v4 = &retaddr;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v4) = WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        (ULONG)2,
                        0x83u,
                        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v4) = WPP_RECORDER_SF_(
                          WPP_GLOBAL_Control->AutoLogContext,
                          5u,
                          (ULONG)2,
                          0x84u,
                          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v9 = *a1;
            LODWORD(v4) = WPP_RECORDER_SF_d(
                            WPP_GLOBAL_Control->AutoLogContext,
                            5u,
                            (ULONG)2,
                            0x85u,
                            (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                            *(_DWORD *)v9);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v4) = WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->AutoLogContext,
                            5u,
                            (ULONG)2,
                            0x86u,
                            (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
          }
        }
      }
    }
    for ( i = 0; i < *a1; ++i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v8) = i;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x87u,
            (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
            v8);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v8) = LOBYTE(a1[5 * i + 4]);
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x88u,
              (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
              v8);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              LODWORD(v8) = HIWORD(a1[5 * i + 4]);
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                (ULONG)2,
                0x89u,
                (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                v8);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                LODWORD(v8) = a1[5 * i + 5];
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x8Au,
                  (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                  v8);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x8Bu,
                  (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
              }
            }
          }
        }
      }
      LODWORD(v4) = DisplayGenAddr((unsigned __int8 *)&a1[5 * i + 1], "    ", a3, a4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v4) = WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        (ULONG)2,
                        0x8Cu,
                        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
    }
  }
  return (int)v4;
}
