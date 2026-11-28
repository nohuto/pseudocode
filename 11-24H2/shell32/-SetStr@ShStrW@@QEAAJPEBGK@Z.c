/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180532340
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180070F64 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801F29CC (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18053D238 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C61D8 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetStr(ShStrW *this, const unsigned __int16 *a2, unsigned int a3)
{
  ShStrW::Reset(this);
  return ShStrW::_SetStr(this, a2, a3);
}
