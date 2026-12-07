/*
 * XREFs of ?_SetProgress@CCDBurn@@AEAAXK@Z
 * Callers:
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z
 *     ?Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z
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
