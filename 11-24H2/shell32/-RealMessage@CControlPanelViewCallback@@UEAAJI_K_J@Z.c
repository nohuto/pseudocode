/*
 * XREFs of ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x1803AA790
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x1803AA2EC (-IsFileDialog@@YAHPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CControlPanelViewCallback::RealMessage(struct IUnknown **this, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v5; // edx
  struct IUnknown *v6; // rax
  const GUID *v7; // rcx
  int StringW; // eax

  switch ( a2 )
  {
    case 16:
      return 0LL;
    case 47:
      return SFVCB_OnAddPropertyPages(0LL, a4);
    case 54:
      StringW = LoadStringW(g_hinst, 0x103Fu, (LPWSTR)a4, a3);
      v5 = 0;
      if ( !StringW )
        return (unsigned int)ResultFromLastError();
      return v5;
    case 59:
      if ( a3 == 1 )
        *(_DWORD *)a4 = 2;
      return 0LL;
    case 63:
      return CPL_BuildHssHelpURL((char *)(a4 + 520));
  }
  if ( a2 != 94 )
  {
    if ( a2 != 100 )
      return 2147500037LL;
    *(_DWORD *)a4 = IsFileDialog(this[6]);
    return 0LL;
  }
  v5 = 0;
  result = 2147500037LL;
  if ( a4 )
  {
    v6 = this[11];
    v7 = &FOLDERTYPEID_ControlPanelClassic;
    if ( LODWORD(v6[15].lpVtbl) )
      v7 = &FOLDERTYPEID_ControlPanelCategory;
    *(GUID *)a4 = *v7;
    return v5;
  }
  return result;
}
