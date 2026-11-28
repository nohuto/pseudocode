/*
 * XREFs of ?Commit@CIStreamAdapter@@UEAAJK@Z @ 0x1801A61E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801FC4E4 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::Commit(CIStreamAdapter *this)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_7066dd0f05d133a0820bef218904ca03_Traceguids);
  return 2147500033LL;
}
