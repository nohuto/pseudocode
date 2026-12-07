/*
 * XREFs of Display_LPI
 * Callers:
 *     AcpiGetCoordinatedLpiStates
 *     InitAcpiLpiStates
 * Callees:
 *     DisplayGenAddr
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DS
 *     WPP_RECORDER_SF_i
 *     WPP_RECORDER_SF_S
 */

int __fastcall Display_LPI(__int64 a1, const wchar_t *a2, WPP_TRACE_CONTROL_BLOCK *a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  unsigned int i; // esi
  __int64 v8; // rdi
  WPP_TRACE_CONTROL_BLOCK *v9; // r8
  __int64 v10; // r9
  WPP_TRACE_CONTROL_BLOCK *v11; // r8
  __int64 v12; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]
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
                        0xA8u,
                        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v4) = WPP_RECORDER_SF_S(
                          WPP_GLOBAL_Control->AutoLogContext,
                          5u,
                          (ULONG)2,
                          0xA9u,
                          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                          a2);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v4) = WPP_RECORDER_SF_D(
                            WPP_GLOBAL_Control->AutoLogContext,
                            5u,
                            (ULONG)2,
                            0xAAu,
                            (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              LODWORD(v4) = WPP_RECORDER_SF_D(
                              WPP_GLOBAL_Control->AutoLogContext,
                              5u,
                              (ULONG)2,
                              0xABu,
                              (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                LODWORD(v4) = WPP_RECORDER_SF_i(
                                WPP_GLOBAL_Control->AutoLogContext,
                                (__int64)a2,
                                (__int64)a3,
                                0xACu,
                                MessageGuid);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                LODWORD(v4) = WPP_RECORDER_SF_(
                                WPP_GLOBAL_Control->AutoLogContext,
                                5u,
                                (ULONG)2,
                                0xADu,
                                (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
              }
            }
          }
        }
      }
    }
    for ( i = 0; i < *(_DWORD *)(a1 + 16); ++i )
    {
      v8 = 80LL * i;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DS(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)a2,
            (__int64)a3,
            a4,
            MessageGuid,
            i,
            *(const wchar_t **)(v8 + a1 + 96));
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0xAFu,
              (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                (ULONG)2,
                0xB0u,
                (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_D(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0xB1u,
                  (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_D(
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    (ULONG)2,
                    0xB2u,
                    (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    WPP_RECORDER_SF_D(
                      WPP_GLOBAL_Control->AutoLogContext,
                      5u,
                      (ULONG)2,
                      0xB3u,
                      (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      WPP_RECORDER_SF_d(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        (ULONG)2,
                        0xB4u,
                        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
                    }
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        (ULONG)2,
                        0xB5u,
                        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
                    }
                  }
                }
              }
            }
          }
        }
      }
      DisplayGenAddr((unsigned __int8 *)(v8 + a1 + 48), "    ", a3, a4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0xB6u,
          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
      }
      DisplayGenAddr((unsigned __int8 *)(v8 + a1 + 60), "    ", v9, v10);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0xB7u,
          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
      }
      LODWORD(v4) = DisplayGenAddr((unsigned __int8 *)(v8 + a1 + 72), "    ", v11, v12);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v4) = WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        (ULONG)2,
                        0xB8u,
                        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
      }
    }
  }
  return (int)v4;
}
