/*
 * XREFs of ?erase@?$vector@UIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@@2@@Z
 * Callers:
 *     ?GetAndRemoveIntendedHotKeySnapInfo@HotkeyHandler@@AEAA?AUIntendedHotKeySnapInfo@1@PEAUHWND__@@@Z
 * Callees:
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 */

_QWORD *__fastcall std::vector<HotkeyHandler::IntendedHotKeySnapInfo>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  char *v3; // r12
  char *v4; // rbp
  __int64 v8; // r14
  _QWORD *result; // rax

  v3 = *(char **)(a1 + 8);
  v4 = (char *)(a3 + 56);
  if ( (char *)(a3 + 56) != v3 )
  {
    v8 = a3 + 24;
    do
    {
      Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((__int64 *)(v8 - 24), v4);
      *(_OWORD *)(v8 - 16) = *(_OWORD *)(v8 + 40);
      *(_DWORD *)v8 = *(_DWORD *)(v8 + 56);
      *(_DWORD *)(v8 + 4) = *(_DWORD *)(v8 + 60);
      *(_OWORD *)(v8 + 8) = *(_OWORD *)(v8 + 64);
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)(v8 + 24), (__int64 *)(v8 + 80));
      v4 += 56;
      v8 += 56LL;
    }
    while ( v4 != v3 );
  }
  HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)(*(_QWORD *)(a1 + 8) - 56LL));
  *(_QWORD *)(a1 + 8) -= 56LL;
  result = a2;
  *a2 = a3;
  return result;
}
