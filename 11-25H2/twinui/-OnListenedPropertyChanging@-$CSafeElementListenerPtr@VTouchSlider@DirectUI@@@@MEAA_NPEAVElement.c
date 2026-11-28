/*
 * XREFs of ?OnListenedPropertyChanging@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180140C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenedPropertyChanging(__int64 a1)
{
  char result; // al
  __int64 v3; // rcx

  result = 0;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
