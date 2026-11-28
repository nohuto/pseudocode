/*
 * XREFs of ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x18025CCC8
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x180251BAC (-OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x180254158 (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180254410 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x180255634 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180257398 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

void __fastcall CCDBurn::_SetStatus(CCDBurn *this, unsigned int a2, __int64 a3)
{
  int v4; // eax
  HWND v5; // rcx
  int v6; // [rsp+20h] [rbp-18h]
  LPCWSTR lpString; // [rsp+50h] [rbp+18h] BYREF

  lpString = 0LL;
  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
         v6,
         (char *)&lpString);
  v5 = (HWND)*((_QWORD *)this + 87);
  if ( v4 < 0 )
  {
    SetDlgItemTextW(v5, 14680, &pszStart);
  }
  else
  {
    SetDlgItemTextW(v5, 14680, lpString);
    LocalFree((HLOCAL)lpString);
  }
}
