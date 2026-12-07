/*
 * XREFs of ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 * Callers:
 *     ?GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ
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
      goto LABEL_8;
    }
    if ( !a3 || a2 < a4 )
    {
      memset_0(this, 0, (size_t)a2);
      if ( a3 )
      {
        if ( a2 >= a4 )
        {
          goto LABEL_10;
        }
        *(_DWORD *)_o__errno(this, a2, a3) = 34;
LABEL_9:
        invalid_parameter_noinfo();
LABEL_10:
        ATL::AtlThrowImpl(-2147024809);
      }
LABEL_8:
      *(_DWORD *)_o__errno(this, a2, a3) = 22;
      goto LABEL_9;
    }
    memcpy_0(this, a3, (size_t)a4);
  }
}
