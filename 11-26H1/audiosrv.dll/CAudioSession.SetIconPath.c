/*
 * XREFs of ?SetIconPath@CAudioSession@@UEAAJPEBGPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4252136761@@@details@wil@@QEAA_NXZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::SetIconPath(CAudioSession *this, unsigned __int16 *a2, const struct _GUID *a3)
{
  const struct _GUID *v3; // r12
  CAudioSession *v5; // rsi
  int v6; // edi
  unsigned __int16 **v7; // r14
  __int64 result; // rax
  int *v10; // rbx
  int *v11; // rbx
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 **v13; // [rsp+28h] [rbp-60h]
  ATL::CAtlException *v14; // [rsp+30h] [rbp-58h] BYREF
  ATL::CAtlException *v15; // [rsp+38h] [rbp-50h] BYREF
  void **v16; // [rsp+40h] [rbp-48h] BYREF
  CAudioSession *v17; // [rsp+48h] [rbp-40h]
  unsigned __int16 *v18; // [rsp+50h] [rbp-38h]
  const struct _GUID *v19; // [rsp+58h] [rbp-30h]

  v3 = a3;
  v5 = this;
  v6 = 0;
  v7 = (unsigned __int16 **)((char *)this + 256);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_4252136761>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_4252136761>::GetImpl'::`2'::impl) )
  {
    v13 = v7;
    if ( !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                          v7,
                          (__int64)a2) )
    {
      goto LABEL_7;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)v5 + 7);
    v12 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 280);
    v6 = 0;
    try
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)v7, a2);
    }
    catch ( ATL::CAtlException *v15 )
    {
      v11 = (int *)v15;
      if ( *(_DWORD *)v15 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v5 = this;
      v3 = a3;
      v6 = *v11;
      v7 = v13;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v12);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v5 + 8LL))(v5);
      v16 = &CAudioSessionIconPathChanged::`vftable';
      v17 = v5;
      v18 = *v7;
      v19 = v3;
      CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
        (LPCRITICAL_SECTION)((char *)v5 + 432),
        (void (__fastcall ***)(_QWORD, void **))&v16);
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v5 + 16LL))(v5);
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  v13 = v7;
  EnterCriticalSection((LPCRITICAL_SECTION)v5 + 7);
  v12 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 280);
  if ( !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                        v7,
                        (__int64)a2) )
  {
LABEL_10:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v12);
    goto LABEL_7;
  }
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)v7, a2);
  }
  catch ( ATL::CAtlException *v14 )
  {
    v10 = (int *)v14;
    if ( *(_DWORD *)v14 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v6 = *v10;
    if ( *v10 >= 0 )
    {
      v5 = this;
      v3 = a3;
      v7 = v13;
      goto LABEL_9;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v12);
LABEL_6:
    AudSrvTraceLoggingErrorHelper("CAudioSession::SetIconPath", 380, v6);
LABEL_7:
    result = (unsigned int)v6;
  }
LABEL_9:
  (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v5 + 8LL))(v5);
  v16 = &CAudioSessionIconPathChanged::`vftable';
  v17 = v5;
  v18 = *v7;
  v19 = v3;
  CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
    (LPCRITICAL_SECTION)((char *)v5 + 432),
    (void (__fastcall ***)(_QWORD, void **))&v16);
  (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v5 + 16LL))(v5);
  goto LABEL_10;
}
