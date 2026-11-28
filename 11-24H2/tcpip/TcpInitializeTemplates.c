/*
 * XREFs of TcpInitializeTemplates @ 0x14014A750
 * Callers:
 *     TcpInitializeNsiObject @ 0x14014A494 (TcpInitializeNsiObject.c)
 *     TcpSetAllTemplateParameters @ 0x14014BD40 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     TcpUpdateTemplateParameters @ 0x14014C448 (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x14014C674 (TcpValidateTemplateParameters.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  int v1; // ebx
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  int v5; // [rsp+60h] [rbp-38h] BYREF
  __m128i si128; // [rsp+68h] [rbp-30h] BYREF
  int v7; // [rsp+78h] [rbp-20h]

  v7 = 0;
  v1 = 0;
  si128 = 0LL;
  v3 = 0LL;
  do
  {
    result = *(unsigned int *)((char *)&unk_140229E20 + v3);
    *(_OWORD *)((char *)&TcpTemplates + v3) = *(_OWORD *)((char *)&TcpTemplateDefaultValues + v3);
    *(_DWORD *)&word_140233724[v3 / 2 + 6] = result;
    if ( a1 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v5 = v1;
      v7 = _mm_cvtsi128_si32(si128);
      result = NsiGetAllParameters(0LL, qword_140233268, 26LL, &v5, 4, &si128, 20, 0LL, 0, 0LL, 0);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters(&si128);
        if ( (int)result >= 0 )
          result = TcpUpdateTemplateParameters((unsigned int)v1, &si128);
      }
    }
    ++v1;
    v3 += 20LL;
  }
  while ( v1 < 5 );
  return result;
}
