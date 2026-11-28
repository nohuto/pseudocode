/*
 * XREFs of ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x1802E82E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801999F8 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::CopyTo(
        CIStreamAdapter *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_7066dd0f05d133a0820bef218904ca03_Traceguids);
  return 2147500033LL;
}
