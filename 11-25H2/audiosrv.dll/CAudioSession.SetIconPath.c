/*
 * XREFs of ?SetIconPath@CAudioSession@@UEAAJPEBGPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_158496057@@@details@wil@@QEAA_NXZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::SetIconPath(CAudioSession *this, char *a2, const struct _GUID *a3)
{
  const struct _GUID *v3; // r15
  CAudioSession *v5; // rdi
  int v6; // esi
  unsigned __int16 **v7; // r14
  __int64 v8; // r8
  __int64 result; // rax
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rax
  __int64 v12; // r8
  int *v14; // rbx
  int *v15; // rbx
  unsigned __int16 **v16; // [rsp+20h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+28h] [rbp-70h] BYREF
  ATL::CAtlException *v19; // [rsp+30h] [rbp-68h] BYREF
  ATL::CAtlException *v20; // [rsp+38h] [rbp-60h] BYREF
  void **v21; // [rsp+40h] [rbp-58h] BYREF
  void **v22; // [rsp+48h] [rbp-50h] BYREF
  CAudioSession *v23; // [rsp+50h] [rbp-48h]
  unsigned __int16 *v24; // [rsp+58h] [rbp-40h]
  const struct _GUID *v25; // [rsp+60h] [rbp-38h]

  v3 = a3;
  v5 = this;
  v6 = 0;
  v7 = (unsigned __int16 **)((char *)this + 256);
  v16 = (unsigned __int16 **)((char *)this + 256);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_158496057>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_158496057>::GetImpl'::`2'::impl) )
  {
    if ( !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                          v7,
                          (__int64)a2) )
    {
      goto LABEL_7;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)v5 + 7);
    v18 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 280);
    v6 = 0;
    try
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)v7, a2, v12);
    }
    catch ( ATL::CAtlException *v20 )
    {
      v15 = (int *)v20;
      if ( *(_DWORD *)v20 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v5 = this;
      v3 = a3;
      v6 = *v15;
      v7 = v16;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v5 + 8LL))(v5);
      v21 = &CAudioSessionIconPathChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
      v22 = &CAudioSessionIconPathChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
      v23 = v5;
      v24 = *v7;
      v25 = v3;
      CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
        (LPCRITICAL_SECTION)((char *)v5 + 432),
        (void (__fastcall ***)(_QWORD, __int64 *))&v21);
      v21 = &CAudioSessionIconPathChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
      v22 = &CAudioSessionIconPathChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
      v23 = v5;
      v24 = *v7;
      v25 = v3;
      CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
        (__int64)v5 + 496,
        (void (__fastcall ***)(_QWORD, _QWORD))&v22);
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v5 + 16LL))(v5);
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)v5 + 7);
  v18 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 280);
  if ( !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                        v7,
                        (__int64)a2) )
  {
LABEL_10:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
    goto LABEL_7;
  }
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)v7, a2, v8);
  }
  catch ( ATL::CAtlException *v19 )
  {
    v14 = (int *)v19;
    if ( *(_DWORD *)v19 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v6 = *v14;
    if ( *v14 >= 0 )
    {
      v5 = this;
      v3 = a3;
      v7 = v16;
      goto LABEL_9;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
LABEL_6:
    AudSrvTraceLoggingErrorHelper("CAudioSession::SetIconPath", 576, v6);
LABEL_7:
    result = (unsigned int)v6;
  }
LABEL_9:
  (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v5 + 8LL))(v5);
  v10 = *v7;
  v21 = &CAudioSessionIconPathChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
  v22 = &CAudioSessionIconPathChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
  v23 = v5;
  v24 = v10;
  v25 = v3;
  CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
    (LPCRITICAL_SECTION)((char *)v5 + 432),
    (void (__fastcall ***)(_QWORD, __int64 *))&v21);
  v11 = *v7;
  v21 = &CAudioSessionIconPathChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
  v22 = &CAudioSessionIconPathChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
  v23 = v5;
  v24 = v11;
  v25 = v3;
  CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
    (__int64)v5 + 496,
    (void (__fastcall ***)(_QWORD, _QWORD))&v22);
  (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v5 + 16LL))(v5);
  goto LABEL_10;
}
