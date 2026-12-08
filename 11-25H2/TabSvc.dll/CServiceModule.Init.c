/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcReworkHibernation@@@details@wil@@QEAA_NXZ
 *     _tlgKeywordOn
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     wcscmp_0
 *     WPP_SF_s
 *     WPP_SF_sS
 */

__int64 __fastcall CServiceModule::Init(
        CServiceModule *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // zf
  _OWORD *v12; // rsi
  int v13; // eax
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rax
  WPP_TRACE_CONTROL_BLOCK *v20; // r10
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  const char *v26; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 **v27; // [rsp+88h] [rbp+20h]

  v27 = a4;
  v26 = (const char *)a2;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x10u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v6->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sS(
      v6->Logger,
      0x11u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::Init",
      L"TextInputManagementService");
  }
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabSvcReworkHibernation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabSvcReworkHibernation>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 832) = 0;
  }
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)this + 160, 0LL);
  v11 = *((_DWORD *)this + 160) == 3;
  *((_DWORD *)this + 8) = 16;
  *((_DWORD *)this + 9) = 1;
  v12 = (_OWORD *)((char *)this + 576);
  v13 = 192;
  if ( !v11 )
  {
    v13 = 128;
  }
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
  v14 = (unsigned __int16 *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = (const char *)v14;
  if ( v14 )
  {
    *((_QWORD *)v14 + 1) = 0LL;
    *((_QWORD *)v14 + 68) = L"TabTip";
    *((_DWORD *)v14 + 4) = 1;
    v14[10] = 0;
    *(_QWORD *)v14 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)v12 = v14;
  v15 = (unsigned __int16 *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = (const char *)v15;
  if ( v15 )
  {
    *((_QWORD *)v15 + 1) = 1LL;
    *((_QWORD *)v15 + 68) = L"OobeTabtip";
    *((_DWORD *)v15 + 4) = 1;
    v15[10] = 0;
    *(_QWORD *)v15 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)this + 73) = v15;
  v16 = (unsigned __int16 *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = (const char *)v16;
  if ( v16 )
  {
    *((_QWORD *)v16 + 1) = 2LL;
    *((_QWORD *)v16 + 68) = L"SystemTabtip";
    *((_DWORD *)v16 + 4) = 1;
    v16[10] = 0;
    *(_QWORD *)v16 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v16 = 0LL;
  }
  *((_QWORD *)this + 74) = v16;
  v17 = (unsigned __int16 *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = (const char *)v17;
  if ( v17 )
  {
    *((_QWORD *)v17 + 1) = 3LL;
    *((_QWORD *)v17 + 68) = L"Ctfmon";
    *((_DWORD *)v17 + 4) = 1;
    v17[10] = 0;
    *(_QWORD *)v17 = &CCtfmonProcessInfo::`vftable';
  }
  else
  {
    v17 = 0LL;
  }
  *((_QWORD *)this + 75) = v17;
  v18 = (unsigned __int16 *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = (const char *)v18;
  if ( v18 )
  {
    *((_QWORD *)v18 + 1) = 4LL;
    *((_QWORD *)v18 + 68) = L"SystemCtfmon";
    *((_DWORD *)v18 + 4) = 1;
    v18[10] = 0;
    *(_QWORD *)v18 = &CSystemCtfmonProcessInfo::`vftable';
  }
  else
  {
    v18 = 0LL;
  }
  *((_QWORD *)this + 76) = v18;
  v19 = (unsigned __int16 *)operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = (const char *)v19;
  if ( v19 )
  {
    *((_QWORD *)v19 + 1) = 5LL;
    *((_QWORD *)v19 + 68) = L"OobeCtfmon";
    *((_DWORD *)v19 + 4) = 1;
    v19[10] = 0;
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
      if ( v20 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v20->Flags[0] & 4) != 0 )
      {
        WPP_SF_s(
          v20->Logger,
          0x12u,
          (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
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
  {
    *((_DWORD *)this + 22) = 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  }
  return v7;
}
