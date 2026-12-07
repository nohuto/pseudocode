/*
 * XREFs of ?SignalOnDirty@SFMLOGICALSURFACE@@QEAAJH@Z
 * Callers:
 *     GreSfmRegisterLogicalSurfaceForSignaling
 * Callees:
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 */

__int64 __fastcall SFMLOGICALSURFACE::SignalOnDirty(SFMLOGICALSURFACE *this, int a2)
{
  int v2; // edi
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // rax

  v2 = 0;
  *((_DWORD *)this + 61) = *((_DWORD *)this + 61) & 0xFFFFFFFD | (a2 != 0 ? 2 : 0);
  if ( a2 )
  {
    if ( *((_DWORD *)this + 57) )
    {
      v4 = Gre::Base::Globals(this);
      v2 = SfmTokenArray::TransferTokens(*((_QWORD *)v4 + 529), (__int64)this + 216);
      if ( v2 >= 0 )
      {
        SfmSignalTokenEvent();
      }
    }
  }
  v5 = SFMLOGICALSURFACE::uiCookie(this);
  EtwLogicalSurfEnableDirtyNotificationEvent(*(_QWORD *)this, v5);
  return (unsigned int)v2;
}
