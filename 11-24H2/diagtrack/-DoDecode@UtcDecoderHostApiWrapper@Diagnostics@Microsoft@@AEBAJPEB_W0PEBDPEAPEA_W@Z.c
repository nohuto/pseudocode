/*
 * XREFs of ?DoDecode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEBAJPEB_W0PEBDPEAPEA_W@Z @ 0x1801978EC
 * Callers:
 *     ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x1801923FC (-Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::DoDecode(
        Microsoft::Diagnostics::UtcDecoderHostApiWrapper *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const char *a4,
        wchar_t **a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180388590, 0, 0LL, *(_QWORD *)this, a2, a3, a4, a5);
}
