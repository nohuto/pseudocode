/*
 * XREFs of ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 * Callers:
 *     ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall ATL::Checked::memcpy_s(ATL::Checked *this, void *a2, const void *a3, void *a4)
{
  if ( a4 )
  {
    if ( !this )
    {
      goto LABEL_7;
    }
    if ( a3 && a2 >= a4 )
    {
      memcpy_0(this, a3, (size_t)a4);
      return;
    }
    memset_0(this, 0, (size_t)a2);
    if ( a3 )
    {
      if ( a2 >= a4 )
      {
LABEL_9:
        ATL::AtlThrowImpl(-2147024809);
      }
      *(_DWORD *)_o__errno(this, a2, a3) = 34;
    }
    else
    {
LABEL_7:
      *(_DWORD *)_o__errno(this, a2, a3) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_9;
  }
}
