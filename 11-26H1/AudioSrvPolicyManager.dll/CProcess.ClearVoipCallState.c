/*
 * XREFs of ?ClearVoipCallState@CProcess@@QEAAXXZ
 * Callers:
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callees:
 *     ?VoipCallStateChanged@CApplication@@QEAAXH@Z
 */

void __fastcall CProcess::ClearVoipCallState(CProcess *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 128);
  if ( v1 > 0 )
  {
    CApplication::VoipCallStateChanged(*((CApplication **)this + 28), -v1);
    *((_DWORD *)this + 128) = 0;
  }
}
