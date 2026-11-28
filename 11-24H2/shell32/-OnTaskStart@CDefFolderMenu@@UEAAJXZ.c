/*
 * XREFs of ?OnTaskStart@CDefFolderMenu@@UEAAJXZ @ 0x18026EFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::OnTaskStart(CDefFolderMenu *this)
{
  if ( !*((_DWORD *)this + 309) )
    *((_QWORD *)this + 155) = SetTimer(0LL, 0LL, 0x12Cu, CDefFolderMenu::_TimerProc);
  ++*((_DWORD *)this + 309);
  return 0LL;
}
