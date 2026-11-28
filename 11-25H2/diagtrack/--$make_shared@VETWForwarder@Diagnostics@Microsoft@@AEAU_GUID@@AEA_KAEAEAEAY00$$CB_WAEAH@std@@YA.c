/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@Z @ 0x1802D8250
 * Callers:
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802D84B4 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@Z @ 0x1802D81FC (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &,unsigned char &,wchar_t const (&)[1],int &>(
        _QWORD *a1,
        int a2,
        __int64 *a3,
        char *a4,
        int a5,
        _DWORD *a6)
{
  int v11; // [rsp+20h] [rbp-38h]
  _DWORD *v12; // [rsp+60h] [rbp+8h]

  v12 = operator new(0xA0uLL);
  *(_OWORD *)v12 = 0LL;
  v12[2] = 1;
  v12[3] = 1;
  *(_QWORD *)v12 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &,unsigned char &,wchar_t const (&)[1],int &>(
    (_QWORD *)v12 + 2,
    a2,
    a3,
    a4,
    v11,
    a6);
  *a1 = v12 + 4;
  a1[1] = v12;
  return a1;
}
