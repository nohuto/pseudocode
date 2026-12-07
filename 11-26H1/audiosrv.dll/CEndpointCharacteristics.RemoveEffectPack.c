/*
 * XREFs of ?RemoveEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5c58fd4b847bc5da4c1ca9421a6d5c12__long_CEndpointCharacteristics___::_Do_call
 * Callees:
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearEffectPackDeviceIdFromFxPropStore@CEndpointCharacteristics@@AEAAXPEAU_GUID@@I@Z
 *     ?ClearEffectPackPropertyKeyIfApplicable@CEndpointCharacteristics@@AEAAXU_GUID@@AEBU_tagpropertykey@@@Z
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 *     ?DisconnectStreamsOnEndpoint@CEndpointCharacteristics@@AEAAXXZ
 *     ?EnsureRwFxPropertyStoreExists@CEndpointCharacteristics@@AEAAJXZ
 *     ?erase@?$vector@V?$shared_ptr@VEffectPack@@@std@@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VEffectPack@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VEffectPack@@@std@@@std@@@std@@@2@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_bc414183c797154fce5cd1ef95241cdc_::_lambda_bc414183c797154fce5cd1ef95241cdc_
 *     memcmp_0
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_EffectPack_________lambda_5633c08dc3eb87d401f8469e9bff1b6c___
 *     wil::details::lambda_call__lambda_5833b941d5662b66898041c6229cdf1d___::_lambda_call__lambda_5833b941d5662b66898041c6229cdf1d___
 *     wil::scope_exit__lambda_bc414183c797154fce5cd1ef95241cdc___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEndpointCharacteristics::RemoveEffectPack(CEndpointCharacteristics *this, struct _GUID *Buf1)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  char *v5; // rdi
  __int128 *v6; // rax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+30h] [rbp-88h] BYREF
  __int64 v13; // [rsp+38h] [rbp-80h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-78h]
  struct _GUID Buf2; // [rsp+50h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v17[40]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v18[4]; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v12 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 320);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 8);
  v16 = v4;
  v5 = (char *)this + 384;
  std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v13, (_QWORD *)this + 48);
  v6 = (__int128 *)lambda_bc414183c797154fce5cd1ef95241cdc_::_lambda_bc414183c797154fce5cd1ef95241cdc_(
                     v18,
                     (__int64)this,
                     (__int64)Buf1,
                     (__int64)&v13,
                     (__int64)&v12);
  wil::scope_exit__lambda_bc414183c797154fce5cd1ef95241cdc___((__int64)v17, v6);
  std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_EffectPack_________lambda_5633c08dc3eb87d401f8469e9bff1b6c___(
    (__int64 **)&Buf2,
    *((__int64 **)this + 45),
    *((__int64 **)this + 46),
    Buf1);
  std::vector<std::shared_ptr<EffectPack>>::erase(
    (__int64)this + 360,
    (__int64 **)&Buf2,
    *(__int64 **)&Buf2.Data1,
    *((__int64 **)this + 46));
  try
  {
    if ( *(_QWORD *)v5 )
    {
      Buf2 = *(struct _GUID *)*(_QWORD *)(*(_QWORD *)v5 + 1568LL);
      if ( !memcmp_0(Buf1, &Buf2, 0x10uLL) )
      {
        Buf2 = *(struct _GUID *)*(_QWORD *)(v13 + 1568);
        CEndpointCharacteristics::ClearEffectPackPropertyKeyIfApplicable(
          this,
          &Buf2,
          &PKEY_AudioEndpoint_UserSelectedEffectPack);
        Buf2 = *(struct _GUID *)*(_QWORD *)(v13 + 1568);
        CEndpointCharacteristics::ClearEffectPackPropertyKeyIfApplicable(
          this,
          &Buf2,
          &PKEY_AudioEndpoint_LastSetEffectPack);
        v7 = CEndpointCharacteristics::DetermineCurrentEffectPack(this);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1502LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v7);
        }
        v8 = CEndpointCharacteristics::EnsureRwFxPropertyStoreExists(this);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1506LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v8);
          wil::details::lambda_call__lambda_5833b941d5662b66898041c6229cdf1d___::_lambda_call__lambda_5833b941d5662b66898041c6229cdf1d___((__int64)v17);
          if ( v14 )
          {
            std::_Ref_count_base::_Decref(v14);
          }
LABEL_9:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
          return v9;
        }
        CEndpointCharacteristics::ClearEffectPackDeviceIdFromFxPropStore(
          this,
          *(struct _GUID **)(*(_QWORD *)(v13 + 1568) + 1320LL),
          *(_DWORD *)(*(_QWORD *)(v13 + 1568) + 1312LL));
        CEndpointCharacteristics::ClearEffectPackDeviceIdFromFxPropStore(
          this,
          *(struct _GUID **)(*(_QWORD *)(v13 + 1568) + 1352LL),
          *(_DWORD *)(*(_QWORD *)(v13 + 1568) + 1344LL));
        CEndpointCharacteristics::ClearEffectPackDeviceIdFromFxPropStore(
          this,
          *(struct _GUID **)(*(_QWORD *)(v13 + 1568) + 1384LL),
          *(_DWORD *)(*(_QWORD *)(v13 + 1568) + 1376LL));
        CEndpointCharacteristics::ClearEffectPackDeviceIdFromFxPropStore(
          this,
          *(struct _GUID **)(*(_QWORD *)(v13 + 1568) + 1416LL),
          *(_DWORD *)(*(_QWORD *)(v13 + 1568) + 1408LL));
        CEndpointCharacteristics::ClearEffectPackDeviceIdFromFxPropStore(
          this,
          *(struct _GUID **)(*(_QWORD *)(v13 + 1568) + 1448LL),
          *(_DWORD *)(*(_QWORD *)(v13 + 1568) + 1440LL));
        CEndpointCharacteristics::DisconnectStreamsOnEndpoint(this);
      }
    }
    v9 = v12;
    wil::details::lambda_call__lambda_5833b941d5662b66898041c6229cdf1d___::_lambda_call__lambda_5833b941d5662b66898041c6229cdf1d___((__int64)v17);
    if ( v14 )
    {
      std::_Ref_count_base::_Decref(v14);
    }
    goto LABEL_9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5F9,
                           (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                           v10);
  }
  return result;
}
