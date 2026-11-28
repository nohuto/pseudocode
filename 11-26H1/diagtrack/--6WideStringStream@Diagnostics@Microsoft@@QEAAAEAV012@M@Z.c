/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180330668
 * Callers:
 *     ??$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBM_N@Z @ 0x1803300AC (--$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(__int16 *Src, float a2)
{
  int v3; // eax
  __int64 v4; // r8
  const char *v5; // r9
  __int128 v7; // [rsp+20h] [rbp-2E8h] BYREF
  wchar_t Buffer[352]; // [rsp+30h] [rbp-2D8h] BYREF

  v3 = swprintf_s(Buffer, 0x15DuLL, L"%f", a2);
  if ( v3 == -1 )
    return Src;
  *(_QWORD *)&v7 = Buffer;
  *((_QWORD *)&v7 + 1) = v3;
  return Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v7, v4, v5);
}
