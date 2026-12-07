/*
 * XREFs of AleCacheConnectBypass
 * Callers:
 *     WfpAleAuthorizeConnect
 * Callees:
 *     __security_check_cookie
 *     BuildEnumConditions
 *     WfpReportError
 *     WPP_SF_Dd
 */

__int64 __fastcall AleCacheConnectBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+60h] [rbp-A0h]
  int v13; // [rsp+80h] [rbp-80h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h] BYREF
  __int64 v15; // [rsp+90h] [rbp-70h]
  __int128 v16; // [rsp+98h] [rbp-68h] BYREF
  __int128 v17; // [rsp+A8h] [rbp-58h]
  _OWORD v18[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-28h]
  _BYTE v20[240]; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v15) = 0;
  v14 = 0LL;
  v13 = 0;
  v19 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  if ( !a1 )
  {
    goto LABEL_2;
  }
  v10 = *(_QWORD *)(a3 + 488);
  v15 = v10 + 224;
  LODWORD(v14) = *(_DWORD *)(v10 + 72);
  BuildEnumConditions(
    a2,
    a4,
    (__int64)&v14,
    *(_QWORD *)(a4 + 32),
    a4 + 40,
    0LL,
    *(_BYTE *)(a4 + 26),
    0,
    *(_WORD *)(a4 + 24),
    0,
    0,
    0,
    v12,
    (__int64)v20,
    &v13);
  DWORD2(v17) = -1;
  v7 = 1LL;
  *(_QWORD *)&v17 = v20;
  HIDWORD(v16) = v13;
  *(_QWORD *)((char *)&v16 + 4) = 0x200000001LL;
  LOWORD(v16) = a2;
  if ( a1 != 1 )
  {
LABEL_2:
    v7 = 0LL;
  }
  v8 = KfdCheckAndCacheConnectBypass(a2, v7, a4, (__int64)&v16, (__int64)v18);
  if ( v8 )
  {
LABEL_8:
    KfdQueueLruCleanupWorkItem();
    if ( v8 )
    {
      WfpReportError(v8, "AleCacheConnectBypass");
    }
    return v8;
  }
  if ( LODWORD(v18[0]) != 4098 )
  {
    if ( LODWORD(v18[0]) == 7
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      LODWORD(v11) = *(unsigned __int8 *)(a4 + 26);
      WPP_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        0x10u,
        (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
        *(unsigned __int16 *)(a4 + 24),
        v11);
      KfdQueueLruCleanupWorkItem();
      return v8;
    }
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    LODWORD(v11) = *(unsigned __int8 *)(a4 + 26);
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
      *(unsigned __int16 *)(a4 + 24),
      v11);
  }
  KfdQueueLruCleanupWorkItem();
  return v8;
}
