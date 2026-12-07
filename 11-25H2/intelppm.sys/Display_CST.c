/*
 * XREFs of Display_CST
 * Callers:
 *     InitAcpiCStates
 * Callees:
 *     DisplayGenAddr
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

int __fastcall Display_CST(unsigned int *a1, __int64 a2, WPP_TRACE_CONTROL_BLOCK *a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  unsigned int i; // ebx
  unsigned __int8 *v7; // rsi
  __int64 v9; // [rsp+28h] [rbp-20h]
  char v10[4]; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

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
                        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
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
                          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v10 = *a1;
            LODWORD(v4) = WPP_RECORDER_SF_D(
                            WPP_GLOBAL_Control->AutoLogContext,
                            5u,
                            (ULONG)2,
                            0x85u,
                            (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                            *(_DWORD *)v10);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v4) = WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->AutoLogContext,
                            5u,
                            (ULONG)2,
                            0x86u,
                            (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
          }
        }
      }
    }
    for ( i = 0; i < *a1; ++i )
    {
      v7 = (unsigned __int8 *)&a1[5 * i];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v9) = i;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x87u,
            (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
            v9);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v9) = v7[16];
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x88u,
              (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
              v9);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              LODWORD(v9) = *((unsigned __int16 *)v7 + 9);
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                (ULONG)2,
                0x89u,
                (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                v9);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                LODWORD(v9) = *((_DWORD *)v7 + 5);
                WPP_RECORDER_SF_D(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x8Au,
                  (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                  v9);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x8Bu,
                  (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
              }
            }
          }
        }
      }
      LODWORD(v4) = DisplayGenAddr(v7 + 4, "    ", a3, a4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v4) = WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        (ULONG)2,
                        0x8Cu,
                        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
      }
    }
  }
  return (int)v4;
}
