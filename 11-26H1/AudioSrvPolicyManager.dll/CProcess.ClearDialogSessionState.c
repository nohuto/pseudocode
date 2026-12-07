/*
 * XREFs of ?ClearDialogSessionState@CProcess@@QEAAXXZ
 * Callers:
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callees:
 *     ?DialogSessionStateChanged@CApplication@@QEAAXH@Z
 */

void __fastcall CProcess::ClearDialogSessionState(CProcess *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 129);
  if ( v1 > 0 )
  {
    CApplication::DialogSessionStateChanged(*((CApplication **)this + 28), -v1);
    *((_DWORD *)this + 129) = 0;
  }
}
