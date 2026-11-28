/*
 * XREFs of ??$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@00$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x1801E42D0
 * Callers:
 *     ?pop@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAXXZ @ 0x1801ADD90 (-pop@-$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$vector@UUploadWorkDefiniti.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        _BYTE *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  __int64 v7; // rdx

  *a3 = *a1;
  a3[1] = a1[1];
  std::wstring::operator=((__int64)(a3 + 8), (__int64)(a1 + 8));
  return std::_Pop_heap_hole_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
           a1,
           v7,
           0xCCCCCCCCCCCCCCCDuLL * ((a2 - (__int64)a1) >> 3),
           a4);
}
