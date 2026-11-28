/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CB_W@Z @ 0x1802A94EC
 * Callers:
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A95AC (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A96B8 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104A84 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[31]>(
        _QWORD *a1,
        __int64 a2,
        int *a3,
        char *a4)
{
  const void *v8[2]; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v9; // [rsp+78h] [rbp+10h]

  v9 = operator new(0xA0uLL);
  *(_OWORD *)v9 = 0LL;
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v8[0] = L"Microsoft-Windows-Kernel-Power";
  v8[1] = (const void *)std::_WChar_traits<wchar_t>::length((__int64)L"Microsoft-Windows-Kernel-Power");
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
    (__int64)(v9 + 4),
    (unsigned __int8 *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
    *a3,
    *a4,
    v8,
    0);
  *a1 = v9 + 4;
  a1[1] = v9;
  return a1;
}
