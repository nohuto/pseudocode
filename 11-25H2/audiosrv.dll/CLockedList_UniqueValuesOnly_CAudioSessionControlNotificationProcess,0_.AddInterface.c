/*
 * XREFs of ?AddInterface@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callers:
 *     ?FinishConstruction@CServerAudioSessionControl@@UEAAJK_NPEAVCAudioSession@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAVCAudioSessionControlNotificationProcess@@H@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@@std@@@std@@AEAAPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAU23@AEAVCAudioSessionControlNotificationProcess@@$$QEAH@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::AddInterface(
        __int64 a1,
        int a2)
{
  _DWORD *v4; // rdx
  _DWORD *i; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  v11 = (_RTL_CRITICAL_SECTION *)a1;
  v4 = *(_DWORD **)(a1 + 48);
  for ( i = *(_DWORD **)(a1 + 40); i != v4; i += 2 )
  {
    if ( *i == a2 )
    {
      ++i[1];
      goto LABEL_8;
    }
  }
  v9 = 1;
  if ( v4 == *(_DWORD **)(a1 + 56) )
  {
    try
    {
      std::vector<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry>>::_Emplace_reallocate<CAudioSessionControlNotificationProcess &,int>(
        (const void **)(a1 + 40),
        v4,
        &v10,
        &v9);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x85,
                             (unsigned int)"avcore\\audiocore\\Include\\LockedList.h",
                             v6);
    }
  }
  else
  {
    *v4 = a2;
    v4[1] = 1;
    *(_QWORD *)(a1 + 48) += 8LL;
  }
LABEL_8:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
  return 0LL;
}
