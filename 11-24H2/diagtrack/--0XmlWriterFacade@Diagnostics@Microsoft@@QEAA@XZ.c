/*
 * XREFs of ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180177164
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180031384 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180326B60 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803289E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180338FC0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033C7B0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033F8A0 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??0CIStreamAdapter@@QEAA@PEAUIWerByteStream@@@Z @ 0x18017733C (--0CIStreamAdapter@@QEAA@PEAUIWerByteStream@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::XmlWriterFacade *__fastcall Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade(
        Microsoft::Diagnostics::XmlWriterFacade *this)
{
  void **v2; // rdx
  void **v3; // rdi
  void *v4; // rcx
  HRESULT XmlWriter; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  CIStreamAdapter::CIStreamAdapter((Microsoft::Diagnostics::XmlWriterFacade *)((char *)this + 40), this);
  v3 = v2 + 8;
  v2[8] = 0LL;
  (*((void (__fastcall **)(void **))*v2 + 5))(v2);
  v4 = *v3;
  *v3 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  XmlWriter = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, v3, 0LL);
  if ( XmlWriter < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)(unsigned int)XmlWriter,
      v12);
  v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)*v3 + 40LL))(*v3, 2LL, 1LL);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x10,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)(unsigned int)v6,
      v12);
  v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)*v3 + 40LL))(*v3, 1LL, 1LL);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)(unsigned int)v7,
      v12);
  v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)*v3 + 40LL))(*v3, 4LL, 2LL);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)(unsigned int)v8,
      v12);
  v9 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)*v3 + 24LL))(*v3, (char *)this + 40);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)(unsigned int)v9,
      v12);
  v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)*v3 + 208LL))(*v3, 1LL);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)(unsigned int)v10,
      v12);
  return this;
}
