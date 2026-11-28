/*
 * XREFs of ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x18025959C
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x18024E4CC (-OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z.c)
 *     ?Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z @ 0x18024FA50 (-Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x180250A78 (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180250D30 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x180251F54 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180253CB8 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802580F4 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_SetProgress(CCDBurn *this, unsigned int a2)
{
  HWND DlgItem; // rax

  *((_DWORD *)this + 193) = a2;
  DlgItem = GetDlgItem(*((HWND *)this + 87), 14683);
  SendMessageW(DlgItem, 0x402u, a2, 0LL);
}
