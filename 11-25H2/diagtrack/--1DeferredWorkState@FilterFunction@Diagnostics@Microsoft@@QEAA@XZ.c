/*
 * XREFs of ??1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145324
 * Callers:
 *     ??1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801452E4 (--1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145358 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::DeferredWorkState::~DeferredWorkState(
        Microsoft::Diagnostics::FilterFunction::DeferredWorkState *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)((char *)this + 56));
  v3 = (wil::details *)*((_QWORD *)this + 6);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)this + 8);
}
