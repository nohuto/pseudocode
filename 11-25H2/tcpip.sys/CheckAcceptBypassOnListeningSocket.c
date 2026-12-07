/*
 * XREFs of CheckAcceptBypassOnListeningSocket
 * Callers:
 *     WfpAleAuthorizeAccept
 * Callees:
 *     IsLayerBypassAllowed
 *     WfpReportError
 *     WPP_SF_Dd
 */

__int64 __fastcall CheckAcceptBypassOnListeningSocket(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        _OWORD *a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v9; // r15
  unsigned __int16 v10; // r12
  int v11; // r14d
  int v12; // eax
  __int64 v13; // rcx
  void *v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v21; // [rsp+20h] [rbp-60h]
  _DWORD v22[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  _DWORD v24[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v25; // [rsp+78h] [rbp-8h]

  v6 = (__int64)a6;
  v7 = 0LL;
  v24[1] = 0;
  a5 = 0;
  v22[1] = 0;
  v9 = 0LL;
  v10 = 44;
  *a6 = 0LL;
  v11 = a4;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  if ( a2 != 2 )
  {
    v10 = 46;
  }
  KfdGetLayerCacheEpoch(v10, (__int64)&a5);
  if ( a5 == *(_DWORD *)(a1 + 408) )
  {
    v12 = 7;
    if ( *(_DWORD *)(a1 + 412) == 1 )
    {
      v12 = 4098;
    }
    *(_DWORD *)v6 = v12;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 480);
    v14 = &gAleNullSid;
    v15 = 0LL;
    v25 = *(_QWORD *)(v13 + 16);
    v16 = *(unsigned __int16 *)(v13 + 10);
    v17 = *(_QWORD *)(a1 + 488);
    v24[0] = v16;
    v23 = v17 + 224;
    v22[0] = *(_DWORD *)(v17 + 72);
    if ( *(_QWORD *)(a1 + 472) )
    {
      v15 = *(_QWORD *)(a1 + 472);
    }
    if ( *(_QWORD *)(v17 + 280) )
    {
      v14 = *(void **)(v17 + 280);
    }
    v18 = *(_QWORD *)(v17 + 144);
    if ( v18 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL);
    }
    v19 = IsLayerBypassAllowed(
            v10,
            v15,
            v11,
            (__int64)v14,
            (__int64)v24,
            (__int64)v22,
            (__int64)v14,
            v9,
            (*(_DWORD *)(a1 + 48) & 0x2000) != 0,
            *(_DWORD *)(a1 + 508),
            v6);
    v7 = v19;
    if ( v19 )
    {
      WfpReportError(v19, "CheckAcceptBypassOnListeningSocket");
    }
    else
    {
      *(_DWORD *)(a1 + 408) = a5;
      if ( *(_DWORD *)v6 == 4098 )
      {
        *(_DWORD *)(a1 + 412) = 1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(v21) = 6;
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
            v11,
            v21);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 412) = 0;
      }
    }
  }
  return v7;
}
