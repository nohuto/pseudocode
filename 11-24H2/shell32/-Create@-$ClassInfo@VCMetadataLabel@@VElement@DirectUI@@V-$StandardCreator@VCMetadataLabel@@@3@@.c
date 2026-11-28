/*
 * XREFs of ?Create@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801815F4
 * Callers:
 *     ?Register@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180181484 (-Register@-$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V-$StandardCreator@VCMetadataLabel@@@3.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18000D118 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)wil::details::heap_allocator::allocate(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"MetadataLabel",
           0,
           (const struct DirectUI::PropertyInfo *const *)&off_18060BCC0,
           1u);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
