/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer @ 0x180256B04
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180255EF0 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180255FE0 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x18025A74C (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     McTemplateU0zz_EtwEventWriteTransfer @ 0x18025BFA8 (McTemplateU0zz_EtwEventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_1804C61D8;
  v6 = 0;
  if ( qword_1804C61D8 )
  {
    *(_QWORD *)UserData = qword_1804C61D8;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EtwEventWriteTransfer(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
