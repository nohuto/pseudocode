/*
 * XREFs of ??1?$vector@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _DisplayMonitorInfoSyncComponent::DisplayMonitorInfoSyncComponent_::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>::~vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>(
        __int64 a1)
{
  volatile signed __int32 **v1; // rbx
  volatile signed __int32 **v3; // rsi

  v1 = *(volatile signed __int32 ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(volatile signed __int32 ***)(a1 + 8);
    while ( v1 != v3 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close(v1 + 1);
      v1 += 14;
    }
    std::_Deallocate<16,0>(
      *(void **)a1,
      (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
