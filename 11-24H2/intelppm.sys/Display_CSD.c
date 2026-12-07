/*
 * XREFs of Display_CSD
 * Callers:
 *     InitAcpiIdleDomain
 * Callees:
 *     GetCoordinationType
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_Ds
 */

void __fastcall Display_CSD(unsigned int *a1)
{
  unsigned int i; // edi
  const char *CoordinationType; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  int MessageGuid; // [rsp+20h] [rbp-38h]

  if ( a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x8Du,
          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x8Eu,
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
              0x8Fu,
              (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x90u,
              (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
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
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x91u,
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
              0x92u,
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
                0x93u,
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
                  0x94u,
                  (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  CoordinationType = GetCoordinationType(a1[6 * i + 4]);
                  WPP_RECORDER_SF_Ds(*(PVOID *)(v4 + 64), v5, v4, 0x95u, MessageGuid, v5, CoordinationType);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    WPP_RECORDER_SF_D(
                      WPP_GLOBAL_Control->AutoLogContext,
                      5u,
                      (ULONG)2,
                      0x96u,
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
                        0x97u,
                        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
                    }
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        WPP_RECORDER_SF_(
                          WPP_GLOBAL_Control->AutoLogContext,
                          5u,
                          (ULONG)2,
                          0x98u,
                          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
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
