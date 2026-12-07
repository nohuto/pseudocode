/*
 * XREFs of ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callers:
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$Start@$$V@FocusedElementViewRectCalculation@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??$TextSelectionBoundingFetched@AEAPEBGAEAMAEAMAEAMAEAMAEAW4DEVICE_SCALE_FACTOR@@@FocusedElementViewRectCalculation@TouchKeyboardExperienceTelemetryLogger@@SAXAEAPEBGAEAM111AEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U2@U2@U2@U2@U2@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapperByVal@$00@@5444444445@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??1FocusedElementViewRectCalculation@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?GetBoundingRectForSelectedText@UIAutomationHelpers@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?GetBoundRectForCursorPos@UIAutomationHelpers@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 *     ?GetViewRectNearFocusedElement@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@1PEAU9Foundation@8@PEA_N3@Z
 *     ?GetViewRectRelativeToInside@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@PEAU9Foundation@8@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?IsViewOccludingCaret@ViewRectProvider@KeyboardHosting@@AEAA_NAEAURect@Foundation@Windows@@0@Z
 *     ?PhysicalRectToRelative@ScalingHelper@KeyboardHosting@@SA?AURect@Foundation@Windows@@AEBU345@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?PreferUseUIAToGetBoundingBox@UIAutomationHelpers@KeyboardHosting@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@FocusedElementViewRectCalculation@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEBURect@Foundation@Windows@@_N1@Z
 *     __security_check_cookie
 *     GetWorkAreaRect
 *     std::call_once__lambda_1fd5895d65a23046ba300a0245a9d2da___
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall KeyboardHosting::ViewRectProvider::GetViewRectFromPositionAndSizeRequest(
        __int64 a1,
        struct Windows::Foundation::Rect *a2,
        KeyboardHosting *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int *a8,
        bool *a9,
        char *a10)
{
  const struct Windows::Foundation::Rect *v13; // rdx
  const struct _tlgProvider_t *v14; // r8
  __int64 v15; // r9
  float v16; // xmm3_4
  float v17; // xmm2_4
  bool v18; // r14
  const struct Windows::Foundation::Rect *v19; // rdx
  const __m128i *v20; // rdi
  __m128 v21; // xmm0
  const struct Windows::Foundation::Rect *v22; // rdx
  char v23; // dl
  struct tagRECT *v24; // rcx
  _OWORD *v25; // rdi
  int ViewRectNearCaret; // eax
  unsigned int v27; // edi
  const struct tagRECT *v29; // rdx
  KeyboardHosting::UIAutomationHelpers *v30; // rcx
  int BoundRectForCursorPos; // eax
  const wchar_t *v32; // rcx
  __m128i v33; // xmm6
  const struct Windows::Foundation::Rect *v34; // rdx
  int ViewRectNearFocusedElement; // eax
  unsigned int v36; // edi
  int v37; // eax
  KeyboardHosting::ViewRectProvider *v38; // rcx
  __int64 v39; // rdx
  const struct _tlgProvider_t *v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  _OWORD *v43; // rdi
  int ViewRectRelativeToInside; // edi
  __int64 v45; // rdx
  KeyboardHosting::ViewRectProvider *v46; // rcx
  const struct _tlgProvider_t *v47; // rax
  __int64 v48; // r8
  __int64 v49; // r9
  _OWORD *v50; // rdi
  _OWORD *v51; // rdi
  __int64 v52; // rdx
  struct tagRECT *v53; // rdi
  const struct _tlgProvider_t *v54; // r8
  __int64 v55; // r9
  char v56; // [rsp+B0h] [rbp-298h] BYREF
  _BYTE v57[3]; // [rsp+B1h] [rbp-297h] BYREF
  unsigned int v58; // [rsp+B4h] [rbp-294h] BYREF
  char v59[4]; // [rsp+B8h] [rbp-290h] BYREF
  float v60; // [rsp+BCh] [rbp-28Ch] BYREF
  _QWORD v61[2]; // [rsp+C0h] [rbp-288h] BYREF
  KeyboardHosting *v62[2]; // [rsp+D0h] [rbp-278h] BYREF
  __int128 v63; // [rsp+E0h] [rbp-268h] BYREF
  __int128 v64; // [rsp+F0h] [rbp-258h]
  __int128 v65; // [rsp+100h] [rbp-248h]
  __int128 v66; // [rsp+110h] [rbp-238h]
  __int64 v67; // [rsp+120h] [rbp-228h]
  int v68; // [rsp+130h] [rbp-218h] BYREF
  int v69; // [rsp+134h] [rbp-214h] BYREF
  int v70; // [rsp+138h] [rbp-210h] BYREF
  int v71; // [rsp+13Ch] [rbp-20Ch] BYREF
  int v72; // [rsp+140h] [rbp-208h] BYREF
  int v73; // [rsp+144h] [rbp-204h] BYREF
  int v74; // [rsp+148h] [rbp-200h] BYREF
  int v75; // [rsp+14Ch] [rbp-1FCh] BYREF
  int v76; // [rsp+150h] [rbp-1F8h] BYREF
  int v77; // [rsp+154h] [rbp-1F4h] BYREF
  struct tagRECT v78; // [rsp+158h] [rbp-1F0h] BYREF
  struct tagRECT v79; // [rsp+170h] [rbp-1D8h] BYREF
  __int128 v80; // [rsp+180h] [rbp-1C8h] BYREF
  int v81[4]; // [rsp+190h] [rbp-1B8h] BYREF
  volatile signed __int32 *v82[42]; // [rsp+1A0h] [rbp-1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  *(_QWORD *)&v79.left = a4;
  v62[0] = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v14 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v14 > 5u )
    {
      v59[0] = a7;
      v68 = *((_DWORD *)a3 + 3);
      v69 = *((_DWORD *)a3 + 2);
      v70 = *((_DWORD *)a3 + 1);
      v71 = *(_DWORD *)a3;
      v72 = *((_DWORD *)a2 + 3);
      v73 = *((_DWORD *)a2 + 2);
      v74 = *((_DWORD *)a2 + 1);
      v75 = *(_DWORD *)a2;
      v56 = *(_BYTE *)(a5 + 45);
      v57[0] = *(_BYTE *)(a5 + 44);
      v76 = *(_DWORD *)(a5 + 16);
      v77 = *(_DWORD *)(a5 + 12);
      v60 = *(float *)(a5 + 4);
      LODWORD(v61[0]) = *(_DWORD *)(a5 + 8);
      HIDWORD(v61[0]) = *(_DWORD *)(a5 + 24);
      v58 = *(_DWORD *)a5;
      *(_QWORD *)v81 = "ViewRectProvider::GetViewRectFromPositionAndSizeRequest - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v14,
        byte_180888BC3,
        (__int64)v14,
        v15,
        (const wchar_t **)v81,
        (__int64)&v58,
        (__int64)v61 + 4,
        (__int64)v61,
        (__int64)&v60,
        (__int64)&v77,
        (__int64)&v76,
        (__int64)v57,
        (__int64)&v56,
        (__int64)&v75,
        (__int64)&v74,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)v59);
    }
  }
  v16 = (float)*(int *)(a5 + 8);
  v17 = (float)*(int *)(a5 + 4);
  *a8 = 0;
  a8[1] = 0;
  a8[2] = LODWORD(v16);
  *((float *)a8 + 3) = v17;
  *a9 = 0;
  *a10 = 0;
  v18 = *(_BYTE *)(a5 + 44) || *(_BYTE *)(a5 + 45);
  *(_QWORD *)&v80 = 0LL;
  *((_QWORD *)&v80 + 1) = *(_QWORD *)(a5 + 64);
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)(a5 + 56), v13) )
  {
    *((_QWORD *)&v80 + 1) = __PAIR64__(LODWORD(v17), LODWORD(v16));
  }
  if ( *(_DWORD *)a5 == 1 )
  {
    if ( *(_BYTE *)(a5 + 47) )
    {
      v52 = a1 + 16;
      if ( !v18 )
      {
        v52 = a1 + 176;
      }
      v79 = (struct tagRECT)*GetWorkAreaRect(&v78, v52);
      v63 = *(_OWORD *)a5;
      v64 = *(_OWORD *)(a5 + 16);
      v65 = *(_OWORD *)(a5 + 32);
      v66 = *(_OWORD *)(a5 + 48);
      v67 = *(_QWORD *)(a5 + 64);
      ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside(
                                   (__int64)&v63,
                                   (float *)&v79.left,
                                   (float *)&v80);
      if ( ViewRectRelativeToInside < 0 )
      {
        v45 = 87LL;
        goto LABEL_72;
      }
    }
    else
    {
      if ( v18 )
      {
        v53 = (struct tagRECT *)(a1 + 44);
      }
      else
      {
        v53 = (struct tagRECT *)(a1 + 236);
      }
      v79 = *v53;
      v63 = *(_OWORD *)a5;
      v64 = *(_OWORD *)(a5 + 16);
      v65 = *(_OWORD *)(a5 + 32);
      v66 = *(_OWORD *)(a5 + 48);
      v67 = *(_QWORD *)(a5 + 64);
      ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside(
                                   (__int64)&v63,
                                   (float *)&v79.left,
                                   (float *)&v80);
      if ( ViewRectRelativeToInside < 0 )
      {
        v45 = 92LL;
        goto LABEL_72;
      }
    }
  }
  else if ( *(_DWORD *)a5 == 2 )
  {
    if ( v18 )
    {
      v51 = (_OWORD *)(a1 + 44);
    }
    else
    {
      v51 = (_OWORD *)(a1 + 204);
    }
    v79 = *(struct tagRECT *)v62[0];
    *(_OWORD *)v81 = *(_OWORD *)a2;
    *(_OWORD *)v62 = *v51;
    v63 = *(_OWORD *)a5;
    v64 = *(_OWORD *)(a5 + 16);
    v65 = *(_OWORD *)(a5 + 32);
    v66 = *(_OWORD *)(a5 + 48);
    v67 = *(_QWORD *)(a5 + 64);
    ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
                                 &v63,
                                 (__int128 *)v62,
                                 (float *)v81,
                                 (float *)&v79.left,
                                 a7,
                                 (__int64)&v80,
                                 a9,
                                 a10);
    if ( ViewRectRelativeToInside < 0 )
    {
      v45 = 100LL;
      goto LABEL_72;
    }
  }
  else if ( *(_DWORD *)a5 == 3 )
  {
    v79 = *(struct tagRECT *)v62[0];
    v63 = *(_OWORD *)a5;
    v64 = *(_OWORD *)(a5 + 16);
    v65 = *(_OWORD *)(a5 + 32);
    v66 = *(_OWORD *)(a5 + 48);
    v67 = *(_QWORD *)(a5 + 64);
    v37 = KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside((__int64)&v63, (float *)&v79.left, (float *)&v80);
    v58 = v37;
    if ( v37 < 0 )
    {
      v39 = 115LL;
      goto LABEL_52;
    }
    if ( KeyboardHosting::ViewRectProvider::IsViewOccludingCaret(v46, (struct Windows::Foundation::Rect *)&v80, a2) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v47 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v47 > 5u )
        {
          v58 = HIDWORD(v80);
          v61[0] = *(_QWORD *)((char *)&v80 + 4);
          v60 = *(float *)&v80;
          *(_QWORD *)&v79.left = "ViewRectProvider::GetViewRectFromPositionAndSizeRequest - TextboxOverlay occluding care"
                                 "t, falling back to RelativeToCaret";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v47,
            byte_180888B58,
            v48,
            v49,
            (const wchar_t **)&v79,
            (__int64)&v60,
            (__int64)v61,
            (__int64)v61 + 4,
            (__int64)&v58);
        }
      }
      v50 = (_OWORD *)(v18 ? a1 + 124 : a1 + 204);
      v79 = *(struct tagRECT *)v62[0];
      *(_OWORD *)v81 = *(_OWORD *)a2;
      *(_OWORD *)v62 = *v50;
      v63 = *(_OWORD *)a5;
      v64 = *(_OWORD *)(a5 + 16);
      v65 = *(_OWORD *)(a5 + 32);
      v66 = *(_OWORD *)(a5 + 48);
      v67 = *(_QWORD *)(a5 + 64);
      ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
                                   &v63,
                                   (__int128 *)v62,
                                   (float *)v81,
                                   (float *)&v79.left,
                                   a7,
                                   (__int64)&v80,
                                   a9,
                                   a10);
      if ( ViewRectRelativeToInside < 0 )
      {
        v45 = 131LL;
        goto LABEL_72;
      }
    }
  }
  else
  {
    if ( *(_DWORD *)a5 != 5 )
    {
      if ( *(_DWORD *)a5 == 6 )
      {
        *(_QWORD *)v81 = a1;
        std::call_once__lambda_1fd5895d65a23046ba300a0245a9d2da___((_RTL_RUN_ONCE *)(a1 + 272), (__int64)v81);
        LOBYTE(v22) = KeyboardHosting::UIAutomationHelpers::PreferUseUIAToGetBoundingBox(*(struct IUIAutomation ***)(a1 + 256));
        if ( KeyboardHosting::IsRectNull(v62[0], v22) || v23 )
        {
          TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::Start<>((TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation *)v82);
          v79 = 0LL;
          if ( (int)KeyboardHosting::UIAutomationHelpers::GetBoundingRectForSelectedText(*(__int64 ***)(a1 + 256), &v79) < 0 )
          {
            BoundRectForCursorPos = KeyboardHosting::UIAutomationHelpers::GetBoundRectForCursorPos(v30, &v79);
            v32 = L"CurrentMousePosition";
            if ( BoundRectForCursorPos < 0 )
            {
              v32 = L"InputAppDefault";
            }
            v62[0] = (KeyboardHosting *)v32;
          }
          else
          {
            v62[0] = (KeyboardHosting *)L"UIA";
          }
          v33 = 0LL;
          *(_OWORD *)v81 = 0LL;
          if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)&v79, v29) )
          {
            *(float *)v81 = (float)v79.left;
            *(float *)&v81[1] = (float)v79.top;
            *(float *)&v81[2] = (float)(v79.right - v79.left);
            *(float *)&v81[3] = (float)(v79.bottom - v79.top);
            v33 = _mm_loadu_si128((const __m128i *)KeyboardHosting::ScalingHelper::PhysicalRectToRelative(
                                                     (float *)&v78.left,
                                                     (float *)v81,
                                                     *(_DWORD *)(a1 + 184)));
            *(__m128i *)v81 = v33;
          }
          TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::TextSelectionBoundingFetched<unsigned short const * &,float &,float &,float &,float &,enum DEVICE_SCALE_FACTOR &>(
            (const WCHAR **)v62,
            v81,
            &v81[1],
            &v81[2],
            &v81[3],
            (int *)(a1 + 184));
          if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)v81, v34) )
          {
            *(__m128i *)v81 = v33;
            *(_OWORD *)v62 = *(_OWORD *)(a1 + 204);
            v63 = *(_OWORD *)a5;
            v64 = *(_OWORD *)(a5 + 16);
            v65 = *(_OWORD *)(a5 + 32);
            v66 = *(_OWORD *)(a5 + 48);
            v67 = *(_QWORD *)(a5 + 64);
            ViewRectNearFocusedElement = KeyboardHosting::ViewRectHelper::GetViewRectNearFocusedElement(
                                           &v63,
                                           (float *)v62,
                                           (float *)v81,
                                           (__int64)&v80,
                                           a9,
                                           (bool *)a10);
            v36 = ViewRectNearFocusedElement;
            if ( ViewRectNearFocusedElement < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                223LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrectprovider.cpp",
                (const char *)(unsigned int)ViewRectNearFocusedElement);
              TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::~FocusedElementViewRectCalculation(v82);
              return v36;
            }
          }
          TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::Stop(
            (TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation *)v82,
            (const struct Windows::Foundation::Rect *)&v80,
            *a9,
            *a10);
          TouchKeyboardExperienceTelemetryLogger::FocusedElementViewRectCalculation::~FocusedElementViewRectCalculation(v82);
        }
        else
        {
          if ( v18 )
          {
            v25 = (_OWORD *)(a1 + 44);
          }
          else
          {
            v25 = (_OWORD *)(a1 + 204);
          }
          v79 = *v24;
          *(_OWORD *)v81 = *(_OWORD *)a2;
          *(_OWORD *)v62 = *v25;
          v63 = *(_OWORD *)a5;
          v64 = *(_OWORD *)(a5 + 16);
          v65 = *(_OWORD *)(a5 + 32);
          v66 = *(_OWORD *)(a5 + 48);
          v67 = *(_QWORD *)(a5 + 64);
          ViewRectNearCaret = KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
                                &v63,
                                (__int128 *)v62,
                                (float *)v81,
                                (float *)&v79.left,
                                a7,
                                (__int64)&v80,
                                a9,
                                a10);
          v27 = ViewRectNearCaret;
          if ( ViewRectNearCaret < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              176LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrectprovider.cpp",
              (const char *)(unsigned int)ViewRectNearCaret);
            return v27;
          }
        }
      }
      else
      {
        if ( v18 )
        {
          v20 = (const __m128i *)(a1 + 44);
        }
        else
        {
          v20 = (const __m128i *)(a1 + 204);
        }
        v21 = (__m128)_mm_loadu_si128(v20);
        LODWORD(v80) = v21.m128_i32[0];
        *((float *)&v80 + 1) = (float)((float)(_mm_shuffle_ps(v21, v21, 255).m128_f32[0]
                                             + _mm_shuffle_ps(v21, v21, 85).m128_f32[0])
                                     - v17)
                             - (float)*(int *)(a5 + 16);
      }
      goto LABEL_19;
    }
    v79 = *(struct tagRECT *)*(_QWORD *)&v79.left;
    v63 = *(_OWORD *)a5;
    v64 = *(_OWORD *)(a5 + 16);
    v65 = *(_OWORD *)(a5 + 32);
    v66 = *(_OWORD *)(a5 + 48);
    v67 = *(_QWORD *)(a5 + 64);
    v37 = KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside((__int64)&v63, (float *)&v79.left, (float *)&v80);
    v58 = v37;
    if ( v37 < 0 )
    {
      v39 = 137LL;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v39,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrectprovider.cpp",
        (const char *)(unsigned int)v37);
      return v58;
    }
    if ( KeyboardHosting::ViewRectProvider::IsViewOccludingCaret(v38, (struct Windows::Foundation::Rect *)&v80, a2) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v40 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v40 > 5u )
        {
          v58 = HIDWORD(v80);
          v61[0] = *(_QWORD *)((char *)&v80 + 4);
          v60 = *(float *)&v80;
          *(_QWORD *)&v79.left = "ViewRectProvider::GetViewRectFromPositionAndSizeRequest - RelativeToWindow occluding ca"
                                 "ret, falling back to RelativeToCaret";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v40,
            byte_180888B58,
            v41,
            v42,
            (const wchar_t **)&v79,
            (__int64)&v60,
            (__int64)v61,
            (__int64)v61 + 4,
            (__int64)&v58);
        }
      }
      v43 = (_OWORD *)(v18 ? a1 + 44 : a1 + 204);
      v79 = *(struct tagRECT *)v62[0];
      *(_OWORD *)v81 = *(_OWORD *)a2;
      *(_OWORD *)v62 = *v43;
      v63 = *(_OWORD *)a5;
      v64 = *(_OWORD *)(a5 + 16);
      v65 = *(_OWORD *)(a5 + 32);
      v66 = *(_OWORD *)(a5 + 48);
      v67 = *(_QWORD *)(a5 + 64);
      ViewRectRelativeToInside = KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
                                   &v63,
                                   (__int128 *)v62,
                                   (float *)v81,
                                   (float *)&v79.left,
                                   a7,
                                   (__int64)&v80,
                                   a9,
                                   a10);
      if ( ViewRectRelativeToInside < 0 )
      {
        v45 = 152LL;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v45,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrectprovider.cpp",
          (const char *)(unsigned int)ViewRectRelativeToInside);
        return (unsigned int)ViewRectRelativeToInside;
      }
    }
  }
LABEL_19:
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)(a5 + 56), v19) )
  {
    *(_OWORD *)a8 = v80;
  }
  else
  {
    *(float *)a8 = *(float *)&v80 - *(float *)(a5 + 56);
    *((float *)a8 + 1) = *((float *)&v80 + 1) - *(float *)(a5 + 60);
    *((float *)a8 + 2) = (float)((float)*(int *)(a5 + 8) - *(float *)(a5 + 64)) + *((float *)&v80 + 2);
    *((float *)a8 + 3) = (float)((float)*(int *)(a5 + 4) - *(float *)(a5 + 68)) + *((float *)&v80 + 3);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v54 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v54 > 5u )
    {
      v57[0] = *a10;
      v56 = *a9;
      v58 = a8[3];
      v61[0] = *(_QWORD *)(a8 + 1);
      v60 = *(float *)a8;
      *(_QWORD *)&v79.left = "ViewRectProvider::GetViewRectFromPositionAndSizeRequest - Exit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v54,
        byte_180888483,
        (__int64)v54,
        v55,
        (const wchar_t **)&v79,
        (__int64)&v60,
        (__int64)v61,
        (__int64)v61 + 4,
        (__int64)&v58,
        (__int64)&v56,
        (__int64)v57);
    }
  }
  return 0LL;
}
