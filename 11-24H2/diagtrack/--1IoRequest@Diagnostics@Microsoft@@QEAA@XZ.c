/*
 * XREFs of ??1IoRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001D89C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180153F70 (-_Destroy@-$_Ref_count_obj2@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IoRequest::~IoRequest(Microsoft::Diagnostics::IoRequest *this, void *a2)
{
  wil::details *v3; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 10);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  std::vector<unsigned char>::_Tidy((__int64)this + 24);
}
