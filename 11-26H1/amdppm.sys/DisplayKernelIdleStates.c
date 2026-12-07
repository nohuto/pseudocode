/*
 * XREFs of DisplayKernelIdleStates
 * Callers:
 *     RegisterKernelIdleStates
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_LLLLL
 *     WPP_RECORDER_SF_q
 */

int __fastcall DisplayKernelIdleStates(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  unsigned int i; // edi
  unsigned int v6; // r9d
  int MessageGuid; // [rsp+20h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  if ( a1 )
  {
    v3 = &retaddr;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v3) = WPP_RECORDER_SF_q(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x6Eu, MessageGuid);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v3) = WPP_RECORDER_SF_(
                          WPP_GLOBAL_Control->AutoLogContext,
                          5u,
                          (ULONG)2,
                          0x6Fu,
                          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v3) = WPP_RECORDER_SF_(
                          WPP_GLOBAL_Control->AutoLogContext,
                          5u,
                          (ULONG)2,
                          0x70u,
                          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
        }
      }
    }
    for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v6 = *(_DWORD *)(32LL * i + a1 + 104);
        LODWORD(v3) = WPP_RECORDER_SF_LLLLL(
                        WPP_GLOBAL_Control->AutoLogContext,
                        (v6 >> 1) & 1,
                        (v6 >> 2) & 1,
                        v6 >> 31,
                        MessageGuid,
                        i);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v3) = WPP_RECORDER_SF_(
                      WPP_GLOBAL_Control->AutoLogContext,
                      5u,
                      (ULONG)2,
                      0x72u,
                      (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
    }
  }
  return (int)v3;
}
