/*
 * XREFs of ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18030B9B0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030A8A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18030CC00 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18030D100 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030D334 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x18030DC18 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18030CEBC (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     WPP_SF_qddS @ 0x18030DF18 (WPP_SF_qddS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PVOID *__fastcall SharingUI::_ConvertHResultIntoUserMessage(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 a5)
{
  PVOID *result; // rax
  unsigned int *v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // ecx
  unsigned int v12; // ebp
  __int64 v13; // rcx
  const unsigned __int16 *v14; // r8

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    result = (PVOID *)WPP_SF_qddS(*((_QWORD *)WPP_GLOBAL_Control + 12), a2, a3, a1, a3, *(_DWORD *)(a1 + 328), a4);
  }
  if ( a3 )
  {
    v9 = (unsigned int *)&unk_180445C34;
    v10 = -1;
    v11 = 0;
    v12 = 4 * a5;
    do
    {
      if ( a3 == *(v9 - 1) )
      {
        v10 = *v9;
        v12 |= v9[1];
      }
      ++v11;
      v9 += 4;
    }
    while ( v11 < 8 );
    if ( v10 == -1 )
      v10 = 2706;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&Share_ShowErrorUI_Info,
        a3);
    result = (PVOID *)SharingUI::_ReportError(a1, v12, v10, a4);
    v13 = *(_QWORD *)(a1 + 216);
    if ( v13 )
    {
      v14 = (const unsigned __int16 *)a4;
      if ( !a4 )
        v14 = L"SharingUI";
      return (PVOID *)(*(__int64 (__fastcall **)(__int64, _QWORD, const unsigned __int16 *))(*(_QWORD *)v13 + 224LL))(
                        v13,
                        a3,
                        v14);
    }
  }
  return result;
}
