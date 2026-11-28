/*
 * XREFs of wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___ @ 0x180155404
 * Callers:
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1800E2A14 (-DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___(
        __int64 a1)
{
  LSTATUS v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( **(_BYTE **)a1 )
    {
      v1 = Common::RegistryKey::DeleteValue(*(HKEY **)(a1 + 8), **(const unsigned __int16 ***)(a1 + 16));
      if ( v1 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x98,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v1);
    }
  }
}
