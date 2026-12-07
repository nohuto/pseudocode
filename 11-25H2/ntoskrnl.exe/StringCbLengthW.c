/*
 * XREFs of StringCbLengthW
 * Callers:
 *     PfVerifyScenarioBuffer
 *     sub_140AD48C8
 *     sub_140ADADF0
 *     sub_140ADB3D4
 *     sub_140ADD054
 *     sub_140ADE2F4
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rdx
  __int64 v5; // rax
  size_t i; // r8
  HRESULT v7; // ecx

  v3 = cbMax >> 1;
  v5 = 0LL;
  if ( psz && v3 <= 0x7FFFFFFF )
  {
    for ( i = v3; i; --i )
    {
      if ( !*psz )
      {
        break;
      }
      ++psz;
    }
    v7 = i == 0 ? 0x80070057 : 0;
    v5 = (v3 - i) & -(__int64)(i != 0);
  }
  else
  {
    v7 = -2147024809;
  }
  if ( pcbLength )
  {
    if ( v7 < 0 )
    {
      *pcbLength = 0LL;
    }
    else
    {
      *pcbLength = 2 * v5;
    }
  }
  return v7;
}
