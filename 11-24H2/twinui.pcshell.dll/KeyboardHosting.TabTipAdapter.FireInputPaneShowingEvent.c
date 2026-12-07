/*
 * XREFs of ?FireInputPaneShowingEvent@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@0@Z
 * Callers:
 *     ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::FireInputPaneShowingEvent(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  const struct _tlgProvider_t *v8; // r8
  __int64 v9; // r9
  LONG bottom; // ecx
  __int64 v11; // rcx
  LONG v12; // edx
  __int64 (__fastcall *v13)(__int64, _QWORD, _OWORD *, int *); // r10
  unsigned int v14; // eax
  float v15; // xmm1_4
  __m128i v16; // xmm0
  unsigned int v17; // eax
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  LONG v20; // eax
  __int128 v21; // xmm2
  __int128 v22; // xmm1
  int v23; // eax
  int v25; // [rsp+20h] [rbp-59h]
  int v26[4]; // [rsp+70h] [rbp-9h] BYREF
  LONG v27; // [rsp+80h] [rbp+7h] BYREF
  LONG v28; // [rsp+84h] [rbp+Bh] BYREF
  LONG right; // [rsp+88h] [rbp+Fh] BYREF
  LONG top; // [rsp+8Ch] [rbp+13h] BYREF
  LONG left; // [rsp+90h] [rbp+17h] BYREF
  _DWORD v32[3]; // [rsp+94h] [rbp+1Bh] BYREF
  _OWORD v33[3]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  LONG v35; // [rsp+E0h] [rbp+67h] BYREF
  LONG v36; // [rsp+F0h] [rbp+77h] BYREF
  LONG v37; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      bottom = a4->bottom;
      right = a3->right;
      top = a3->top;
      left = a3->left;
      *(_QWORD *)v26 = "TabTipAdapter::FireInputPaneShowingEvent";
      v35 = bottom;
      v36 = a4->right;
      v37 = a4->top;
      v27 = a4->left;
      v28 = a3->bottom;
      v32[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_180871200,
        (__int64)v8,
        v9,
        (const wchar_t **)v26,
        (__int64)v32,
        (__int64)&left,
        (__int64)&top,
        (__int64)&right,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35);
    }
  }
  v11 = *((_QWORD *)this + 9);
  v12 = a3->bottom - a3->top;
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, int *))(*(_QWORD *)v11 + 120LL);
  v14 = a4->right - a4->left;
  v15 = (float)a4->top;
  *(float *)v26 = (float)a4->left;
  v16 = _mm_cvtsi32_si128(v14);
  v17 = a4->bottom - a4->top;
  *(float *)&v26[1] = v15;
  v18 = _mm_cvtsi32_si128(a3->top);
  v26[2] = _mm_cvtepi32_ps(v16).m128_u32[0];
  v19 = _mm_cvtsi32_si128(v17);
  v20 = a3->right - a3->left;
  v26[3] = _mm_cvtepi32_ps(v19).m128_u32[0];
  v21 = *(_OWORD *)v26;
  *(float *)v19.m128i_i32 = (float)a3->left;
  v26[1] = _mm_cvtepi32_ps(v18).m128_u32[0];
  v26[0] = v19.m128i_i32[0];
  *(float *)&v26[2] = (float)v20;
  *(float *)&v26[3] = (float)v12;
  v22 = *(_OWORD *)v26;
  *(_OWORD *)v26 = v21;
  v33[0] = v22;
  v23 = v13(v11, a2, v33, v26);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      291LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v23,
      v25);
  }
  return 0LL;
}
