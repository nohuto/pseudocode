/*
 * XREFs of ??$_Uninitialized_move@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18016BB4C
 * Callers:
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180234EC8 (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 */

_BYTE *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::UploadWorkDefinition *>(
        __int64 a1,
        __int64 a2,
        _BYTE *a3)
{
  _BYTE *v3; // rbx
  __int64 v5; // rdx
  _BYTE *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r9

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 8;
    v6 = &a3[-a1];
    do
    {
      *v3 = *(_BYTE *)(v5 - 8);
      v6[v5 - 7] = *(_BYTE *)(v5 - 7);
      std::wstring::wstring((__int64)&v6[v5], v5);
      v5 = v7 + 40;
      v3 += 40;
    }
    while ( v5 - 8 != v8 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)v3, (__int64)v3);
  return v3;
}
