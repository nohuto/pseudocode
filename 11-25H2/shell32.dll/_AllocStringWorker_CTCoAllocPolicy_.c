/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z
 *     ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 *     ?Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned __int64 a4,
        int a5,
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
  {
    return (unsigned int)-2147024362;
  }
  *a6 = 0LL;
  if ( !is_mul_ok(v6, 2uLL) )
  {
    return (unsigned int)-2147024362;
  }
  v9 = (char *)CoTaskMemAlloc(2 * v6);
  *a6 = v9;
  v10 = v9;
  if ( !v9 )
  {
    return (unsigned int)-2147024882;
  }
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
    {
      return v11;
    }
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
      {
        break;
      }
      v17 = *(_WORD *)((char *)v15 + v14);
      if ( !v17 )
      {
        break;
      }
      *v15 = v17;
      ++v16;
      ++v15;
      --v13;
    }
    while ( v13 );
    v18 = v15 - 1;
    if ( v13 )
    {
      v18 = v15;
    }
    *v18 = 0;
    v19 = v16 - 1;
    if ( v13 )
    {
      v19 = v16;
    }
    v20 = v6 - v19;
    if ( v13 && v20 > 1 && 2 * v20 > 2 )
    {
      memset_0(&v10[2 * v19 + 2], 0, 2 * v20 - 2);
    }
  }
  return v11;
}
