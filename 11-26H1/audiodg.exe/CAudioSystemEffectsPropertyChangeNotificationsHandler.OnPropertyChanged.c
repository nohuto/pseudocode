/*
 * XREFs of ?OnPropertyChanged@CAudioSystemEffectsPropertyChangeNotificationsHandler@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0008_0002@@U_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetPropertyStore@CAudioSystemEffectsPropertyChangeNotificationsHandler@@AEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0008_0002@@PEAPEAUIPropertyStore@@@Z
 *     ?QueueNotification@CAPOProcessingHostObject@@QEAAXAEAV?$shared_ptr@UAPO_NOTIFICATION@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     std::shared_ptr_APO_NOTIFICATION_::shared_ptr_APO_NOTIFICATION__APO_NOTIFICATION__lambda_85047e2bad8138a68b398125f6a33026__0_
 */

__int64 __fastcall CAudioSystemEffectsPropertyChangeNotificationsHandler::OnPropertyChanged(
        __int64 a1,
        int a2,
        __int64 a3)
{
  void *v6; // rax
  __int64 v7; // r8
  _DWORD *v8; // rbx
  __int64 v9; // rcx
  int PropertyStore; // eax
  unsigned int v11; // edi
  int v12; // eax
  __int64 **i; // rbx
  void *v15; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v16; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  LOBYTE(v7) = 0;
  std::shared_ptr_APO_NOTIFICATION_::shared_ptr_APO_NOTIFICATION__APO_NOTIFICATION__lambda_85047e2bad8138a68b398125f6a33026__0_(
    &v15,
    (__int64)v6,
    v7);
  v8 = v15;
  if ( v15 )
  {
    memset_0(v15, 0, 0x48uLL);
    *v8 = 3;
    v8[8] = a2;
    v9 = *(_QWORD *)(a1 + 80);
    *((_QWORD *)v8 + 1) = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    PropertyStore = CAudioSystemEffectsPropertyChangeNotificationsHandler::GetPropertyStore(
                      (__int64 *)(a1 - 8),
                      a2,
                      (_QWORD *)v8 + 5);
    v11 = PropertyStore;
    if ( PropertyStore < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        125LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectspropertychangenotificationshandler.cpp",
        (const char *)(unsigned int)PropertyStore);
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
      }
      return v11;
    }
    else
    {
      v12 = *(_DWORD *)(a3 + 16);
      *((_OWORD *)v8 + 1) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v8 + 3) = *(_OWORD *)a3;
      v8[16] = v12;
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
      for ( i = *(__int64 ***)(a1 + 168); i; i = (__int64 **)*i )
      {
        CAPOProcessingHostObject::QueueNotification((_RTL_CRITICAL_SECTION *)i[1], (__int64 *)&v15);
      }
      if ( a1 != -88 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
      }
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      118LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectspropertychangenotificationshandler.cpp",
      (const char *)0x8007000ELL);
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
    return 2147942414LL;
  }
}
