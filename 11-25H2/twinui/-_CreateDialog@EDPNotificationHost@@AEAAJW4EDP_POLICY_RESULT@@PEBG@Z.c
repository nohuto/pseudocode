/*
 * XREFs of ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802D576C
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802D5E78 (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x18010FCB0 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012EAE0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x1802D4B04 (--0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D50D4 (-InternalRelease@-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EDPNotificationHost::_CreateDialog(unsigned __int64 a1, int a2, const unsigned __int16 *a3)
{
  char v6; // r15
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _QWORD *v11; // r14
  int v12; // eax
  int v13; // eax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v17; // rbx
  DirectUI::Element *v18; // rdi
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // r8
  __int64 v21; // rdx
  int v22; // edi
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r9
  int v26; // eax
  int v27; // eax
  int v28; // edi
  EDPPopupCommand *v29; // rbx
  EDPPopupCommand *v30; // rax
  int v31; // esi
  EDPPopupCommand *v32; // rdi
  EDPPopupCommand *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  struct DirectUI::DUIXmlParser *v39; // [rsp+30h] [rbp-50h] BYREF
  DirectUI::Element *v40; // [rsp+38h] [rbp-48h] BYREF
  EDPPopupCommand *v41; // [rsp+40h] [rbp-40h] BYREF
  EDPPopupCommand *v42; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v43[2]; // [rsp+50h] [rbp-30h] BYREF
  WCHAR *v44[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  DirectUI::Element *v46; // [rsp+C8h] [rbp+48h] BYREF

  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    v6 = 1;
    v7 = 12401LL;
    if ( a2 != 3 )
      v7 = 12403LL;
  }
  else
  {
    v6 = 0;
    v7 = 12411LL;
  }
  memset(v44, 0, 24);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v44,
         (HINSTANCE)&_ImageBase,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 144LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_75;
  }
  v11 = (_QWORD *)(a1 + 152);
  v8 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)(a1 + 152) + 32LL))(*(_QWORD *)(a1 + 152), v44[0]);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 146LL;
    goto LABEL_9;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(*(_QWORD *)*v11 + 256LL))(*v11, v44[0], 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 147LL;
    goto LABEL_9;
  }
  v39 = 0LL;
  v8 = DirectUI::DUIXmlParser::Create(&v39, 0LL, 0LL, 0LL, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 150LL;
    goto LABEL_9;
  }
  v12 = DirectUI::DUIXmlParser::SetXMLFromResource(v39, 0x308Fu, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v12);
LABEL_74:
    DirectUI::DUIXmlParser::Destroy(v39);
    goto LABEL_75;
  }
  v46 = 0LL;
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v46);
  v13 = DirectUI::DUIXmlParser::CreateElement(v39, L"edpmain", 0LL, 0LL, 0LL, &v46);
  v9 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v13);
LABEL_73:
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v46);
    goto LABEL_74;
  }
  v14 = v46;
  v40 = 0LL;
  v15 = StrToID(L"ModalElement");
  Descendent = DirectUI::Element::FindDescendent(v14, v15);
  v17 = Descendent;
  if ( !Descendent )
  {
    v21 = 162LL;
    goto LABEL_71;
  }
  DirectUI::Element::AddRef(Descendent);
  v42 = 0LL;
  v40 = v17;
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v42);
  v18 = v46;
  v19 = StrToID(L"LearnMoreLink");
  v20 = DirectUI::Element::FindDescendent(v18, v19);
  if ( !v20 )
  {
    v21 = 166LL;
LABEL_71:
    v9 = -2147467259;
    v25 = 2147500037LL;
    goto LABEL_72;
  }
  v22 = DirectUI::Element::AddListener(
          v20,
          (struct DirectUI::IElementListener *)((a1 + 136) & ((unsigned __int128)-(__int128)a1 >> 64)));
  if ( v22 < 0 )
  {
    v23 = 167LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v22);
LABEL_24:
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v46);
    DirectUI::DUIXmlParser::Destroy(v39);
    v9 = v22;
    goto LABEL_75;
  }
  if ( a3 && *a3 )
  {
    v22 = DirectUI::Element::SetContentString(v17, a3);
    if ( v22 < 0 )
    {
      v23 = 178LL;
      goto LABEL_23;
    }
    v24 = DirectUI::Element::SetAccValue(v17, a3);
    v9 = v24;
    if ( v24 < 0 )
    {
      v25 = (unsigned int)v24;
      v21 = 179LL;
LABEL_72:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)v25);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v40);
      goto LABEL_73;
    }
  }
  else
  {
    v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            v44,
            (HINSTANCE)&_ImageBase,
            v6 != 0 ? 12402 : 12412);
    if ( v22 < 0 )
    {
      v23 = 172LL;
      goto LABEL_23;
    }
    v22 = DirectUI::Element::SetContentString(v17, (const unsigned __int16 *)v44[0]);
    if ( v22 < 0 )
    {
      v23 = 173LL;
      goto LABEL_23;
    }
    v26 = DirectUI::Element::SetAccValue(v17, (const unsigned __int16 *)v44[0]);
    v9 = v26;
    if ( v26 < 0 )
    {
      v25 = (unsigned int)v26;
      v21 = 174LL;
      goto LABEL_72;
    }
  }
  v27 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(*(_QWORD *)*v11 + 352LL))(*v11, v46);
  v9 = v27;
  if ( v27 < 0 )
  {
    v25 = (unsigned int)v27;
    v21 = 182LL;
    goto LABEL_72;
  }
  if ( v6 )
    v28 = (a2 != 3) + 12423;
  else
    v28 = 12422;
  v29 = 0LL;
  v41 = 0LL;
  v42 = (EDPPopupCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v42 )
  {
    v30 = EDPPopupCommand::EDPPopupCommand(v42, v28, (struct IPopupCommandHandler *)((a1 + 120) & -(__int64)(a1 != 0)));
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach((__int64 *)&v41, (__int64)v30);
    v29 = v41;
    v42 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>((void **)&v42);
  if ( v29 )
  {
    if ( v6 )
    {
      v42 = 0LL;
      v32 = 0LL;
      v41 = (EDPPopupCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v41 )
      {
        v33 = EDPPopupCommand::EDPPopupCommand(
                v41,
                12421,
                (struct IPopupCommandHandler *)((a1 + 120) & -(__int64)(a1 != 0)));
        Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach((__int64 *)&v42, (__int64)v33);
        v32 = v42;
        v41 = 0LL;
      }
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>((void **)&v41);
      if ( !v32 )
      {
        v31 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5,
          (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_46;
      }
      v34 = *v11;
      v43[0] = v32;
      v43[1] = v29;
      v31 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v34 + 64LL))(v34, 2LL, v43);
      if ( v31 < 0 )
      {
        v35 = 200LL;
LABEL_56:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v35,
          (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          (const char *)(unsigned int)v31);
        (*(void (__fastcall **)(EDPPopupCommand *))(*(_QWORD *)v32 + 16LL))(v32);
        goto LABEL_46;
      }
      v31 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 88LL))(*v11, 1LL);
      if ( v31 < 0 )
      {
        v35 = 203LL;
        goto LABEL_56;
      }
      v31 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 120LL))(*v11, 1LL);
      if ( v31 < 0 )
      {
        v35 = 204LL;
        goto LABEL_56;
      }
      (*(void (__fastcall **)(EDPPopupCommand *))(*(_QWORD *)v32 + 16LL))(v32);
LABEL_62:
      (*(void (__fastcall **)(EDPPopupCommand *))(*(_QWORD *)v29 + 16LL))(v29);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v46);
      DirectUI::DUIXmlParser::Destroy(v39);
      v9 = 0;
      goto LABEL_75;
    }
    v36 = *v11;
    v42 = v29;
    v22 = (*(__int64 (__fastcall **)(__int64, __int64, EDPPopupCommand **))(*(_QWORD *)v36 + 64LL))(v36, 1LL, &v42);
    if ( v22 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 88LL))(*v11, 0LL);
      if ( v22 >= 0 )
      {
        v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 120LL))(*v11, 0LL);
        if ( v22 >= 0 )
          goto LABEL_62;
        v37 = 213LL;
      }
      else
      {
        v37 = 212LL;
      }
    }
    else
    {
      v37 = 209LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v22);
    (*(void (__fastcall **)(EDPPopupCommand *))(*(_QWORD *)v29 + 16LL))(v29);
    goto LABEL_24;
  }
  v31 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBF,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)0x8007000ELL);
LABEL_46:
  if ( v29 )
    (*(void (__fastcall **)(EDPPopupCommand *))(*(_QWORD *)v29 + 16LL))(v29);
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v40);
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v46);
  DirectUI::DUIXmlParser::Destroy(v39);
  v9 = v31;
LABEL_75:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
  return v9;
}
