/*
 * XREFs of AleCacheAcceptBypass @ 0x1400E0060
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x14006F120 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     GetFlagsField @ 0x1400E0340 (GetFlagsField.c)
 *     BuildEnumConditions @ 0x1400E0360 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int16 FlagsField; // ax
  __int64 v13; // r8
  int v14; // r9d
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int128 v24; // [rsp+98h] [rbp-68h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-58h]
  _OWORD v26[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h]
  _WORD v28[184]; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v23) = 0;
  v22 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  if ( !a1 )
    goto LABEL_2;
  v11 = *(_QWORD *)(a3 + 488);
  v23 = v11 + 224;
  LODWORD(v22) = *(_DWORD *)(v11 + 72);
  BuildEnumConditions(
    a2,
    a6,
    (unsigned int)&v22,
    *(_QWORD *)(a6 + 72),
    a6 + 80,
    a4,
    *(_BYTE *)(a6 + 26),
    *(_WORD *)(a6 + 24),
    0,
    1,
    *(_DWORD *)(a6 + 64),
    1);
  FlagsField = GetFlagsField(a2);
  *(_WORD *)((char *)v28 + v13) = FlagsField;
  v15 = *(_DWORD *)(a6 + 44);
  *(_DWORD *)((char *)&v28[4] + v13) = 3;
  v16 = 3LL * (unsigned int)(v14 + 1);
  *(_DWORD *)((char *)&v28[8] + v13) = v15;
  *(_DWORD *)((char *)&v28[2] + v13) = 0;
  v17 = *(_QWORD *)(a5 + 48);
  v28[4 * v16] = 18;
  *(_DWORD *)&v28[4 * v16 + 4] = 4;
  *(_QWORD *)&v28[4 * v16 + 8] = a5 + 16;
  *(_DWORD *)&v28[4 * v16 + 2] = 0;
  v18 = 3LL * (unsigned int)(v14 + 2);
  v28[4 * v18] = 20;
  *(_DWORD *)&v28[4 * v18 + 4] = 3;
  *(_DWORD *)&v28[4 * v18 + 8] = *(_DWORD *)(v17 + 16);
  *(_DWORD *)&v28[4 * v18 + 2] = 0;
  v19 = 3LL * (unsigned int)(v14 + 3);
  v28[4 * v19] = 19;
  *(_DWORD *)&v28[4 * v19 + 4] = 3;
  *(_DWORD *)&v28[4 * v19 + 8] = *(_DWORD *)(v17 + 12);
  *(_DWORD *)&v28[4 * v19 + 2] = 0;
  v20 = 3LL * (unsigned int)(v14 + 4);
  v28[4 * v20] = 31;
  *(_DWORD *)&v28[4 * v20 + 4] = 4;
  *(_QWORD *)&v28[4 * v20 + 8] = a5 + 80;
  v8 = 1LL;
  *(_DWORD *)&v28[4 * v20 + 2] = 0;
  *(_QWORD *)((char *)&v24 + 4) = 0x200000001LL;
  *(_QWORD *)&v25 = v28;
  DWORD2(v25) = -1;
  LOWORD(v24) = a2;
  HIDWORD(v24) = v14 + 5;
  if ( a1 != 1 )
LABEL_2:
    v8 = 0LL;
  v9 = KfdCheckAndCacheAcceptBypass(a2, v8, a6, &v24, v26);
  if ( v9 )
  {
LABEL_8:
    KfdQueueLruCleanupWorkItem();
    if ( v9 )
      WfpReportError(v9, (int)"AleCacheAcceptBypass");
    return v9;
  }
  if ( LODWORD(v26[0]) != 4098 )
  {
    if ( LODWORD(v26[0]) == 7
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      LODWORD(v21) = *(unsigned __int8 *)(a6 + 26);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
        *(unsigned __int16 *)(a6 + 24),
        v21);
      KfdQueueLruCleanupWorkItem();
      return v9;
    }
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    LODWORD(v21) = *(unsigned __int8 *)(a6 + 26);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
      *(unsigned __int16 *)(a6 + 24),
      v21);
  }
  KfdQueueLruCleanupWorkItem();
  return v9;
}
