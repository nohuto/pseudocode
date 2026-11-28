/*
 * XREFs of inflateEnd @ 0x180309C68
 * Callers:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x18016EECC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18016F0EC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x180185CD0 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ??1InflateStream@@QEAA@XZ @ 0x1801A0BAC (--1InflateStream@@QEAA@XZ.c)
 *     ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x180296DCC (--R-$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 * Callees:
 *     inflateStateCheck @ 0x180309EE0 (inflateStateCheck.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall inflateEnd(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( (unsigned int)inflateStateCheck() )
    return 4294967294LL;
  if ( *(_QWORD *)(*(_QWORD *)(v2 + 40) + 64LL) )
    (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(v2 + 64));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
  result = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
