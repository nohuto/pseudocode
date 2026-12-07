/*
 * XREFs of rimExtractDigitizerPageButtonUsages
 * Callers:
 *     rimExtractPointerDeviceUsages
 * Callees:
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimExtractDigitizerPageButtonUsages(
        __int64 a1,
        _HIDP_PREPARSED_DATA *a2,
        CHAR *a3,
        ULONG a4,
        __int64 UsageLength)
{
  void *v5; // r12
  __int64 v7; // rbx
  unsigned int v9; // eax
  unsigned __int32 v12; // r13d
  unsigned int v14; // r14d
  bool v15; // bp
  int v16; // eax
  char v17; // di
  char v18; // si
  __int64 v19; // rax
  char v20; // di
  char v21; // si
  __int64 UserSessionState; // rax
  NTSTATUS Usages; // [rsp+70h] [rbp+8h]

  v5 = *(void **)(a1 + 832);
  v7 = UsageLength;
  v9 = *(_DWORD *)(a1 + 1056);
  LODWORD(UsageLength) = v9;
  if ( !v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3059);
    v9 = UsageLength;
  }
  memset(v5, 0, 2LL * v9);
  Usages = HidP_GetUsages(HidP_Input, 0xDu, *(_WORD *)(v7 + 58), (PUSAGE)v5, (PULONG)&UsageLength, a2, a3, a4);
  v12 = Usages;
  if ( Usages >= 0 )
  {
    v14 = 0;
    v15 = (unsigned int)(*(_DWORD *)(a1 + 24) - 5) <= 1;
    if ( (_DWORD)UsageLength )
    {
      while ( 1 )
      {
        if ( v14 >= 6 )
        {
          return (unsigned __int32)Usages;
        }
        if ( *((_WORD *)v5 + v14) == 50 )
        {
          *(_DWORD *)(v7 + 76) |= 0x1000002u;
        }
        else
        {
          switch ( *((_WORD *)v5 + v14) )
          {
            case '<':
              if ( v15 )
              {
                *(_DWORD *)(v7 + 160) |= 2u;
              }
              goto LABEL_16;
            case 'B':
              goto LABEL_10;
            case 'D':
              if ( v15 )
              {
                *(_DWORD *)(v7 + 160) |= 1u;
              }
              goto LABEL_16;
          }
          if ( *((_WORD *)v5 + v14) != 69 )
          {
            switch ( *((_WORD *)v5 + v14) )
            {
              case 0x47:
                *(_DWORD *)(v7 + 76) |= 0x4000u;
                break;
              case 0x64:
                *(_DWORD *)(v7 + 76) |= 0x1000000u;
                break;
              case 0xFE:
                *(_DWORD *)(v7 + 208) = 1;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
                {
                  v20 = 0;
                }
                v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, 1LL);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v20,
                    v21,
                    *(void **)(UserSessionState + 20520),
                    3u,
                    1u,
                    0x42u,
                    (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
                }
                break;
              case 0xFF:
                *(_DWORD *)(v7 + 212) = 1;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
                {
                  v17 = 0;
                }
                v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v19 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, 1LL);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v17,
                    v18,
                    *(void **)(v19 + 20520),
                    3u,
                    1u,
                    0x43u,
                    (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
                }
                break;
            }
            goto LABEL_16;
          }
          if ( v15 )
          {
            *(_DWORD *)(v7 + 160) |= 6u;
LABEL_10:
            v16 = *(_DWORD *)(v7 + 76) | 0x1000006;
            *(_DWORD *)(v7 + 76) = v16;
            if ( *(_DWORD *)(a1 + 24) != 7 )
            {
              *(_DWORD *)(v7 + 76) = v16 | 0x10;
            }
          }
        }
LABEL_16:
        if ( ++v14 >= (unsigned int)UsageLength )
        {
          return (unsigned __int32)Usages;
        }
      }
    }
  }
  return v12;
}
