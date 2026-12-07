/*
 * XREFs of ?GetRelativePosition@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@9@U3@UtagSIZE@@@Z
 * Callers:
 *     ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 *     ?GetViewRectNearFocusedElement@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@1PEAU9Foundation@8@PEA_N3@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?ConstrainRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBU4@HH@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z
 *     __security_check_cookie
 */

struct tagRECT *__fastcall KeyboardHosting::ViewRectHelper::GetRelativePosition(
        struct tagRECT *a1,
        _DWORD *a2,
        float *a3,
        LONG *a4,
        __int64 a5)
{
  const struct _tlgProvider_t *v9; // r8
  __int64 v10; // r9
  int v11; // ecx
  float v12; // xmm0_4
  LONG v13; // esi
  int v14; // ebx
  LONG v15; // ecx
  LONG v16; // r14d
  float v17; // xmm0_4
  int v18; // eax
  __m128i v19; // xmm0
  const struct tagRECT *v20; // r9
  struct tagRECT v21; // xmm6
  const struct _tlgProvider_t *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  int v26; // [rsp+88h] [rbp-61h] BYREF
  LONG top; // [rsp+8Ch] [rbp-5Dh] BYREF
  int v28; // [rsp+90h] [rbp-59h] BYREF
  int v29; // [rsp+94h] [rbp-55h] BYREF
  int v30; // [rsp+98h] [rbp-51h] BYREF
  int v31; // [rsp+9Ch] [rbp-4Dh] BYREF
  int v32; // [rsp+A0h] [rbp-49h] BYREF
  float v33; // [rsp+A4h] [rbp-45h] BYREF
  LONG v34; // [rsp+A8h] [rbp-41h] BYREF
  LONG v35; // [rsp+ACh] [rbp-3Dh] BYREF
  LONG v36; // [rsp+B0h] [rbp-39h] BYREF
  tagRECT v37; // [rsp+B8h] [rbp-31h] BYREF
  struct tagRECT v38; // [rsp+C8h] [rbp-21h] BYREF
  struct tagRECT v39; // [rsp+D8h] [rbp-11h] BYREF

  *(_QWORD *)&v37.left = a5;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v9 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v11 = *((_DWORD *)a3 + 3);
      v35 = a4[2];
      v36 = a4[1];
      v26 = *a4;
      top = v37.top;
      v29 = a2[6];
      *(_QWORD *)&v39.left = "ViewRectHelper::GetRelativePosition - Entry";
      v30 = v11;
      v31 = *((_DWORD *)a3 + 2);
      v32 = *((_DWORD *)a3 + 1);
      v33 = *a3;
      v34 = a4[3];
      v28 = a5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_1808749D3,
        (__int64)v9,
        v10,
        (const wchar_t **)&v39,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&top,
        (__int64)&v26,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30);
    }
  }
  v12 = a3[3] + a3[1];
  v13 = (int)a3[1];
  v14 = a2[6];
  v15 = (int)*a3;
  v38.top = v13;
  v16 = (int)v12;
  v38.left = v15;
  v17 = a3[2];
  v38.bottom = v16;
  v38.right = (int)(float)(v17 + *a3);
  v18 = 2;
  if ( v14 != 6 )
  {
    if ( v14 == 1 )
    {
      v18 = 1;
    }
    else if ( v14 != 2 )
    {
      v18 = (v14 != 4) + 3;
    }
  }
  v19 = *(__m128i *)Windows::UI::Immersive::QueryRelativePosition(&v39, &v38, (__int64)&v37, a4, v18, 0LL);
  v39 = (struct tagRECT)v19;
  if ( v14 == 1 )
  {
    if ( _mm_cvtsi128_si32(_mm_srli_si128(v19, 4)) >= a4[3] && v13 <= a4[1] && v13 - a4[1] >= v37.top )
    {
      v39.top = v13;
      v39.bottom = v13 + v37.top;
    }
    goto LABEL_21;
  }
  if ( _mm_srli_si128(v19, 8).m128i_i32[1] <= a4[1] && v16 >= a4[3] && v16 - a4[3] >= v37.top )
  {
    v39.bottom = v16;
    v39.top = v16 - v37.top;
  }
  if ( v14 == 2 )
  {
LABEL_21:
    v39.left = *a4 + a2[3];
    v39.right = v39.left + v37.left;
    goto LABEL_22;
  }
  if ( ((v14 - 4) & 0xFFFFFFFB) == 0 )
  {
    v39.top = a4[1] + a2[4];
    v39.bottom = v39.top + v37.top;
  }
LABEL_22:
  v39 = *Windows::UI::Immersive::ConstrainRect(
           (Windows::UI::Immersive *)&v37,
           &v39,
           (const struct tagRECT *)(unsigned int)(int)a3[2],
           (int)a3[3]);
  v21 = *Windows::UI::Immersive::ShiftRectIntoContainer(&v37, &v38, &v39, v20);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v22 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v22 > 5u )
    {
      v26 = _mm_cvtsi128_si32((__m128i)v21);
      *(_QWORD *)&v39.left = "ViewRectHelper::GetRelativePosition - Exit";
      v29 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v21, 12));
      v28 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v21, 8));
      top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v21, 4));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v22,
        byte_180874977,
        v23,
        v24,
        (const wchar_t **)&v39,
        (__int64)&v26,
        (__int64)&top,
        (__int64)&v28,
        (__int64)&v29);
    }
  }
  *a1 = v21;
  return a1;
}
