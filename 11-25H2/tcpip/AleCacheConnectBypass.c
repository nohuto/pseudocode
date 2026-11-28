/*
 * XREFs of AleCacheConnectBypass @ 0x1400DFE50
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     BuildEnumConditions @ 0x1400E0360 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall AleCacheConnectBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+88h] [rbp-78h] BYREF
  __int64 v13; // [rsp+90h] [rbp-70h]
  __int128 v14; // [rsp+98h] [rbp-68h] BYREF
  __int128 v15; // [rsp+A8h] [rbp-58h]
  _OWORD v16[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-28h]
  char v18; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v13) = 0;
  v12 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  memset(v16, 0, sizeof(v16));
  if ( !a1 )
    goto LABEL_2;
  v10 = *(_QWORD *)(a3 + 488);
  v13 = v10 + 224;
  LODWORD(v12) = *(_DWORD *)(v10 + 72);
  BuildEnumConditions(
    a2,
    a4,
    (unsigned int)&v12,
    *(_QWORD *)(a4 + 32),
    a4 + 40,
    0LL,
    *(_BYTE *)(a4 + 26),
    0,
    *(_WORD *)(a4 + 24),
    0,
    0,
    0);
  DWORD2(v15) = -1;
  v7 = 1LL;
  *(_QWORD *)&v15 = &v18;
  HIDWORD(v14) = 0;
  *(_QWORD *)((char *)&v14 + 4) = 0x200000001LL;
  LOWORD(v14) = a2;
  if ( a1 != 1 )
LABEL_2:
    v7 = 0LL;
  v8 = KfdCheckAndCacheConnectBypass(a2, v7, a4, &v14, v16);
  if ( v8 )
  {
LABEL_8:
    KfdQueueLruCleanupWorkItem();
    if ( v8 )
      WfpReportError(v8, (int)"AleCacheConnectBypass");
    return v8;
  }
  if ( LODWORD(v16[0]) != 4098 )
  {
    if ( LODWORD(v16[0]) == 7
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      LODWORD(v11) = *(unsigned __int8 *)(a4 + 26);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
        *(unsigned __int16 *)(a4 + 24),
        v11);
      KfdQueueLruCleanupWorkItem();
      return v8;
    }
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    LODWORD(v11) = *(unsigned __int8 *)(a4 + 26);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
      *(unsigned __int16 *)(a4 + 24),
      v11);
  }
  KfdQueueLruCleanupWorkItem();
  return v8;
}
