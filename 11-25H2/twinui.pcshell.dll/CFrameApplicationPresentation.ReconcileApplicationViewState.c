/*
 * XREFs of ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callers:
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?ReconcileApplicationViewState@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callees:
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_ComputePillarBoxedApplicationRect@CFrameApplicationPresentation@@AEAA?AUtagRECT@@U2@@Z
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetChromeOffsets@CApplicationFrameWrapper@@UEAAJPEAUtagRECT@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ReconcileApplicationViewState@CFramePresentationTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFrameApplicationPresentation::ReconcileApplicationViewState(
        CFrameApplicationPresentation *this,
        struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  int Error; // ebx
  struct tagRECT *v5; // rcx
  __int64 (__fastcall *v6)(struct tagRECT *, struct tagRECT *); // rax
  tagRECT v7; // xmm0
  HMONITOR v8; // rbx
  LONG v9; // r9d
  char v10; // dl
  char v11; // al
  char v12; // cl
  char v13; // al
  bool v15; // zf
  __m128i v16; // xmm7
  __m128i v17; // xmm6
  __int64 v18; // xmm2_8
  void *v19; // rdi
  int v20; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v21; // [rsp+30h] [rbp-D8h]
  __m128i v22; // [rsp+40h] [rbp-C8h]
  __int64 v23; // [rsp+50h] [rbp-B8h]
  __m128i v24; // [rsp+58h] [rbp-B0h]
  __m128i v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  struct tagRECT v27; // [rsp+88h] [rbp-80h] BYREF
  struct tagRECT v28; // [rsp+98h] [rbp-70h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+B8h] [rbp-50h] BYREF
  struct tagRECT v31; // [rsp+C8h] [rbp-40h] BYREF
  tagPOINT Points[2]; // [rsp+D8h] [rbp-30h] BYREF
  tagRECT v33; // [rsp+E8h] [rbp-20h] BYREF
  void **v34; // [rsp+F8h] [rbp-10h] BYREF
  int v35; // [rsp+100h] [rbp-8h] BYREF
  char v36; // [rsp+104h] [rbp-4h]
  int v37; // [rsp+128h] [rbp+20h] BYREF
  const char *v38; // [rsp+130h] [rbp+28h]
  __int64 v39; // [rsp+138h] [rbp+30h]
  char v40; // [rsp+140h] [rbp+38h]
  int v41; // [rsp+148h] [rbp+40h]
  _BYTE v42[152]; // [rsp+150h] [rbp+48h] BYREF
  __int128 v43; // [rsp+1E8h] [rbp+E0h]
  int v44; // [rsp+1F8h] [rbp+F0h]
  __int64 v45; // [rsp+200h] [rbp+F8h]
  int *v46; // [rsp+208h] [rbp+100h]
  void *v47; // [rsp+210h] [rbp+108h]
  _QWORD v48[3]; // [rsp+218h] [rbp+110h] BYREF
  int v49; // [rsp+230h] [rbp+128h]
  int *v50; // [rsp+238h] [rbp+130h]
  char v51; // [rsp+240h] [rbp+138h]
  tagMONITORINFO mi; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  *(_OWORD *)a2 = 0LL;
  *((_OWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 4) = 0LL;
  *((_DWORD *)a2 + 10) = 0;
  v35 = 0;
  v36 = 0;
  v40 = 0;
  v37 = 0;
  v38 = "ReconcileApplicationViewState";
  v39 = 0LL;
  v41 = 0;
  v43 = 0LL;
  memset_0(v42, 0, sizeof(v42));
  v44 = 1;
  v45 = 0LL;
  v46 = &v35;
  v47 = 0LL;
  v48[0] = 0LL;
  v48[1] = &v34;
  v48[2] = 0LL;
  v49 = 0;
  v50 = &v37;
  v51 = 0;
  v34 = &CFramePresentationTelemetry::ReconcileApplicationViewState::`vftable';
  CFramePresentationTelemetry::ReconcileApplicationViewState::StartActivity(
    (CFramePresentationTelemetry::ReconcileApplicationViewState *)&v34,
    *((const unsigned __int16 **)this + 77));
  rc = 0LL;
  SetRectEmpty(&rc);
  if ( *((_DWORD *)this + 14) == 2 )
  {
    Error = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1083LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL);
    goto LABEL_44;
  }
  Rect = 0LL;
  if ( GetClientRect(*((HWND *)this + 16), &Rect) )
  {
    Error = 0;
LABEL_4:
    if ( *((_BYTE *)this + 53) )
    {
      v27 = Rect;
      Rect = *CFrameApplicationPresentation::_ComputePillarBoxedApplicationRect(this, &v28, &v27);
    }
    v31 = 0LL;
    v5 = (struct tagRECT *)*((_QWORD *)this + 15);
    v6 = *(__int64 (__fastcall **)(struct tagRECT *, struct tagRECT *))(*(_QWORD *)&v5->left + 120LL);
    if ( v6 == CApplicationFrameWrapper::GetChromeOffsets )
    {
      CApplicationFrameWrapper::GetChromeOffsets(v5, &v31);
    }
    else
    {
      v6(v5, &v31);
    }
    Rect.left += v31.left;
    Rect.top += v31.top;
    Rect.right -= v31.right;
    Rect.bottom -= v31.bottom;
    v7 = Rect;
    rc = Rect;
    goto LABEL_9;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    goto LABEL_4;
  }
  v7 = rc;
LABEL_9:
  if ( Error >= 0 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    *(tagRECT *)&Points[0].x = v7;
    SetLastError(0);
    if ( MapWindowPoints(*((HWND *)this + 16), 0LL, Points, 2u)
      || !GetLastError()
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v33 = 0LL;
      if ( GetWindowRect(*((HWND *)this + 16), &v33) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v8 = MonitorFromWindow(*((HWND *)this + 16), 1u);
        memset_0(&mi.rcMonitor, 0, 0x64uLL);
        mi.cbSize = 104;
        if ( GetMonitorInfoW(v8, &mi) || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          v20 = 0;
          Error = GetScaleFactorForWindow(**((_QWORD **)this + 14), (__int64)&v20);
          if ( Error >= 0 )
          {
            v22 = 0uLL;
            LODWORD(v23) = 3;
            v9 = Points[1].x - Points[0].x;
            if ( Points[1].x - Points[0].x < (int)(float)((float)(320 * v20) / 100.0)
              || v9 >= (int)(float)((float)(500 * v20) / 100.0) )
            {
              if ( v9 < Points[1].y - Points[0].y )
              {
                v21.m128i_i32[0] = 3;
              }
              else
              {
                if ( v33.left > mi.rcWork.left || (v10 = 1, mi.rcWork.left > Points[0].x) )
                {
                  v10 = 0;
                }
                if ( Points[1].x > mi.rcWork.right || (v11 = 1, mi.rcWork.right > v33.right) )
                {
                  v11 = 0;
                }
                if ( !v10 || (v21.m128i_i32[0] = 0, !v11) )
                {
                  v21.m128i_i32[0] = 1;
                }
              }
            }
            else
            {
              v21.m128i_i32[0] = 2;
            }
            *(__int64 *)((char *)v21.m128i_i64 + 4) = v9 < Points[1].y - Points[0].y;
            if ( v33.left > mi.rcWork.left || (v12 = 1, mi.rcWork.left > Points[0].x) )
            {
              v12 = 0;
            }
            if ( Points[1].x > mi.rcWork.right || (v13 = 1, mi.rcWork.right > v33.right) )
            {
              v13 = 0;
            }
            if ( v12 )
            {
              if ( v13 )
              {
                v21.m128i_i32[2] = 3;
              }
              else
              {
                v21.m128i_i32[2] = 1;
              }
            }
            else if ( v13 )
            {
              v21.m128i_i32[2] = 2;
            }
            v21.m128i_i32[3] = 0;
            HIDWORD(v23) = 1;
            if ( *((_BYTE *)this + 608) )
            {
              if ( *((_BYTE *)this + 574) || (v15 = *((_BYTE *)this + 575) == 0, HIDWORD(v23) = 0, !v15) )
              {
                HIDWORD(v23) = 2;
              }
            }
            v16 = v21;
            v24 = v21;
            v17 = v22;
            v25 = v22;
            v18 = v23;
            v26 = v23;
            Error = 0;
            if ( (*((_QWORD *)this + 21) != __PAIR64__(v21.m128i_u32[1], _mm_cvtsi128_si32(v21))
               || *((_OWORD *)this + 11) != __PAIR128__(
                                              __PAIR64__(v22.m128i_u32[1], _mm_cvtsi128_si32(v22)),
                                              __PAIR64__(
                                                _mm_srli_si128(v21, 8).m128i_u32[1],
                                                _mm_cvtsi128_si32(_mm_srli_si128(v21, 8))))
               || *((_DWORD *)this + 48) != _mm_cvtsi128_si32(_mm_srli_si128(v22, 8))
               || *(_QWORD *)((char *)this + 196) != __PAIR64__(v23, _mm_srli_si128(v22, 8).m128i_u32[1])
               || *((_DWORD *)this + 51) != HIDWORD(v23))
              && rc.right - rc.left == *((_DWORD *)this + 36) - *((_DWORD *)this + 34)
              && rc.bottom - rc.top == *((_DWORD *)this + 37) - *((_DWORD *)this + 35) )
            {
              *((_DWORD *)a2 + 10) |= 1u;
            }
            *(__m128i *)((char *)this + 168) = v16;
            *(__m128i *)((char *)this + 184) = v17;
            *((_QWORD *)this + 25) = v18;
            *(tagRECT *)((char *)this + 136) = rc;
            *(__m128i *)a2 = v16;
            *((__m128i *)a2 + 1) = v17;
            *((_QWORD *)a2 + 4) = v18;
          }
        }
      }
    }
  }
LABEL_44:
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v34, Error);
  v34 = &CFramePresentationTelemetry::ReconcileApplicationViewState::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v34);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v48);
  if ( v47 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v47, 0xFFFFFFFF) == 1 )
    {
      v19 = v47;
      if ( v47 )
      {
        wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v47 + 8);
        operator delete(v19, (const struct std::nothrow_t *)0x110);
      }
    }
    v47 = 0LL;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v35);
  return (unsigned int)Error;
}
