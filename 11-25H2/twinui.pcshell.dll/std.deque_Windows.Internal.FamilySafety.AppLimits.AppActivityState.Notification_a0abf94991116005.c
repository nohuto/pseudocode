/*
 * XREFs of ?_Tidy@?$deque@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@V?$allocator@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@V?$allocator@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@QEAA@XZ
 *     ?Stop@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Tidy(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // rdi
  void *v5; // rcx

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( !v2 )
    {
      break;
    }
    std::wstring::_Tidy_deallocate(*(void ***)(*(_QWORD *)(a1 + 8)
                                             + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (*(_QWORD *)(a1 + 24) - 1LL + v2))));
    if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
    {
      *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    v4 = *(_QWORD *)(a1 + 16);
    while ( v4 )
    {
      --v4;
      v5 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v4);
      if ( v5 )
      {
        std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x28);
      }
    }
    std::_Deallocate<16,0>(*(void **)(a1 + 8), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a1 + 16)));
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
}
