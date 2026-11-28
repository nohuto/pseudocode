/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801426E4
 * Callers:
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180137468 (-CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180109E18 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010EEB0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E50C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180137340 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801423F8 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int inited; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v9; // rax
  int ErrorMessage; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rsi
  __int64 v13; // r8
  unsigned int v14; // edx
  const unsigned __int16 *v15; // r14
  struct DirectUI::Element *v16; // rdx
  WCHAR *v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned __int16 v22; // [rsp+90h] [rbp+40h] BYREF
  struct DirectUI::Element *v23; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 *v24; // [rsp+A8h] [rbp+58h] BYREF

  v23 = 0LL;
  inited = *((_DWORD *)this + 2);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread((__int64)g_resmgrActivationErrorPopupDUI, *((_DWORD *)this + 3));
    *((_DWORD *)this + 2) = inited;
  }
  if ( inited >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrActivationErrorPopupDUI);
    v6 = ParserForThread;
    if ( ParserForThread )
    {
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(
                 ParserForThread,
                 0x2969u,
                 (HINSTANCE)&_ImageBase,
                 (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        inited = DirectUI::DUIXmlParser::CreateElement(v6, L"main", v23, 0LL, 0LL, &v23);
        if ( inited >= 0 )
        {
          v7 = StrToID(L"Message");
          Descendent = DirectUI::Element::FindDescendent(v23, v7);
          if ( !Descendent )
            goto LABEL_15;
          v9 = *((_QWORD *)this + 3);
          if ( !*(_DWORD *)(v9 + 20) && !*(_DWORD *)(v9 + 24) )
          {
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            goto LABEL_14;
          }
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, &v18);
          inited = ErrorMessage;
          if ( ErrorMessage >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v18);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
LABEL_14:
            v11 = StrToID(L"ActionLink");
            v12 = DirectUI::Element::FindDescendent(v23, v11);
            if ( v12 )
            {
              v14 = *(_DWORD *)(*((_QWORD *)this + 3) + 28LL);
              if ( v14 )
              {
                v15 = 0LL;
                v18 = 0LL;
                v19 = 0LL;
                v20 = 0LL;
                inited = -2147467259;
                v24 = 0LL;
                v22 = 0;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       (HINSTANCE)&_ImageBase,
                       v14,
                       v13,
                       (const unsigned __int16 **)&v24,
                       &v22) )
                {
                  inited = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)&v18,
                             (__int64)v24,
                             v22);
                  v15 = (const unsigned __int16 *)v18;
                }
                if ( inited >= 0 )
                  DirectUI::Element::SetContentString(v12, v15);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
                if ( inited < 0 )
                  goto LABEL_25;
              }
              else
              {
                DirectUI::Element::SetLayoutPos(v12, -3);
              }
              inited = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 352LL))(
                         a2,
                         v23);
              if ( inited >= 0 )
              {
                v16 = v23;
                *((_QWORD *)this + 13) = v23;
                return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                                       (__int64)this + 64,
                                       (__int64)v16,
                                       (__int64)this);
              }
              goto LABEL_25;
            }
LABEL_15:
            inited = -2147467259;
LABEL_25:
            DirectUI::Element::Destroy(v23, 0);
            return (unsigned int)inited;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14E0,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
      }
    }
  }
  return (unsigned int)inited;
}
