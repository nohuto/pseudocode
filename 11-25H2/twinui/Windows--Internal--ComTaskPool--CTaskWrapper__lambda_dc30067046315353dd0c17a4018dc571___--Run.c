/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571___::Run @ 0x18012F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x1801307E0 (-_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z.c)
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc30067046315353dd0c17a4018dc571___::Run(
        __int64 a1)
{
  ScreenShooter::_SaveToFile((ScreenShooter *)a1, *(HBITMAP *)(a1 + 16), *(const unsigned __int16 **)(a1 + 24));
  return DeleteObject(*(HGDIOBJ *)(a1 + 16));
}
