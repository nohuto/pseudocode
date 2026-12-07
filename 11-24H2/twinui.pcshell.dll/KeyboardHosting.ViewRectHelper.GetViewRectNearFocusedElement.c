/*
 * XREFs of ?GetViewRectNearFocusedElement@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@1PEAU9Foundation@8@PEA_N3@Z
 * Callers:
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444444444@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?GetRelativePosition@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@9@U3@UtagSIZE@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetViewRectNearFocusedElement(
        __int128 *a1,
        float *a2,
        float *a3,
        __int64 a4,
        bool *a5,
        bool *a6)
{
  const struct _tlgProvider_t *v10; // r8
  __int64 v11; // r9
  int v12; // ecx
  float v13; // xmm1_4
  const struct Windows::Foundation::Rect *v14; // rdx
  int v15; // r13d
  unsigned int v16; // edx
  int v17; // r8d
  int v18; // r9d
  LONG v19; // eax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  struct tagRECT *RelativePosition; // rax
  float v26; // xmm4_4
  float v27; // xmm3_4
  __int64 v28; // r8
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  float v31; // xmm4_4
  float v32; // xmm3_4
  int v33; // eax
  float v34; // xmm1_4
  float v35; // xmm2_4
  bool v36; // cc
  float v37; // xmm1_4
  float v38; // xmm2_4
  const struct _tlgProvider_t *v39; // r8
  __int64 v40; // r9
  bool v41; // cl
  bool v43; // [rsp+80h] [rbp-80h] BYREF
  bool v44[3]; // [rsp+81h] [rbp-7Fh] BYREF
  float v45; // [rsp+84h] [rbp-7Ch] BYREF
  int v46; // [rsp+88h] [rbp-78h] BYREF
  int v47; // [rsp+8Ch] [rbp-74h] BYREF
  struct tagRECT v48; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *v49; // [rsp+A0h] [rbp-60h] BYREF
  int v50; // [rsp+A8h] [rbp-58h]
  int v51; // [rsp+ACh] [rbp-54h]
  int v52; // [rsp+B0h] [rbp-50h] BYREF
  int v53; // [rsp+B4h] [rbp-4Ch] BYREF
  int v54; // [rsp+B8h] [rbp-48h] BYREF
  float v55; // [rsp+BCh] [rbp-44h] BYREF
  int v56; // [rsp+C0h] [rbp-40h] BYREF
  int v57; // [rsp+C4h] [rbp-3Ch] BYREF
  int v58; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v59; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v60[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v61; // [rsp+120h] [rbp+20h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v10 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v12 = *((_DWORD *)a3 + 3);
      v57 = *((_DWORD *)a2 + 2);
      v58 = *((_DWORD *)a2 + 1);
      v45 = *a2;
      v46 = *((_DWORD *)a1 + 1);
      v47 = *((_DWORD *)a1 + 2);
      v48.left = *((_DWORD *)a1 + 6);
      v49 = (const wchar_t *)"ViewRectHelper::GetViewRectNearFocusedElement - Entry";
      v52 = v12;
      v53 = *((_DWORD *)a3 + 2);
      v54 = *((_DWORD *)a3 + 1);
      v55 = *a3;
      v56 = *((_DWORD *)a2 + 3);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        byte_180874D05,
        (__int64)v10,
        v11,
        &v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52);
    }
  }
  v13 = a3[1];
  *(_OWORD *)a4 = 0LL;
  *a5 = 0;
  v14 = (const struct Windows::Foundation::Rect *)(unsigned int)(int)*a3;
  *a6 = 0;
  v15 = (int)v13;
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)((char *)a1 + 56), v14) )
  {
    v48.left = *((_DWORD *)a1 + 2);
    v19 = *((_DWORD *)a1 + 1);
  }
  else
  {
    v48.left = (int)*((float *)a1 + 16);
    v19 = (int)*((float *)a1 + 17);
  }
  v20 = *(_OWORD *)a2;
  v48.top = v19;
  v21 = *a1;
  v59 = v20;
  v49 = (const wchar_t *)__PAIR64__(v15, v16);
  v22 = a1[1];
  v50 = v17;
  v60[0] = v21;
  v23 = a1[2];
  v51 = v18;
  v60[1] = v22;
  v24 = a1[3];
  v60[2] = v23;
  *(_QWORD *)&v23 = *((_QWORD *)a1 + 8);
  v60[3] = v24;
  v61 = v23;
  RelativePosition = KeyboardHosting::ViewRectHelper::GetRelativePosition(
                       &v48,
                       v60,
                       (float *)&v59,
                       (LONG *)&v49,
                       *(__int64 *)&v48.left);
  v26 = *a2;
  v27 = *a2 + a2[2];
  v28 = *(_QWORD *)&RelativePosition->right;
  v29 = *(_QWORD *)&RelativePosition->left;
  v30 = HIDWORD(v29);
  *(float *)(a4 + 8) = (float)(v28 - (unsigned int)v29);
  v31 = fmaxf(v26, (float)(int)v29);
  *(float *)(a4 + 12) = (float)(HIDWORD(v28) - HIDWORD(v29));
  v32 = fminf(v27 - (float)(v28 - (unsigned int)v29 + 1), v31);
  if ( ((*((_DWORD *)a1 + 6) - 4) & 0xFFFFFFFB) != 0 )
  {
    v33 = *((_DWORD *)a1 + 4);
    if ( (int)v30 <= v15 )
    {
      v34 = a2[1];
      v35 = (float)((int)v30 - v33);
      v36 = v34 <= v35;
      goto LABEL_13;
    }
    v37 = a2[3] + a2[1];
    v35 = (float)((int)v30 + v33);
  }
  else
  {
    v38 = a2[1];
    v37 = v38 + a2[3];
    v35 = fmaxf(v38, (float)SHIDWORD(v29));
  }
  v34 = v37 - (float)(HIDWORD(v28) - HIDWORD(v29) + 1);
  v36 = v35 <= v34;
LABEL_13:
  if ( v36 )
  {
    v34 = v35;
  }
  *a5 = v31 != v32;
  *a6 = v35 != v34;
  *(float *)a4 = v32;
  *(float *)(a4 + 4) = v34;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v39 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v39 > 5u )
    {
      v41 = *a6;
      v45 = *(float *)a4;
      v49 = (const wchar_t *)"ViewRectHelper::GetViewRectNearFocusedElement - Exit";
      v43 = v41;
      v44[0] = *a5;
      v48.left = *(_DWORD *)(a4 + 12);
      v47 = *(_DWORD *)(a4 + 8);
      v46 = *(_DWORD *)(a4 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v39,
        byte_180874B35,
        (__int64)v39,
        v40,
        &v49,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v48,
        (__int64)v44,
        (__int64)&v43);
    }
  }
  return 0LL;
}
