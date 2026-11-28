/*
 * XREFs of ?Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z @ 0x1802E6BF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180199898 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::Clone(CIStreamAdapter *this, struct IStream **a2)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_7066dd0f05d133a0820bef218904ca03_Traceguids);
  return 2147500033LL;
}
