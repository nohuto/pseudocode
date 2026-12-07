/*
 * XREFs of GetUTF32
 * Callers:
 *     punycode_encode
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUTF32(unsigned __int16 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (unsigned __int16)(*a1 + 10240) <= 0x7FFu )
  {
    return (unsigned int)a1[1] + (((_DWORD)result - 55287) << 10);
  }
  return result;
}
