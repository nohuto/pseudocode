/*
 * XREFs of ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ @ 0x18023087C
 * Callers:
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801DDF54 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderContentsInfo::CreateSizeThread(CFolderContentsInfo *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    if ( !*((_DWORD *)this + 163) )
      SHCreateThread(CFolderContentsInfo::s_SizeThreadProc, this, 8u, SizeThread_AddRefCallBack);
  }
}
