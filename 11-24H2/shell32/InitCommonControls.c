/*
 * XREFs of InitCommonControls @ 0x18000D1F4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x18000F06C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804EA304 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_180742AB8;
  if ( qword_180742AB8 == -1 )
  {
    GetProcFromComCtl32(&qword_180742AB8, "InitCommonControls");
    v0 = (void (*)(void))qword_180742AB8;
  }
  if ( v0 )
    v0();
}
