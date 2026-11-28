/*
 * XREFs of ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802D5190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDrvExtIconBase::_ExtractW(
        CDrvExtIconBase *this,
        const unsigned __int16 *a2,
        int a3,
        HICON *a4,
        HICON *a5,
        UINT a6)
{
  return SHDefExtractIconW(a2, a3, 4u, a4, a5, a6);
}
