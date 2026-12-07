/*
 * XREFs of ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 * Callers:
 *     ?RemoveAt@?$CSimpleMap@PEAU_SEB_RPC_PUBLISH_DATA@@PEAXV?$CSimpleMapEqualHelper@PEAU_SEB_RPC_PUBLISH_DATA@@PEAX@ATL@@@ATL@@QEAAHH@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     memmove_s_0
 */

void __fastcall ATL::Checked::memmove_s(ATL::Checked *this, rsize_t a2, const void *a3, rsize_t a4)
{
  errno_t v4; // eax

  v4 = memmove_s_0(this, a2, a3, a4);
  if ( v4 && v4 != 80 )
  {
    if ( v4 != 12 )
    {
      if ( v4 != 22 && v4 != 34 )
      {
        ATL::AtlThrowImpl(-2147467259);
      }
      ATL::AtlThrowImpl(-2147024809);
    }
    ATL::AtlThrowImpl(-2147024882);
  }
}
