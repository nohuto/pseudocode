/*
 * XREFs of ?AddInterface@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAJVCDuckingNotification@@@Z
 * Callers:
 *     ?AddDuckingNotification@CDuckingManager@@UEAAJPEBGK_K@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAVCDuckingNotification@@H@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@AEAAPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAU23@AEAVCDuckingNotification@@$$QEAH@Z
 *     ??$construct@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@AEAVCDuckingNotification@@H@?$_Default_allocator_traits@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@SAXAEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@1@QEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@AEAVCDuckingNotification@@$$QEAH@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CDuckingNotification@@QEAA@XZ
 *     ??8@YA_NAEAVCDuckingNotification@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockedList_UniqueValuesOnly<CDuckingNotification,0>::AddInterface(
        __int64 a1,
        CDuckingNotification *a2)
{
  unsigned int *v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rcx
  volatile int *v7; // rdx
  const char *v8; // r9
  __int64 result; // rax
  volatile int *v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-20h] BYREF
  CDuckingNotification *v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  v12 = (_RTL_CRITICAL_SECTION *)a1;
  v4 = *(unsigned int **)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 40);
  try
  {
    while ( (unsigned int *)v5 != v4 )
    {
      if ( operator==(v5, (__int64)a2) )
      {
        ++*(_DWORD *)(v6 + 56);
        goto LABEL_9;
      }
      v5 = v6 + 64;
    }
    LODWORD(v11) = 1;
    if ( v4 == *(unsigned int **)(a1 + 56) )
    {
      std::vector<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>::_Emplace_reallocate<CDuckingNotification &,int>(
        a1 + 40,
        v4,
        a2,
        (int *)&v11);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>::construct<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry,CDuckingNotification &,int>(
        v5,
        (CDuckingNotification *)v4,
        a2,
        (int *)&v11,
        v11);
      *(_QWORD *)(a1 + 48) += 64LL;
    }
LABEL_9:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v12);
    CDuckingNotification::~CDuckingNotification(a2, v7);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v11) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x85,
                     (__int64)"onecoreuap\\internal\\avcore\\inc\\audiocore\\LockedList.h",
                     v8);
    CDuckingNotification::~CDuckingNotification(v13, v10);
    return (unsigned int)v11;
  }
  return result;
}
