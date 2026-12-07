/*
 * XREFs of DxgkRedrawCursorForPostCompositon
 * Callers:
 *     _lambda_24e08458ef26c9ee62f207e756e9a646_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkRedrawCursorForPostCompositon(DXGADAPTER *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  struct _LUID v5; // rbx
  __m128i *v6; // r14
  DXGGLOBAL *Global; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  DXGSESSIONDATA *SessionData; // rdi
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  struct _LUID *v20; // rdx
  int v21; // eax
  int v22; // esi
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // eax
  __int64 HighPart; // rdi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // eax
  __int64 v35; // r8
  void *v36; // [rsp+20h] [rbp-49h]
  void *v37; // [rsp+20h] [rbp-49h]
  void *v38; // [rsp+20h] [rbp-49h]
  unsigned int v39[2]; // [rsp+28h] [rbp-41h]
  unsigned int v40[2]; // [rsp+28h] [rbp-41h]
  unsigned int v41[2]; // [rsp+28h] [rbp-41h]
  _BYTE v42[8]; // [rsp+50h] [rbp-19h] BYREF
  struct _LUID v43; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v44; // [rsp+60h] [rbp-9h] BYREF
  struct _DXGKARG_SETPOINTERPOSITION v45[2]; // [rsp+68h] [rbp-1h] BYREF
  struct _DXGKARG_SETPOINTERPOSITION v46; // [rsp+88h] [rbp+1Fh] BYREF

  v2 = a2;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1615;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1615LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_QWORD *)this + 396) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1616;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1616LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1617;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pDisplayAdapter->IsCoreResourceSharedOwner()",
      1617LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *((_QWORD *)this + 396);
  v5 = *(struct _LUID *)((char *)this + 412);
  v43 = v5;
  v6 = (__m128i *)(*(_QWORD *)(v4 + 128) + 4024 * v2);
  if ( !v6 )
  {
    return -1073741811LL;
  }
  if ( v6[47].m128i_i8[14] )
  {
    v46.Flags.Value = 0;
    v46.VidPnSourceId = v6[1].m128i_u32[0];
    v46.X = v6[44].m128i_i32[3];
    v46.Y = v6[45].m128i_i32[0];
    v46.Flags.Value = 1;
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( !SessionData )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v10, v9, v12, v13, v36, *(_QWORD *)v39);
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 1646;
      v19 = PsGetCurrentProcessSessionId(v16, v15, v17, v18, v37, *(_QWORD *)v40);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v19,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
LABEL_18:
      v44 = 0LL;
      memset(v45, 0, sizeof(v45));
      v45[0].VidPnSourceId = 13;
      DXGADAPTER::IsAdapterSessionized(this, v20, 0LL, &v44);
      return SMgrGdiCallout((__int64)v45, v44, v35, 0LL, 0LL, 0LL);
    }
    v42[0] = 0;
    v21 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v42, 0);
    v22 = v21;
    if ( v21 >= 0 )
    {
      SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, &v43, v6[1].m128i_u32[0]);
      if ( SessionViewFromSource )
      {
        v22 = SetPointerShapeForDisplaySource(
                v6,
                &v46,
                0LL,
                (struct SESSION_VIEW *)SessionViewFromSource,
                0LL,
                0,
                0,
                1,
                0,
                0);
      }
      else
      {
        v28 = PsGetCurrentProcessSessionId(v25, v24, v26, v27, v36, *(_QWORD *)v39);
        HighPart = v43.HighPart;
        v22 = -1073741811;
        WdLogSingleEntry5(2LL, v6[1].m128i_u32[0], v43.HighPart, v5.LowPart, v28, -1073741811LL);
        WdLogGlobalForLineNumber = 1671;
        v34 = PsGetCurrentProcessSessionId(v31, v30, v32, v33, v38, *(_QWORD *)v41);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x%08I64x in session 0x%I64x, returning 0x%I64x.",
          v6[1].m128i_u32[0],
          HighPart,
          v5.LowPart,
          v34,
          -1073741811LL);
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, v21);
      WdLogGlobalForLineNumber = 1658;
    }
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v42);
    if ( v22 < 0 )
    {
      goto LABEL_18;
    }
  }
  return 0LL;
}
