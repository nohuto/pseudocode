/*
 * XREFs of ?SetDisplayName@CAudioSession@@UEAAJPEBGPEBU_GUID@@_N@Z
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
__int64 __fastcall CAudioSession::SetDisplayName(CAudioSession *this, char *a2, const struct _GUID *a3, char a4)
{
  const struct _GUID *v5; // r14
  CAudioSession *v7; // rdi
  int v8; // esi
  __int64 v9; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  int *v14; // rbx
  int *v15; // rbx
  _RTL_CRITICAL_SECTION *v16; // [rsp+20h] [rbp-78h] BYREF
  ATL::CAtlException *v17; // [rsp+28h] [rbp-70h] BYREF
  ATL::CAtlException *v18; // [rsp+30h] [rbp-68h] BYREF
  void **v19; // [rsp+38h] [rbp-60h] BYREF
  void **v20; // [rsp+40h] [rbp-58h] BYREF
  CAudioSession *v21; // [rsp+48h] [rbp-50h]
  __int64 v22; // [rsp+50h] [rbp-48h]
  const struct _GUID *v23; // [rsp+58h] [rbp-40h]

  v5 = a3;
  v7 = this;
  v8 = 0;
  if ( a4 )
  {
    *((_BYTE *)this + 229) = 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_158496057>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_158496057>::GetImpl'::`2'::impl) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)v7 + 7);
    v16 = (_RTL_CRITICAL_SECTION *)((char *)v7 + 280);
    if ( (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                         (unsigned __int16 **)v7 + 31,
                         (__int64)a2)
      && (a4 || !*((_BYTE *)v7 + 229)) )
    {
      try
      {
        v8 = 0;
        ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)v7 + 31, a2, v9);
      }
      catch ( ATL::CAtlException *v17 )
      {
        v14 = (int *)v17;
        if ( *(_DWORD *)v17 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        v8 = *v14;
        if ( *v14 < 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
LABEL_10:
          AudSrvTraceLoggingErrorHelper("CAudioSession::SetDisplayName", 410, v8);
          return (unsigned int)v8;
        }
        v7 = this;
        v5 = a3;
      }
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v7 + 8LL))(v7);
      v11 = *((_QWORD *)v7 + 31);
      v19 = &CAudioSessionDisplayNameChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
      v20 = &CAudioSessionDisplayNameChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
      v21 = v7;
      v22 = v11;
      v23 = v5;
      CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
        (LPCRITICAL_SECTION)((char *)v7 + 432),
        (void (__fastcall ***)(_QWORD, __int64 *))&v19);
      v12 = *((_QWORD *)v7 + 31);
      v19 = &CAudioSessionDisplayNameChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
      v20 = &CAudioSessionDisplayNameChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
      v21 = v7;
      v22 = v12;
      v23 = v5;
      CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
        (__int64)v7 + 496,
        (void (__fastcall ***)(_QWORD, _QWORD))&v20);
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
    if ( v8 >= 0 )
    {
      return (unsigned int)v8;
    }
    goto LABEL_10;
  }
  if ( (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                       (unsigned __int16 **)v7 + 31,
                       (__int64)a2)
    && (a4 || !*((_BYTE *)v7 + 229)) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)v7 + 7);
    v16 = (_RTL_CRITICAL_SECTION *)((char *)v7 + 280);
    v8 = 0;
    try
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)v7 + 31, a2, v13);
    }
    catch ( ATL::CAtlException *v18 )
    {
      v15 = (int *)v18;
      if ( *(_DWORD *)v18 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v7 = this;
      v5 = a3;
      v8 = *v15;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v7 + 8LL))(v7);
      v19 = &CAudioSessionDisplayNameChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
      v20 = &CAudioSessionDisplayNameChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
      v21 = v7;
      v22 = *((_QWORD *)v7 + 31);
      v23 = v5;
      CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
        (LPCRITICAL_SECTION)((char *)v7 + 432),
        (void (__fastcall ***)(_QWORD, __int64 *))&v19);
      v19 = &CAudioSessionDisplayNameChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
      v20 = &CAudioSessionDisplayNameChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
      v21 = v7;
      v22 = *((_QWORD *)v7 + 31);
      v23 = v5;
      CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
        (__int64)v7 + 496,
        (void (__fastcall ***)(_QWORD, _QWORD))&v20);
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)v8;
    }
    goto LABEL_10;
  }
  return (unsigned int)v8;
}
