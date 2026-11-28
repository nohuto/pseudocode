/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180031384
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800673F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x18003191C (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180031C14 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031D30 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180031D80 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180031E6C (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180031F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004BC2C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180177164 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180195B48 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  __int128 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // r10
  __int64 v12; // rax
  __int64 *v13; // rbx
  __int64 *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64, __int64); // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // eax
  Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  int v27[4]; // [rsp+20h] [rbp-148h] BYREF
  __int128 v28; // [rsp+30h] [rbp-138h] BYREF
  __int128 v29; // [rsp+40h] [rbp-128h] BYREF
  __int128 v30; // [rsp+50h] [rbp-118h] BYREF
  __int128 v31; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v32[16]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v33; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v34; // [rsp+90h] [rbp-D8h]
  _QWORD v35[2]; // [rsp+A0h] [rbp-C8h] BYREF
  int v36; // [rsp+B0h] [rbp-B8h]
  int v37; // [rsp+B4h] [rbp-B4h]
  char v38; // [rsp+B8h] [rbp-B0h]
  const char *v39; // [rsp+C0h] [rbp-A8h]
  __int64 v40; // [rsp+C8h] [rbp-A0h]
  int v41; // [rsp+D0h] [rbp-98h]
  char v42; // [rsp+D8h] [rbp-90h]
  _BYTE v43[40]; // [rsp+E0h] [rbp-88h] BYREF
  void **v44; // [rsp+108h] [rbp-60h]
  _BYTE v45[16]; // [rsp+120h] [rbp-48h] BYREF
  _QWORD v46[3]; // [rsp+130h] [rbp-38h] BYREF
  __int64 v47; // [rsp+148h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v43);
  *(_QWORD *)v27 = L"scenario";
  *(_QWORD *)&v27[2] = 8LL;
  v28 = *(_OWORD *)v27;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v32, v45, &v28);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 112LL))(
                     *(_QWORD *)(a1 + 56),
                     &v31);
  *(_QWORD *)v27 = L"id";
  *(_QWORD *)&v27[2] = 2LL;
  v28 = *v4;
  v30 = *(_OWORD *)v27;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v32, &v30, &v28);
  LOBYTE(v5) = 1;
  v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v46, a1 + 12, v5);
  v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
  v9 = *(_QWORD *)(v8 + 16);
  *(_QWORD *)v27 = v7;
  *(_QWORD *)&v27[2] = v9;
  *(_QWORD *)&v29 = L"instanceId";
  *((_QWORD *)&v29 + 1) = 10LL;
  v28 = *(_OWORD *)v27;
  v30 = v29;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v32, &v30, &v28);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v46) )
    std::wstring::_Deallocate_for_capacity(v10, v46[0], v47);
  *(_QWORD *)&v27[2] = 1LL;
  *((_QWORD *)&v29 + 1) = 9LL;
  if ( *(_BYTE *)(a1 + 72) )
    *(_QWORD *)v27 = L"1";
  else
    *(_QWORD *)v27 = L"0";
  *(_QWORD *)&v29 = L"apidriven";
  v28 = *(_OWORD *)v27;
  v30 = v29;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v32, &v30, &v28);
  *(_QWORD *)v27 = L"triggers";
  *(_QWORD *)&v27[2] = 8LL;
  v28 = *(_OWORD *)v27;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v31, v45, &v28);
  v11 = 0LL;
  v35[1] = 0LL;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = "\r\n";
  v40 = 2LL;
  v41 = 2;
  v42 = 0;
  v35[0] = &UtcJsonRenderer::`vftable';
  v12 = **(_QWORD **)(*(_QWORD *)(a1 + 48) + 96LL);
  *(_QWORD *)&v29 = v12;
  while ( !*(_BYTE *)(v12 + 25) )
  {
    v13 = *(__int64 **)(v12 + 40);
    v14 = *(__int64 **)(v12 + 48);
    while ( v13 != v14 )
    {
      *(_QWORD *)&v34 = L"trigger";
      *((_QWORD *)&v34 + 1) = 7LL;
      v33 = v34;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v27, v45, &v33);
      v15 = *v13;
      if ( *((_BYTE *)v13 + 16) )
      {
        JsonRenderer::Render(v35, &v30, v15 + 16);
        v28 = v30;
        v33 = v30;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v46, &v33);
        v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v46);
        v19 = v17(v18, v16);
        if ( v19 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
            (const char *)(unsigned int)v19,
            v27[0]);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v46) )
          std::wstring::_Deallocate_for_capacity(v20, v46[0], v47);
      }
      else
      {
        v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 120LL))(v15);
        v22 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v21 + 16);
        v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v27 + 80LL))(
                *(_QWORD *)v27,
                v22,
                *(unsigned int *)(v23 + 16));
        if ( v24 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x38,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
            (const char *)(unsigned int)v24,
            v27[0]);
      }
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v27);
      v13 += 3;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v29);
    v12 = v29;
  }
  JsonInternal::PodVectorBase::Deallocate(v11);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v31);
  *(_QWORD *)&v28 = L"metadata_elements";
  *((_QWORD *)&v28 + 1) = 17LL;
  v31 = v28;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v33, v45, &v31);
  MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
    MetadataEngine,
    (struct Microsoft::Diagnostics::XmlWriterFacade *)v43);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v33);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v32);
  v31 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v43, &v31);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v45);
  v44 = &CIStreamAdapter::`vftable';
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v43);
  return 0LL;
}
