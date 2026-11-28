/*
 * XREFs of ?GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ @ 0x1801C56D0
 * Callers:
 *     ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BEB00 (-GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ @ 0x1801C0F50 (-_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadRightClickZoneSize(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  unsigned int v2; // eax
  bool v3; // zf
  unsigned int v4; // ecx

  switch ( (_DWORD)qword_1803AA5E8 )
  {
    case 0x32:
      return (unsigned int)(HIDWORD(qword_1803AA5E8) != 33) + 3;
    case 0x21:
      v2 = 2;
      v3 = HIDWORD(qword_1803AA5E8) == 25;
      break;
    case 0x19:
      v2 = 1;
      v3 = HIDWORD(qword_1803AA5E8) == 10;
      break;
    default:
      if ( (_DWORD)qword_1803AA5E8 )
        return 4LL;
      else
        return HIDWORD(qword_1803AA5E8) != 0 ? 4 : 0;
  }
  v4 = 4;
  if ( v3 )
    return v2;
  return v4;
}
