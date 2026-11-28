/*
 * XREFs of ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012BD54
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18010F7D4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall UrlApplyDefaultScheme(const unsigned __int16 *a1, struct ShStrW *this)
{
  const unsigned __int16 *v3; // rbx
  unsigned int v4; // edi

  v3 = a1;
  v4 = 1;
  if ( *(_DWORD *)a1 == 3080239 )
    v3 = a1 + 2;
  if ( (int)ShStrW::SetSize(this, 0x104u) >= 0 && (int)ShStrW::Append(this, L"http://", 0xFFFFFFFF) >= 0 )
    return (unsigned int)ShStrW::Append(this, v3, 0xFFFFFFFF);
  return v4;
}
