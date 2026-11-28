/*
 * XREFs of ?GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ @ 0x18021FFE8
 * Callers:
 *     ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18021A1E0 (-GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ @ 0x18021C788 (-_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadRightClickZoneSize(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  unsigned int v2; // eax
  bool v3; // zf
  unsigned int v4; // ecx

  switch ( dword_180420808 )
  {
    case 50:
      return (unsigned int)(dword_18042080C != 33) + 3;
    case 33:
      v2 = 2;
      v3 = dword_18042080C == 25;
      break;
    case 25:
      v2 = 1;
      v3 = dword_18042080C == 10;
      break;
    default:
      if ( dword_180420808 )
        return 4LL;
      else
        return dword_18042080C != 0 ? 4 : 0;
  }
  v4 = 4;
  if ( v3 )
    return v2;
  return v4;
}
