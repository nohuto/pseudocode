/*
 * XREFs of ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFSIconOverlayManager::_InitializeReservedOverlays(CFSIconOverlayManager *this)
{
  unsigned int v1; // edi
  int *v2; // rbx
  __int64 v3; // rcx
  __int64 i; // rsi
  __int64 v5; // rax

  v1 = 0;
  v2 = &dword_18075D844;
  do
  {
    *v2 = Shell_GetStockImageIndex((unsigned int)*(v2 - 1));
    for ( i = 0LL; i < 48; i += 8LL )
    {
      v5 = Global_WindowsStorage_Untyped_rgshil(v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v5) + 40LL))(
        *(_QWORD *)(i + v5),
        (unsigned int)*v2,
        (unsigned int)v2[1]);
    }
    ++v1;
    v2 += 4;
  }
  while ( v1 < 4 );
  return 0LL;
}
