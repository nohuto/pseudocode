/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x1800214FC
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800253F0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000135C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x180002354 (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180017F54 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcReworkHibernation@@@details@wil@@QEAA_NXZ @ 0x18002C340 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcReworkHibernat_ea_18002C340.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180031630 (WPP_SF_sS.c)
 *     wcscmp_0 @ 0x180037BDE (wcscmp_0.c)
 */

__int64 __fastcall CServiceModule::Init(
        CServiceModule *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  struct _GUID *v6; // rcx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // zf
  _OWORD *v12; // rsi
  int v13; // eax
  char *v14; // rax
  char *v15; // rax
  char *v16; // rax
  char *v17; // rax
  char *v18; // rax
  char *v19; // rax
  struct _GUID *v20; // r10
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  const char *v26; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 **v27; // [rsp+88h] [rbp+20h]

  v27 = a4;
  v26 = (const char *)a2;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      16LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sS(
      *(_QWORD *)&v6[1].Data1,
      17,
      (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::Init",
      (__int64)L"TextInputManagementService");
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_18004B1C8);
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v26 = (const char *)L"TextInputManagementService";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v8,
      byte_180044430,
      v9,
      v10,
      (const BYTE **)&v26);
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 40) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabSvcReworkHibernation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabSvcReworkHibernation>::GetImpl'::`2'::impl) )
    *((_BYTE *)this + 832) = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)this + 160, 0LL);
  v11 = *((_DWORD *)this + 160) == 3;
  *((_DWORD *)this + 8) = 16;
  *((_DWORD *)this + 9) = 1;
  v12 = (_OWORD *)((char *)this + 576);
  v13 = 192;
  if ( !v11 )
    v13 = 128;
  *((_DWORD *)this + 10) = v13;
  *(_QWORD *)((char *)this + 44) = 0LL;
  *(_QWORD *)((char *)this + 52) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *v12 = 0LL;
  *((_OWORD *)this + 37) = 0LL;
  *((_OWORD *)this + 38) = 0LL;
  v14 = (char *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v14;
  if ( v14 )
  {
    *((_QWORD *)v14 + 1) = 0LL;
    *((_QWORD *)v14 + 68) = L"TabTip";
    *((_DWORD *)v14 + 4) = 1;
    *((_WORD *)v14 + 10) = 0;
    *(_QWORD *)v14 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)v12 = v14;
  v15 = (char *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v15;
  if ( v15 )
  {
    *((_QWORD *)v15 + 1) = 1LL;
    *((_QWORD *)v15 + 68) = L"OobeTabtip";
    *((_DWORD *)v15 + 4) = 1;
    *((_WORD *)v15 + 10) = 0;
    *(_QWORD *)v15 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)this + 73) = v15;
  v16 = (char *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v16;
  if ( v16 )
  {
    *((_QWORD *)v16 + 1) = 2LL;
    *((_QWORD *)v16 + 68) = L"SystemTabtip";
    *((_DWORD *)v16 + 4) = 1;
    *((_WORD *)v16 + 10) = 0;
    *(_QWORD *)v16 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v16 = 0LL;
  }
  *((_QWORD *)this + 74) = v16;
  v17 = (char *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v17;
  if ( v17 )
  {
    *((_QWORD *)v17 + 1) = 3LL;
    *((_QWORD *)v17 + 68) = L"Ctfmon";
    *((_DWORD *)v17 + 4) = 1;
    *((_WORD *)v17 + 10) = 0;
    *(_QWORD *)v17 = &CCtfmonProcessInfo::`vftable';
  }
  else
  {
    v17 = 0LL;
  }
  *((_QWORD *)this + 75) = v17;
  v18 = (char *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v18;
  if ( v18 )
  {
    *((_QWORD *)v18 + 1) = 4LL;
    *((_QWORD *)v18 + 68) = L"SystemCtfmon";
    *((_DWORD *)v18 + 4) = 1;
    *((_WORD *)v18 + 10) = 0;
    *(_QWORD *)v18 = &CSystemCtfmonProcessInfo::`vftable';
  }
  else
  {
    v18 = 0LL;
  }
  *((_QWORD *)this + 76) = v18;
  v19 = (char *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v19;
  if ( v19 )
  {
    *((_QWORD *)v19 + 1) = 5LL;
    *((_QWORD *)v19 + 68) = L"OobeCtfmon";
    *((_DWORD *)v19 + 4) = 1;
    *((_WORD *)v19 + 10) = 0;
    *(_QWORD *)v19 = &COobeCtfmonProcessInfo::`vftable';
  }
  else
  {
    v19 = 0LL;
  }
  *((_QWORD *)this + 77) = v19;
  v20 = WPP_GLOBAL_Control;
  v21 = 6LL;
  do
  {
    if ( !*(_QWORD *)v12 )
    {
      v7 = 0;
      if ( v20 != (struct _GUID *)&WPP_GLOBAL_Control && (v20[1].Data4[4] & 4) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v20[1].Data1,
          18LL,
          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          "PENSERVICE_CServiceModule::Init");
        v20 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
      {
        v26 = "Failed to allocate ProcessInfo.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v22,
          byte_180043C8B,
          v23,
          v24,
          (const unsigned __int16 **)&v26);
        v20 = WPP_GLOBAL_Control;
      }
    }
    v12 = (_OWORD *)((char *)v12 + 8);
    --v21;
  }
  while ( v21 );
  InitializeSListHead((PSLIST_HEADER)this + 39);
  if ( a3 >= 2 && !wcscmp_0(v27[1], L"TriggerStarted") )
    *((_DWORD *)this + 22) = 1;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      19LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  return v7;
}
