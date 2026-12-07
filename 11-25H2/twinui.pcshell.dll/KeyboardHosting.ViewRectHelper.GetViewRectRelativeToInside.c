/*
 * XREFs of ?GetViewRectRelativeToInside@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@PEAU9Foundation@8@@Z
 * Callers:
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside(__int64 a1, float *a2, float *a3)
{
  const struct Windows::Foundation::Rect *v6; // rdx
  const struct _tlgProvider_t *v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  float v10; // xmm2_4
  float v11; // xmm3_4
  int v12; // ecx
  float v13; // xmm0_4
  float v14; // xmm0_4
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  int v19; // [rsp+70h] [rbp+17h] BYREF
  float v20; // [rsp+74h] [rbp+1Bh] BYREF
  int v21; // [rsp+78h] [rbp+1Fh] BYREF
  int v22; // [rsp+7Ch] [rbp+23h] BYREF
  int v23; // [rsp+80h] [rbp+27h] BYREF
  int v24; // [rsp+84h] [rbp+2Bh] BYREF
  int v25; // [rsp+88h] [rbp+2Fh] BYREF
  const wchar_t *v26[4]; // [rsp+90h] [rbp+37h] BYREF
  int v27; // [rsp+C0h] [rbp+67h] BYREF
  float v28; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v7 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
    {
      v9 = *((_DWORD *)a2 + 3);
      v22 = *(_DWORD *)(a1 + 12);
      v23 = *(_DWORD *)(a1 + 4);
      v24 = *(_DWORD *)(a1 + 8);
      v25 = *(_DWORD *)(a1 + 24);
      v26[0] = (const wchar_t *)"ViewRectHelper::GetViewRectRelativeToInside - Entry";
      v27 = v9;
      v28 = a2[2];
      v19 = *((_DWORD *)a2 + 1);
      v20 = *a2;
      v21 = *(_DWORD *)(a1 + 16);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v7,
        byte_180888509,
        (__int64)v7,
        v8,
        v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v28,
        (__int64)&v27);
    }
  }
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)(a1 + 56), v6) )
  {
    v10 = (float)*(int *)(a1 + 8);
    v11 = (float)*(int *)(a1 + 4);
  }
  else
  {
    v10 = *(float *)(a1 + 64);
    v11 = *(float *)(a1 + 68);
  }
  v12 = *(_DWORD *)(a1 + 24);
  if ( (v12 & 0xC) == 0 )
  {
    v13 = (float)(a2[2] - v10) * 0.5;
LABEL_13:
    *a3 = v13 + *a2;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(a1 + 24) & 0xC) == 0xC )
  {
    *a3 = *a2;
    goto LABEL_16;
  }
  if ( (v12 & 4) != 0 )
  {
    v13 = (float)*(int *)(a1 + 12);
    goto LABEL_13;
  }
  if ( (v12 & 8) != 0 )
  {
    *a3 = (float)((float)(a2[2] + *a2) - v10) - (float)*(int *)(a1 + 12);
  }
LABEL_16:
  if ( (v12 & 3) == 0 )
  {
    v14 = (float)(a2[3] - v11) * 0.5;
LABEL_22:
    a3[1] = v14 + a2[1];
    goto LABEL_25;
  }
  if ( (v12 & 3) == 3 )
  {
    a3[1] = a2[1];
  }
  else
  {
    if ( (v12 & 1) != 0 )
    {
      v14 = (float)*(int *)(a1 + 16);
      goto LABEL_22;
    }
    if ( (v12 & 2) != 0 )
    {
      a3[1] = (float)((float)(a2[3] + a2[1]) - v11) - (float)*(int *)(a1 + 16);
    }
  }
LABEL_25:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v15 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v15 > 5u )
    {
      v27 = *((_DWORD *)a3 + 1);
      v28 = *a3;
      v26[0] = (const wchar_t *)"ViewRectHelper::GetViewRectRelativeToInside - Exit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_1808885AA,
        v16,
        v17,
        v26,
        (__int64)&v28,
        (__int64)&v27);
    }
  }
  return 0LL;
}
