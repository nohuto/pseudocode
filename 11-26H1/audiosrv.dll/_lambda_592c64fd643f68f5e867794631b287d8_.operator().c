/*
 * XREFs of _lambda_592c64fd643f68f5e867794631b287d8_::operator()
 * Callers:
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_592c64fd643f68f5e867794631b287d8_::operator()(_RTL_CRITICAL_SECTION **a1)
{
  int DebugInfo; // ebx
  _RTL_CRITICAL_SECTION *v3; // rbx
  const char *DebugInfo_low; // r9
  unsigned int v5; // r14d
  _QWORD *v6; // r15
  _QWORD *p_Type; // rbx
  __int128 v8; // kr00_16
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // esi
  _DWORD *v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v14; // rdx
  __int64 v15; // rdx
  _RTL_CRITICAL_SECTION *v16; // rbx
  const char *v17; // r9
  _RTL_CRITICAL_SECTION *v19; // rsi
  _QWORD *v20; // rbx
  _RTL_CRITICAL_SECTION *v21; // rcx
  struct EffectPack **v22; // rdx
  int v23; // eax
  unsigned int v24; // [rsp+48h] [rbp-29h] BYREF
  _DWORD v25[3]; // [rsp+4Ch] [rbp-25h] BYREF
  struct _GUID Buf2; // [rsp+58h] [rbp-19h] BYREF
  PROPVARIANT lpsz; // [rsp+68h] [rbp-9h] BYREF
  struct _GUID Buf1; // [rsp+88h] [rbp+17h] BYREF
  struct _GUID v29; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( CEndpointCharacteristics::AreEnhancementsEnabled((CEndpointCharacteristics *)*a1) )
  {
    memset(&lpsz, 0, sizeof(lpsz));
    LODWORD(a1[1]->DebugInfo) = (*(__int64 (__fastcall **)(ULONG_PTR, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)(*a1)[1].SpinCount + 40LL))(
                                  (*a1)[1].SpinCount,
                                  &PKEY_AudioEndpoint_UserSelectedEffectPack,
                                  &lpsz);
    DebugInfo = (int)a1[1]->DebugInfo;
    if ( DebugInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1786LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)DebugInfo);
LABEL_29:
      PropVariantClear(&lpsz);
      return (unsigned int)DebugInfo;
    }
    if ( lpsz.vt == 31 && CLSIDFromString(lpsz.bstrVal, (LPCLSID)a1[2]) >= 0 )
    {
      Buf2 = *(struct _GUID *)&a1[2]->DebugInfo;
      v3 = a1[1];
      LODWORD(v3->DebugInfo) = CEndpointCharacteristics::SetCurrentEffectPackInternal(*a1, &Buf2);
      DebugInfo_low = (const char *)LODWORD(a1[1]->DebugInfo);
      if ( (int)DebugInfo_low >= 0 )
      {
LABEL_28:
        DebugInfo = 0;
        goto LABEL_29;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1800LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        DebugInfo_low);
    }
    v5 = 0;
    v6 = *(_QWORD **)&(*a1)[9].LockCount;
    p_Type = &(*a1)[9].DebugInfo->Type;
    if ( p_Type != v6 )
    {
      v8 = PKEY_FX_EffectPack_Schema_V1;
      do
      {
        v9 = *(_QWORD *)(*p_Type + 1568LL);
        if ( *(_BYTE *)(v9 + 1917) )
        {
          v10 = *(_QWORD *)(v9 + 1936) - v8;
          if ( !v10 )
          {
            v10 = *(_QWORD *)(v9 + 1944) - *((_QWORD *)&v8 + 1);
          }
          v11 = *(_DWORD *)(v9 + 1952) + 10000;
          if ( v10 )
          {
            v11 = *(_DWORD *)(v9 + 1952);
          }
          v12 = *(_DWORD **)&(*a1)[207].LockCount;
          if ( v11 >= v5 )
          {
            if ( *v12 > 5u )
            {
              v24 = v5;
              v25[0] = v11;
              v29 = *(struct _GUID *)v9;
              *(_QWORD *)&Buf2.Data1 = &v29;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (__int64)v12,
                byte_1801BD69D,
                *((__int64 *)&v8 + 1),
                v8,
                (__int64 *)&Buf2,
                (__int64)v25,
                (__int64)&v24);
            }
            std::shared_ptr<EffectPack>::operator=(a1[3], p_Type);
            v5 = v11;
            goto LABEL_21;
          }
          if ( *v12 > 5u )
          {
            v25[0] = v5;
            v24 = v11;
            Buf1 = *(struct _GUID *)v9;
            *(_QWORD *)&Buf2.Data1 = &Buf1;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v12,
              byte_1801BD610,
              *((__int64 *)&v8 + 1),
              v8,
              (__int64 *)&Buf2,
              (__int64)&v24,
              (__int64)v25);
LABEL_21:
            v8 = PKEY_FX_EffectPack_Schema_V1;
          }
        }
        p_Type += 2;
      }
      while ( p_Type != v6 );
    }
    if ( !a1[3]->DebugInfo )
    {
      v13 = *a1;
      v14 = (*a1)[10].DebugInfo;
      if ( v14 )
      {
        v15 = *(_QWORD *)&v14[32].EntryCount;
        if ( *(_QWORD *)(v15 + 1920) != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
          || *(_QWORD *)(v15 + 1928) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
        {
          Buf1 = *(struct _GUID *)(v15 + 1920);
          v16 = a1[1];
          LODWORD(v16->DebugInfo) = CEndpointCharacteristics::SetCurrentEffectPackInternal(v13, &Buf1);
          v17 = (const char *)LODWORD(a1[1]->DebugInfo);
          if ( (int)v17 >= 0 )
          {
            goto LABEL_28;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1877LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            v17);
        }
      }
    }
    PropVariantClear(&lpsz);
  }
  v19 = a1[3];
  if ( !v19->DebugInfo )
  {
    v20 = &(*a1)[9].DebugInfo->Type;
    if ( *(_QWORD *)&(*a1)[9].LockCount - (_QWORD)v20 == 16LL )
    {
      Buf1 = *(struct _GUID *)*(_QWORD *)(*v20 + 1568LL);
      if ( !memcmp_0(&Buf1, &CLSID_VOCAAudioEffectPackID, 0x10uLL) )
      {
        std::shared_ptr<EffectPack>::operator=(v19, v20);
      }
    }
  }
  v21 = a1[3];
  if ( !v21->DebugInfo )
  {
    std::shared_ptr<EffectPack>::operator=(v21, &(*a1)[10].DebugInfo);
  }
  v22 = (struct EffectPack **)a1[3];
  if ( *v22 )
  {
    v23 = CEndpointCharacteristics::SetCurrentEffectPackInternal(*a1, v22);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1907LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v23);
    }
  }
  return 0LL;
}
