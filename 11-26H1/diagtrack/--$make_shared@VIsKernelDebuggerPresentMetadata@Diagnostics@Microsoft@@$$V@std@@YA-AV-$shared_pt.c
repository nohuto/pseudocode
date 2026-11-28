/*
 * XREFs of ??$make_shared@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A7748
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A7FD4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180166A10 (-Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x28uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
  *((_BYTE *)v3 + 28) = 0;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::`vftable';
  *((_BYTE *)v3 + 32) = 0;
  v3[6] = 13;
  Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update((Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
