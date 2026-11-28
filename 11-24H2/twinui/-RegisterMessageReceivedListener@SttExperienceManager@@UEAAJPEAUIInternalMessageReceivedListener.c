/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x18034F670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A5B78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A6314 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x18034D074 (--$_Destroy_range@V-$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV-$all.c)
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAV234@AEBV234@@Z @ 0x18034D0AC (--$_Emplace_reallocate@AEBV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsof.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x18034FA34 (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x18034FADC (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        SttExperienceManager *this,
        struct SttInternal::IInternalMessageReceivedListener *a2)
{
  struct SttInternal::IInternalMessageReceivedListener *v2; // rbx
  char v4; // r13
  StoredMessage *v5; // rsi
  __int64 *v6; // rdx
  const char *v7; // r9
  StoredMessage **v8; // r14
  int v9; // eax
  unsigned int v10; // edi
  StoredMessage *v12; // rdi
  StoredMessage *v13; // r15
  char *i; // r14
  int v15; // eax
  unsigned int v16; // r13d
  StoredMessage *v17[2]; // [rsp+40h] [rbp-58h] BYREF
  StoredMessage *v18; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v20; // [rsp+A0h] [rbp+8h]
  struct SttInternal::IInternalMessageReceivedListener *v21; // [rsp+A8h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a2;
  v21 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
  v4 = 0;
  *(_OWORD *)v17 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  wil::EnterCriticalSection(&v22, (_RTL_CRITICAL_SECTION *)this + 5);
  v6 = (__int64 *)*((_QWORD *)this + 20);
  if ( v6 == *((__int64 **)this + 21) )
  {
    try
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> const &>(
        (__int64 **)this + 19,
        v6,
        (__int64 *)&v21);
      v2 = v21;
    }
    catch ( ... )
    {
      v20 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x31F,
              (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
              v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
      if ( v21 )
        (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v21 + 16LL))(v21);
      return v20;
    }
  }
  else
  {
    *v6 = (__int64)v2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
    *((_QWORD *)this + 20) += 8LL;
  }
  if ( *((_QWORD *)this + 20) - *((_QWORD *)this + 19) == 8LL
    && (v8 = (StoredMessage **)((char *)this + 176),
        0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 23) - *((_QWORD *)this + 22)) >> 3)) )
  {
    v4 = 1;
    SttExperienceManager::ResetHideAndCloseTimers((SttExperienceManager *)((char *)this - 128));
    v9 = SttExperienceManager::TriggerHideAndCloseTimers((char *)this - 128);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x328,
        (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
      if ( v2 )
        (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
      return v10;
    }
    if ( v17 == v8 )
    {
      v13 = v17[1];
      v12 = v17[0];
    }
    else
    {
      v12 = *v8;
      v17[0] = *v8;
      *v8 = 0LL;
      v13 = v8[1];
      v17[1] = v13;
      v8[1] = 0LL;
      v5 = v8[2];
      v18 = v5;
      v8[2] = 0LL;
    }
  }
  else
  {
    v12 = v17[0];
    v13 = v17[1];
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
  if ( v4 )
  {
    for ( i = (char *)v12 + 24; i - 24 != (char *)v13; i += 40 )
    {
      v15 = (*(__int64 (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 48LL))(
              v2,
              *((_QWORD *)i - 3),
              *((_QWORD *)i - 2),
              *((_QWORD *)i - 1),
              *(_QWORD *)i,
              *((_DWORD *)i + 2));
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x33B,
          (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          (const char *)(unsigned int)v15);
        if ( v12 )
        {
          std::_Destroy_range<std::allocator<StoredMessage>>(v12, v13);
          std::_Deallocate<16,0>(v12, (struct std::nothrow_t *)(8 * ((v5 - v12) >> 3)));
        }
        if ( v2 )
          (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
        return v16;
      }
    }
  }
  if ( v12 )
  {
    std::_Destroy_range<std::allocator<StoredMessage>>(v12, v13);
    std::_Deallocate<16,0>(v12, (struct std::nothrow_t *)(8 * ((v5 - v12) >> 3)));
  }
  if ( v2 )
    (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
  return 0LL;
}
