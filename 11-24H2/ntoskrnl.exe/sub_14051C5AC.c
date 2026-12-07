/*
 * XREFs of sub_14051C5AC
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_14050D740
 *     sub_14051C694
 *     sub_14051D798
 *     sub_140BECA04
 *     sub_140BF8ECC
 *     sub_140BFA610
 * Callees:
 *     KeGuardDispatchICall
 */

unsigned __int8 __fastcall sub_14051C5AC(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 i; // rdx
  unsigned __int8 result; // al
  unsigned __int8 j; // cl
  _DWORD v8[10]; // [rsp+20h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(a1 + 1024))(a2, a3, v8);
  for ( i = 0LL; i < 4; ++i )
  {
    *(_DWORD *)(a4 + 4 * i) = v8[i] ^ v8[i + 4];
  }
  result = *(_BYTE *)(a4 + 15);
  for ( j = result; ; j ^= result )
  {
    result >>= 7;
    if ( !result )
    {
      break;
    }
  }
  *(_BYTE *)(a4 + 15) = j & 0x7F;
  return result;
}
