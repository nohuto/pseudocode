/*
 * XREFs of ?GetValue@CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled *this)
{
  return (unsigned __int8)(dword_1803AA5F4 & 4) >> 2;
}
