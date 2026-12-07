/*
 * XREFs of ?Resize@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?OnInputAppRequestedResize@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::Resize(__int64 a1, int a2, float *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  KeyboardHosting::TextUIController *v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  float v13; // xmm1_4
  float v14; // xmm0_4
  LONG v15; // eax
  float v16; // xmm1_4
  int v17; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+54h] [rbp-2Ch] BYREF
  int v19; // [rsp+58h] [rbp-28h] BYREF
  float v20; // [rsp+5Ch] [rbp-24h] BYREF
  int v21[4]; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v22; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      v17 = *((_DWORD *)a3 + 3);
      v18 = *((_DWORD *)a3 + 2);
      v19 = *((_DWORD *)a3 + 1);
      v20 = *a3;
      *(_QWORD *)&v22.left = "TKEM2::Resize";
      v21[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v6,
        byte_18086B699,
        v7,
        v8,
        (const wchar_t **)&v22,
        (__int64)v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17);
    }
  }
  v9 = *(KeyboardHosting::TextUIController **)(a1 + 304);
  if ( !v9 )
  {
    v10 = -2147019873;
    v11 = 638LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v13 = a3[1];
  v14 = *a3 + a3[2];
  v22.left = (int)*a3;
  v15 = (int)v13;
  v16 = v13 + a3[3];
  v22.top = v15;
  v22.right = (int)v14;
  v22.bottom = (int)v16;
  v10 = KeyboardHosting::TextUIController::OnInputAppRequestedResize(v9, a2, &v22);
  if ( v10 < 0 )
  {
    v11 = 639LL;
    goto LABEL_6;
  }
  return 0LL;
}
