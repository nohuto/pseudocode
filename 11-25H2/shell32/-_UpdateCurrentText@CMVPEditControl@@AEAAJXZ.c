/*
 * XREFs of ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180420570
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18041AFC0 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18041C310 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18041DAD0 (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x18041DFAC (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18041EA10 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18041F604 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18041F850 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x18041F9FC (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1804202A4 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804206C8 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180074FD8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CMVPEditControl::_UpdateCurrentText(CMVPEditControl *this)
{
  int v2; // esi
  int WindowTextLengthW; // eax
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // eax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
  v5 = *((_DWORD *)this + 156);
  v6 = WindowTextLengthW + 1;
  if ( v6 <= v5 )
    goto LABEL_4;
  v8 = 0LL;
  v5 = v6 + 64;
  v2 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, v6 + 64, &v8);
  if ( v2 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 77));
    *((_QWORD *)this + 77) = v8;
    *((_DWORD *)this + 156) = v5;
LABEL_4:
    GetWindowTextW(*((HWND *)this + 44), *((LPWSTR *)this + 77), v5);
  }
  return (unsigned int)v2;
}
