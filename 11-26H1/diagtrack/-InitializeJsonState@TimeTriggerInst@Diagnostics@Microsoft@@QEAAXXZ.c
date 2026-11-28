/*
 * XREFs of ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FA210
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CBE80 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  signed __int64 *v1; // rdi
  __int64 v3; // r8
  __int64 *FullyQualifiedName; // rax
  __int64 v5; // xmm0_8
  __int64 v6; // r8
  size_t Size; // [rsp+38h] [rbp-19h]
  size_t Sizea; // [rsp+38h] [rbp-19h]
  size_t Sizeb; // [rsp+38h] [rbp-19h]
  size_t Sizec; // [rsp+38h] [rbp-19h]
  size_t Sized; // [rsp+38h] [rbp-19h]
  size_t Sizee; // [rsp+38h] [rbp-19h]
  size_t Sizef; // [rsp+38h] [rbp-19h]
  int v14[4]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v15; // [rsp+58h] [rbp+7h] BYREF
  __int64 v16[2]; // [rsp+68h] [rbp+17h] BYREF
  __int128 v17; // [rsp+78h] [rbp+27h] BYREF
  __int128 v18; // [rsp+88h] [rbp+37h] BYREF
  __int64 Src; // [rsp+B8h] [rbp+67h] BYREF

  v1 = (signed __int64 *)((char *)this + 16);
  *(_QWORD *)v14 = (char *)this + 16;
  *(_QWORD *)&v15 = L"a";
  v14[2] = 0;
  LODWORD(Size) = 0;
  *(_OWORD *)v16 = *(_OWORD *)v14;
  *((_QWORD *)&v15 + 1) = 1LL;
  JsonBuilder::AddValue((signed __int64 *)this + 2, v14, 0, (__int64)v16, (char **)&v15, 0xFFu, Size, 0LL);
  *(_QWORD *)&v15 = Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  *((_QWORD *)&v15 + 1) = 3LL;
  v16[1] = 3LL;
  v16[0] = (__int64)L"ver";
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v17,
    (__int64)v1,
    v3,
    (__int64)v14,
    (__int64)v16,
    (__int64)&v15);
  FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v17);
  *((_QWORD *)&v15 + 1) = 4LL;
  v16[0] = *FullyQualifiedName;
  v5 = FullyQualifiedName[1];
  *(_QWORD *)&v15 = L"name";
  v16[1] = v5;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v18,
    (__int64)v1,
    v6,
    (__int64)v14,
    (__int64)&v15,
    (__int64)v16);
  v16[1] = 4LL;
  v16[0] = (__int64)L"time";
  LODWORD(Sizea) = 8;
  JsonBuilder::AddValue(v1, &v18, 0, (__int64)v14, (char **)v16, 0xFAu, Sizea, (char *)this + 264);
  v16[0] = (__int64)L"ext";
  LODWORD(Sizeb) = 0;
  v16[1] = 3LL;
  JsonBuilder::AddValue(v1, &v15, 0, (__int64)v14, (char **)v16, 0xFFu, Sizeb, 0LL);
  v16[0] = (__int64)L"utc";
  LODWORD(Sizec) = 0;
  v16[1] = 3LL;
  JsonBuilder::AddValue(v1, &v18, 0, (__int64)&v15, (char **)v16, 0xFFu, Sizec, 0LL);
  v16[0] = (__int64)v1;
  LODWORD(v16[1]) = 0;
  *(_QWORD *)&v15 = L"data";
  LODWORD(Sized) = 0;
  *((_QWORD *)&v15 + 1) = 4LL;
  JsonBuilder::AddValue(v1, v14, 0, (__int64)v16, (char **)&v15, 0xFFu, Sized, 0LL);
  Src = *((_QWORD *)this + 125);
  v16[1] = 10LL;
  v16[0] = (__int64)L"durationms";
  LODWORD(Sizee) = 8;
  JsonBuilder::AddValue(v1, &v18, 0, (__int64)v14, (char **)v16, 0xF6u, Sizee, (char *)&Src);
  LOBYTE(Src) = *((_BYTE *)this + 984);
  v16[1] = 16LL;
  v16[0] = (__int64)L"allowscoalescing";
  LODWORD(Sizef) = 1;
  JsonBuilder::AddValue(v1, &v18, 0, (__int64)v14, (char **)v16, 0xF9u, Sizef, (char *)&Src);
}
