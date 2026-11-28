/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180091F28
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180091120 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180091ED0 (-Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1800926C0 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18009288C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x18016C638 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x18024A950 (-Allocate@CSizeCountSecureStringResult@@QEAAJK@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802EC210 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803254F0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z @ 0x1803F73E8 (-Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x1804148E8 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x180414BD8 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x1804153E8 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18045E98C (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z @ 0x1804B4820 (-PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180514048 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18057A1AC (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18057A74C (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x18058DC14 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned __int64 a4,
        __int64 a5,
        char **a6)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  char *v9; // rax
  char *v10; // rcx
  unsigned int v11; // ebx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  signed __int64 v14; // r14
  _WORD *v15; // r8
  __int64 v16; // r9
  __int16 v17; // ax
  _WORD *v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rdi

  v6 = a4 + 1;
  v7 = a4;
  *a6 = 0LL;
  if ( a4 + 1 < a4 )
    return (unsigned int)-2147024362;
  *a6 = 0LL;
  if ( !is_mul_ok(v6, 2uLL) )
    return (unsigned int)-2147024362;
  v9 = (char *)CoTaskMemAlloc(2 * v6);
  *a6 = v9;
  v10 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  v11 = 0;
  if ( v6 > 0x7FFFFFFF )
  {
LABEL_25:
    *(_WORD *)v9 = 0;
    return v11;
  }
  if ( v7 >= 0x7FFFFFFF )
  {
    if ( !v6 )
      return v11;
    goto LABEL_25;
  }
  if ( !a3 )
  {
    a3 = &pszStart;
    v7 = 0LL;
  }
  if ( v6 )
  {
    v12 = v7 - v6;
    v13 = v6;
    v14 = (char *)a3 - v9;
    v15 = v9;
    v16 = 0LL;
    do
    {
      if ( !(v12 + v13) )
        break;
      v17 = *(_WORD *)((char *)v15 + v14);
      if ( !v17 )
        break;
      *v15 = v17;
      ++v16;
      ++v15;
      --v13;
    }
    while ( v13 );
    v18 = v15 - 1;
    if ( v13 )
      v18 = v15;
    *v18 = 0;
    v19 = v16 - 1;
    if ( v13 )
      v19 = v16;
    v20 = v6 - v19;
    if ( v13 && v20 > 1 && 2 * v20 > 2 )
      memset_0(&v10[2 * v19 + 2], 0, 2 * v20 - 2);
  }
  return v11;
}
