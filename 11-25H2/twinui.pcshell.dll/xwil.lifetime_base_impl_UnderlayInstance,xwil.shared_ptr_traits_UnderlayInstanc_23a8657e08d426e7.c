/*
 * XREFs of ??4ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAAAEAV012@$$QEAV012@@Z
 * Callers:
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?ReleaseLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXPEB_W@Z
 */

__int64 __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  if ( a1 != a2 )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      v4 = *(_QWORD *)a1;
      if ( v4 )
      {
        v5 = *(_QWORD *)(a1 + 16);
        if ( v5 )
        {
          xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ReleaseLock(v4, v5);
        }
      }
    }
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)a1, (HSTRING_HEADER *)a2);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 24);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_BYTE *)(a2 + 24) = 0;
  }
  return a1;
}
