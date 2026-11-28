/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180123BCC
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009E510 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x180124064 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801242C0 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801243A8 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801243F8 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1801244F8 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180124558 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180124654 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180124840 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  void *v6; // r10
  const wchar_t *v7; // rax
  __int64 *v8; // rbx
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r9
  _QWORD *v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  const char *v18; // r9
  __int64 result; // rax
  __int64 *v20; // rdx
  int v21; // eax
  int v22[2]; // [rsp+20h] [rbp-148h] BYREF
  __int64 v23; // [rsp+28h] [rbp-140h]
  const wchar_t *v24; // [rsp+30h] [rbp-138h] BYREF
  __int64 v25; // [rsp+38h] [rbp-130h]
  __int128 v26; // [rsp+40h] [rbp-128h] BYREF
  __int128 v27; // [rsp+50h] [rbp-118h] BYREF
  _BYTE v28[16]; // [rsp+60h] [rbp-108h] BYREF
  _QWORD v29[3]; // [rsp+70h] [rbp-F8h] BYREF
  char v30; // [rsp+88h] [rbp-E0h]
  const char *v31; // [rsp+90h] [rbp-D8h]
  __int64 v32; // [rsp+98h] [rbp-D0h]
  int v33; // [rsp+A0h] [rbp-C8h]
  char v34; // [rsp+A8h] [rbp-C0h]
  _BYTE v35[40]; // [rsp+B0h] [rbp-B8h] BYREF
  void **v36; // [rsp+D8h] [rbp-90h]
  _BYTE v37[16]; // [rsp+F0h] [rbp-78h] BYREF
  __int128 v38; // [rsp+100h] [rbp-68h] BYREF
  __int128 v39; // [rsp+110h] [rbp-58h] BYREF
  __int64 v40[4]; // [rsp+120h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v35);
    *(_QWORD *)v22 = L"scenario";
    v23 = std::_WChar_traits<wchar_t>::length((__int64)L"scenario");
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v28, v37, v22);
    v26 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 112LL))(
                       *(_QWORD *)(a1 + 56),
                       &v27);
    *(_QWORD *)v22 = L"id";
    v23 = std::_WChar_traits<wchar_t>::length((__int64)L"id");
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v28, v22, &v26);
    v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v40, a1 + 12, 1u);
    v5 = (__int64)v4;
    if ( (unsigned __int64)v4[3] > 7 )
      v5 = *v4;
    *(_QWORD *)v22 = v5;
    v23 = v4[2];
    v24 = L"instanceId";
    v25 = std::_WChar_traits<wchar_t>::length((__int64)L"instanceId");
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v28, &v24, v22);
    std::wstring::_Tidy_deallocate((__int64)v40);
    if ( *(_BYTE *)(a1 + 72) )
    {
      *(_QWORD *)v22 = L"1";
      v23 = std::_WChar_traits<wchar_t>::length((__int64)L"1");
    }
    else
    {
      *(_QWORD *)v22 = L"0";
      v23 = std::_WChar_traits<wchar_t>::length((__int64)L"0");
    }
    v24 = L"apidriven";
    v25 = std::_WChar_traits<wchar_t>::length((__int64)L"apidriven");
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v28, &v24, v22);
    *(_QWORD *)v22 = L"triggers";
    v23 = std::_WChar_traits<wchar_t>::length((__int64)L"triggers");
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v27, v37, v22);
    v6 = 0LL;
    v29[1] = 0LL;
    v29[2] = 0LL;
    v30 = 0;
    v31 = "\r\n";
    v32 = 2LL;
    v33 = 2;
    v34 = 0;
    v29[0] = &UtcJsonRenderer::`vftable';
    v7 = **(const wchar_t ***)(*(_QWORD *)(a1 + 48) + 96LL);
    v24 = v7;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = (__int64 *)*((_QWORD *)v7 + 5);
      v9 = (__int64 *)*((_QWORD *)v7 + 6);
      while ( v8 != v9 )
      {
        *(_QWORD *)&v26 = L"trigger";
        *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"trigger");
        Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v22, v37, &v26);
        v10 = *v8;
        if ( *((_BYTE *)v8 + 16) )
        {
          JsonRenderer::Render(v29, &v38, v10 + 16);
          v39 = v38;
          Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v40, (__int64)&v39);
          v20 = v40;
          if ( v40[3] > 7uLL )
            v20 = (__int64 *)v40[0];
          v21 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v22 + 224LL))(*(_QWORD *)v22, v20);
          if ( v21 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x2C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
              (const char *)(unsigned int)v21,
              v22[0]);
          std::wstring::_Tidy_deallocate((__int64)v40);
        }
        else
        {
          v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 120LL))(v10);
          v12 = (_QWORD *)(v11 + 16);
          if ( *(_QWORD *)(v11 + 40) > 7uLL )
            v12 = (_QWORD *)*v12;
          v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(**(_QWORD **)v22 + 80LL))(
                  *(_QWORD *)v22,
                  v12,
                  *(unsigned int *)(v11 + 32));
          if ( v13 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x38,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
              (const char *)(unsigned int)v13,
              v22[0]);
        }
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v22);
        v8 += 3;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++((__int64 **)&v24);
      v7 = v24;
    }
    JsonInternal::PodVectorBase::Deallocate(v6);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v27);
    *(_QWORD *)&v26 = L"metadata_elements";
    *((_QWORD *)&v26 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"metadata_elements");
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v27, v37, &v26);
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v14,
                       v15,
                       v16);
    Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
      MetadataEngine,
      (struct Microsoft::Diagnostics::XmlWriterFacade *)v35);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v27);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v28);
    v27 = *a2;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v35, &v27);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v37);
    v36 = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v35);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4A4,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v18);
  }
  return result;
}
