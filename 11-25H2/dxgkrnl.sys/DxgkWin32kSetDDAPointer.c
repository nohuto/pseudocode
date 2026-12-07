/*
 * XREFs of DxgkWin32kSetDDAPointer
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?ClearDDACursorSourceVisible@DXGSESSIONDATA@@QEAAXXZ
 *     ?GetDDACursorHotspot@DXGSESSIONDATA@@QEBAAEBUtagPOINT@@XZ
 *     ?GetDDACursorShapeBuffer@DXGSESSIONDATA@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@I@Z
 *     ?GetDDACursorSourceVisible@DXGSESSIONDATA@@QEBAEPEAU_LUID@@PEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetOwnedDisplaySource@DXGSESSIONDATA@@QEBAPEAVDISPLAY_SOURCE@@AEBU_LUID@@I@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetRetainedDDACursorShape@DXGSESSIONDATA@@QEBAPEBU_DXGKARG_SETPOINTERSHAPE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseDDACursorShape@DXGSESSIONDATA@@QEAAXXZ
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 *     ?SetDDACursorHotspot@DXGSESSIONDATA@@QEAAXHH@Z
 *     ?SetDDACursorSourceVisible@DXGSESSIONDATA@@QEAAXAEBU_LUID@@IAEBUtagPOINT@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DxgkWin32kSetDDAPointer(__int64 a1, const struct _DXGKARG_SETPOINTERSHAPE *a2)
{
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r13
  const struct _DXGKARG_SETPOINTERSHAPE *RetainedDDACursorShape; // rbx
  int v5; // r14d
  unsigned int Width; // ecx
  unsigned int Height; // edx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  struct DXGSESSIONDATA *v10; // rdi
  int v11; // esi
  unsigned int v12; // esi
  struct _DXGKARG_SETPOINTERSHAPE *DDACursorShapeBuffer; // rax
  struct _DXGKARG_SETPOINTERSHAPE *v14; // rsi
  void *pPixels; // rcx
  struct DISPLAY_SOURCE *OwnedDisplaySource; // r15
  _DWORD *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  _QWORD *i; // rax
  DXGADAPTER *v21; // rcx
  unsigned int v22; // r8d
  __int64 v24; // r14
  const struct tagPOINT *DDACursorHotspot; // rax
  __int64 v26; // r9
  LONG v27; // edx
  __int64 v28; // rdx
  __int128 v29; // xmm0
  __int64 v30; // xmm1_8
  __int64 v31; // rcx
  UINT v32; // [rsp+38h] [rbp-71h]
  _BYTE v33[4]; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v34; // [rsp+54h] [rbp-55h] BYREF
  struct _LUID v35; // [rsp+58h] [rbp-51h] BYREF
  struct tagPOINT v36; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v37[16]; // [rsp+68h] [rbp-41h] BYREF
  struct _DXGKARG_SETPOINTERSHAPE v38; // [rsp+78h] [rbp-31h] BYREF
  unsigned int v39[4]; // [rsp+A0h] [rbp-9h] BYREF
  struct _DXGKARG_SETPOINTERPOSITION v40; // [rsp+B0h] [rbp+7h] BYREF

  PrimaryDisplaySource = 0LL;
  RetainedDDACursorShape = a2;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !a2 || a2->Height )
  {
    v5 = 0;
    if ( a2 )
    {
      if ( ((a2->Flags.Value - 2) & 0xFFFFFFFD) != 0 )
      {
        return 3221225485LL;
      }
      Width = a2->Width;
      if ( Width > 0x400 )
      {
        return 3221225485LL;
      }
      Height = a2->Height;
      if ( Height > 0x400
        || RetainedDDACursorShape->Pitch != 4 * Width
        || !RetainedDDACursorShape->pPixels
        || RetainedDDACursorShape->XHot >= Width
        || RetainedDDACursorShape->YHot >= Height )
      {
        return 3221225485LL;
      }
    }
  }
  else
  {
    v5 = 1;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v10 = SessionData;
  if ( !SessionData )
  {
    return 3221225485LL;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v37, (struct DXGSESSIONDATA *)((char *)SessionData + 18536), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v37);
  v33[0] = 0;
  v11 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v33, 0);
  if ( v11 < 0 )
  {
    goto LABEL_41;
  }
  if ( !v5 )
  {
    if ( !RetainedDDACursorShape )
    {
      goto LABEL_23;
    }
    DXGSESSIONDATA::SetDDACursorHotspot(
      (struct _KTHREAD **)v10,
      RetainedDDACursorShape->XHot,
      RetainedDDACursorShape->YHot);
    v12 = RetainedDDACursorShape->Pitch
        * RetainedDDACursorShape->Height
        * ((RetainedDDACursorShape->Flags.Value & 1) + 1);
    if ( v12 > 0x400000 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1999;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RequiredBufferSize <= (MAX_CURSOR_DIMENSION * MAX_CURSOR_DIMENSION * BYTES_PER_PIX_COLOR_CURSOR)",
        1999LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DDACursorShapeBuffer = DXGSESSIONDATA::GetDDACursorShapeBuffer((struct _KTHREAD **)v10, v12);
    v14 = DDACursorShapeBuffer;
    pPixels = (void *)DDACursorShapeBuffer->pPixels;
    if ( pPixels )
    {
      DDACursorShapeBuffer->Flags.Value = RetainedDDACursorShape->Flags.Value;
      DDACursorShapeBuffer->Width = RetainedDDACursorShape->Width;
      DDACursorShapeBuffer->Height = RetainedDDACursorShape->Height;
      DDACursorShapeBuffer->Pitch = RetainedDDACursorShape->Pitch;
      memmove(
        pPixels,
        RetainedDDACursorShape->pPixels,
        RetainedDDACursorShape->Height * RetainedDDACursorShape->Pitch * ((RetainedDDACursorShape->Flags.Value & 1) + 1));
      v14->XHot = RetainedDDACursorShape->XHot;
      v14->YHot = RetainedDDACursorShape->YHot;
      goto LABEL_23;
    }
    v11 = -1073741801;
LABEL_41:
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v33);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v37);
    return (unsigned int)v11;
  }
  DXGSESSIONDATA::ReleaseDDACursorShape((void **)v10);
  RetainedDDACursorShape = 0LL;
LABEL_23:
  v35 = 0LL;
  v34 = 0;
  OwnedDisplaySource = 0LL;
  if ( DXGSESSIONDATA::GetDDACursorSourceVisible(v10, &v35, &v34) )
  {
    OwnedDisplaySource = DXGSESSIONDATA::GetOwnedDisplaySource(v10, &v35, v34);
  }
  v17 = 0LL;
  v18 = *(unsigned int *)(a1 + 4);
  v19 = *(unsigned int *)(a1 + 8);
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    for ( i = (_QWORD *)*((_QWORD *)v10 + 2341); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)((char *)v10 + 18728) )
      {
        v17 = 0LL;
        goto LABEL_34;
      }
      v17 = i - 1;
      if ( (int)v18 >= *((_DWORD *)i + 4) && (int)v18 < v17[8] && (int)v19 >= v17[7] && (int)v19 < v17[9] )
      {
        break;
      }
    }
    if ( i != (_QWORD *)8 )
    {
      PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)(i - 1));
    }
  }
LABEL_34:
  if ( OwnedDisplaySource )
  {
    if ( OwnedDisplaySource != PrimaryDisplaySource )
    {
      v21 = *(DXGADAPTER **)(*((_QWORD *)OwnedDisplaySource + 1) + 16LL);
      if ( v21 )
      {
        if ( *((_QWORD *)v21 + 396) )
        {
          v22 = *((_DWORD *)OwnedDisplaySource + 4);
          *(_QWORD *)&v40.Y = *(_QWORD *)(a1 + 8);
          *(_QWORD *)&v40.Y &= 0xFFFFFFFE00000000uLL;
          *(_QWORD *)&v40.VidPnSourceId = v22;
          OutputDuplThunks<_DXGKARG_SETPOINTERPOSITION const *>::RunForAdapter(v21, v18, v22, &v40);
        }
      }
    }
  }
  if ( !PrimaryDisplaySource )
  {
    DXGSESSIONDATA::ClearDDACursorSourceVisible((struct _KTHREAD **)v10);
    v11 = 0;
    goto LABEL_41;
  }
  v24 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
  if ( !v24 )
  {
    WdLogSingleEntry0(1LL, v18, v19);
    WdLogGlobalForLineNumber = 2062;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 2062LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v24 + 3168) )
  {
    WdLogSingleEntry0(1LL, v18, v19);
    WdLogGlobalForLineNumber = 2063;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      2063LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_OWORD *)v39 = *(_OWORD *)a1;
  v39[0] = *((_DWORD *)PrimaryDisplaySource + 4);
  DDACursorHotspot = DXGSESSIONDATA::GetDDACursorHotspot((struct _KTHREAD **)v10);
  v27 = *(_DWORD *)(a1 + 8) - v17[7];
  v36.x = *(_DWORD *)(a1 + 4) - v17[6];
  v39[1] = v36.x - DDACursorHotspot->x;
  v36.y = v27;
  v28 = (unsigned int)(v27 - DDACursorHotspot->y);
  v39[2] = v28;
  if ( RetainedDDACursorShape
    || OwnedDisplaySource != PrimaryDisplaySource
    && (RetainedDDACursorShape = DXGSESSIONDATA::GetRetainedDDACursorShape((struct _KTHREAD **)v10)) != 0LL )
  {
    v29 = *(_OWORD *)&RetainedDDACursorShape->VidPnSourceId;
    v30 = *(_QWORD *)&RetainedDDACursorShape->XHot;
    v31 = HIDWORD(*(_QWORD *)&RetainedDDACursorShape->Flags.0);
    *(_OWORD *)&v38.Flags.0 = *(_OWORD *)&RetainedDDACursorShape->Flags.0;
    v32 = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)&RetainedDDACursorShape->Height));
    *(_OWORD *)&v38.VidPnSourceId = v29;
    *(_QWORD *)&v38.XHot = v30;
    v38.VidPnSourceId = v39[0];
    OutputDuplThunks<long (OUTPUTDUPL_MGR::*)(_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int),_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int>::RunForAdapter(
      (struct DXGADAPTER *)v24,
      v28,
      v39[0],
      v26,
      (const struct _DXGKARG_SETPOINTERPOSITION *)v39,
      &v38,
      v31,
      v32,
      _lambda_103e920f2f8a7257353075347c127b30_::_lambda_invoker_cdecl_);
  }
  else
  {
    OutputDuplThunks<_DXGKARG_SETPOINTERPOSITION const *>::RunForAdapter(
      (DXGADAPTER *)v24,
      v28,
      v39[0],
      (const struct _DXGKARG_SETPOINTERPOSITION *)v39);
  }
  DXGSESSIONDATA::SetDDACursorSourceVisible(v10, (const struct _LUID *)(v24 + 412), v39[0], &v36);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v33);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v37);
  return 0LL;
}
