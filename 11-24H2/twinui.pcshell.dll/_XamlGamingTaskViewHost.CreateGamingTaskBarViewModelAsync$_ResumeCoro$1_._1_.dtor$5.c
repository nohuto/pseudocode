/*
 * XREFs of _XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_ResumeCoro$1_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 */

void __fastcall XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync__ResumeCoro_1_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a2 + 208) + 88LL;
  v2 = **(_QWORD **)(a2 + 112);
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 208) + 88LL;
  *(_QWORD *)(a2 + 128) = v2;
  **(_QWORD **)(a2 + 120) = *(_QWORD *)(a2 + 128);
  *(_QWORD *)(a2 + 136) = *(_QWORD *)(a2 + 208) + 88LL;
  *(_QWORD *)(a2 + 144) = **(_QWORD **)(a2 + 136);
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a2 + 144));
}
