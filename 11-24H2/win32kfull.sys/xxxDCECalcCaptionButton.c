/*
 * XREFs of ?xxxDCECalcCaptionButton@@YAXPEAUtagWND@@HPEAG@Z
 * Callers:
 *     xxxDCETrackCaptionButton
 * Callees:
 *     ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 *     AreUserModeMenusEnabled
 *     xxxMNCanClose
 */

void __fastcall xxxDCECalcCaptionButton(struct tagWND *a1, int a2, unsigned __int16 *a3)
{
  __int64 v5; // rdx
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rcx

  *a3 = 0;
  switch ( a2 )
  {
    case 5:
      if ( AreUserModeMenusEnabled() )
      {
        v6 = !Menus::xxxMNCanClose(a1, v5);
      }
      else
      {
        v6 = (unsigned int)xxxMNCanClose((__int64)a1, v5) == 0;
      }
      if ( !v6 )
      {
        *a3 = -4000;
      }
      return;
    case 2:
      v7 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v7 + 30) & 2) == 0 )
      {
        return;
      }
      if ( (*(_BYTE *)(v7 + 31) & 0x20) == 0 )
      {
        *a3 = -4064;
        return;
      }
      goto LABEL_10;
    case 3:
      v8 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v8 + 30) & 1) == 0 )
      {
        return;
      }
      if ( (*(_BYTE *)(v8 + 31) & 1) == 0 )
      {
        *a3 = -4048;
        return;
      }
LABEL_10:
      *a3 = -3808;
      return;
  }
  if ( a2 == 4 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
  {
    *a3 = -3712;
  }
}
