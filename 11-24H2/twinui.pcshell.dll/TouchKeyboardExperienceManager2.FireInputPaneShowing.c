/*
 * XREFs of ?FireInputPaneShowing@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::FireInputPaneShowing(
        __int64 a1,
        unsigned int a2,
        float *a3,
        float *a4)
{
  const struct _tlgProvider_t *v8; // r8
  __int64 v9; // r9
  int v10; // ecx
  KeyboardHosting::TextUIController *v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  float v15; // xmm1_4
  float v16; // xmm0_4
  LONG v17; // eax
  float v18; // xmm1_4
  LONG v19; // eax
  float v20; // xmm0_4
  LONG v21; // eax
  float v22; // xmm1_4
  LONG v23; // eax
  float v24; // xmm0_4
  LONG v25; // eax
  float v26; // xmm1_4
  int v27; // [rsp+70h] [rbp-9h] BYREF
  int v28; // [rsp+74h] [rbp-5h] BYREF
  int v29; // [rsp+78h] [rbp-1h] BYREF
  float v30; // [rsp+7Ch] [rbp+3h] BYREF
  int v31; // [rsp+80h] [rbp+7h] BYREF
  int v32; // [rsp+84h] [rbp+Bh] BYREF
  int v33; // [rsp+88h] [rbp+Fh] BYREF
  float v34; // [rsp+8Ch] [rbp+13h] BYREF
  unsigned int v35; // [rsp+90h] [rbp+17h] BYREF
  struct tagRECT v36; // [rsp+98h] [rbp+1Fh] BYREF
  struct tagRECT v37; // [rsp+B0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v10 = *((_DWORD *)a4 + 3);
      v32 = *((_DWORD *)a3 + 2);
      v33 = *((_DWORD *)a3 + 1);
      v34 = *a3;
      *(_QWORD *)&v36.left = "TKEM2::FireInputPaneShowing";
      v27 = v10;
      v28 = *((_DWORD *)a4 + 2);
      v29 = *((_DWORD *)a4 + 1);
      v30 = *a4;
      v31 = *((_DWORD *)a3 + 3);
      v35 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_18086B4F8,
        (__int64)v8,
        v9,
        (const wchar_t **)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27);
    }
  }
  v11 = *(KeyboardHosting::TextUIController **)(a1 + 304);
  if ( !v11 )
  {
    v12 = -2147019873;
    v13 = 810LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  v15 = a4[1];
  v16 = *a4 + a4[2];
  v36.left = (int)*a4;
  v17 = (int)v15;
  v18 = v15 + a4[3];
  v36.top = v17;
  v19 = (int)v16;
  v20 = *a3;
  v36.right = v19;
  v21 = (int)v18;
  v22 = a3[1];
  v36.bottom = v21;
  v23 = (int)v20;
  v24 = v20 + a3[2];
  v37.left = v23;
  v25 = (int)v22;
  v26 = v22 + a3[3];
  v37.top = v25;
  v37.right = (int)v24;
  v37.bottom = (int)v26;
  v12 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(v11, (const struct tagRECT *)a2, &v37, &v36);
  if ( v12 < 0 )
  {
    v13 = 811LL;
    goto LABEL_6;
  }
  return 0LL;
}
