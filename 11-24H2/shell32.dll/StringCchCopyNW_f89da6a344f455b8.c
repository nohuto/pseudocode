/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 * Callers:
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z
 *     ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 *     SHParseUserName
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNW(char *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r9
  signed __int64 v6; // r8
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  __int64 result; // rax

  v4 = a2;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( !a2 )
    {
      return result;
    }
LABEL_13:
    *(_WORD *)a1 = 0;
    return result;
  }
  if ( a4 > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    goto LABEL_13;
  }
  v5 = a4 - a2;
  v6 = a3 - a1;
  do
  {
    if ( !(v5 + v4) )
    {
      break;
    }
    v7 = *(_WORD *)&a1[v6];
    if ( !v7 )
    {
      break;
    }
    *(_WORD *)a1 = v7;
    a1 += 2;
    --v4;
  }
  while ( v4 );
  v8 = (unsigned __int16 *)(a1 - 2);
  if ( v4 )
  {
    v8 = (unsigned __int16 *)a1;
  }
  *v8 = 0;
  return v4 == 0 ? 0x8007007A : 0;
}
