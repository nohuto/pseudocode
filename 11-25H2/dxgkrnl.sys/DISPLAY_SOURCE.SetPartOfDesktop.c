/*
 * XREFs of ?SetPartOfDesktop@DISPLAY_SOURCE@@QEAAXE@Z
 * Callers:
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 * Callees:
 *     ?DecrementDesktopVidPnCount@DXGSESSIONDATA@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 */

void __fastcall DISPLAY_SOURCE::SetPartOfDesktop(DISPLAY_SOURCE *this, char a2)
{
  DXGGLOBAL *Global; // rax
  volatile signed __int32 *SessionData; // rax

  if ( (*((_BYTE *)this + 762) != 0) != (a2 != 0) )
  {
    *((_BYTE *)this + 762) = a2;
    Global = DXGGLOBAL::GetGlobal();
    SessionData = (volatile signed __int32 *)DXGGLOBAL::GetSessionData(Global);
    if ( a2 )
    {
      _InterlockedIncrement(SessionData + 4632);
    }
    else
    {
      DXGSESSIONDATA::DecrementDesktopVidPnCount((DXGSESSIONDATA *)SessionData);
    }
  }
}
