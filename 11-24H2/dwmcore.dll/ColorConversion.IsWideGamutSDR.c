/*
 * XREFs of ?IsWideGamutSDR@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     <none>
 */

bool __fastcall ColorConversion::IsWideGamutSDR(enum DXGI_COLOR_SPACE_TYPE a1)
{
  const wchar_t *v1; // rax

  v1 = L"\x1B";
  do
  {
    if ( *(_DWORD *)v1 == a1 )
    {
      break;
    }
    v1 += 2;
  }
  while ( v1 != (const wchar_t *)&unk_1803C1C8C );
  return v1 != (const wchar_t *)&unk_1803C1C8C;
}
