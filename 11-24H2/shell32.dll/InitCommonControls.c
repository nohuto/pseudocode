/*
 * XREFs of InitCommonControls
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    v0();
  }
}
