/*
 * XREFs of InitCommonControls @ 0x1800E9924
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800EB79C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F6F04 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_18075DBC8;
  if ( qword_18075DBC8 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DBC8, "InitCommonControls");
    v0 = (void (*)(void))qword_18075DBC8;
  }
  if ( v0 )
    v0();
}
