/*
 * XREFs of TcpInitializeTemplates
 * Callers:
 *     TcpInitializeNsiObject
 *     TcpSetAllTemplateParameters
 * Callees:
 *     __security_check_cookie
 *     TcpUpdateTemplateParameters
 *     TcpValidateTemplateParameters
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  int v1; // ebx
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-78h]
  __int64 v6; // [rsp+30h] [rbp-68h]
  __int64 v7; // [rsp+40h] [rbp-58h]
  __int64 v8; // [rsp+50h] [rbp-48h]
  int v9; // [rsp+60h] [rbp-38h] BYREF
  __m128i si128; // [rsp+68h] [rbp-30h] BYREF
  int v11; // [rsp+78h] [rbp-20h]

  v11 = 0;
  v1 = 0;
  si128 = 0LL;
  v3 = 0LL;
  do
  {
    result = *(unsigned int *)&byte_140229E1C[v3 + 4];
    *(_OWORD *)((char *)&TcpTemplates + v3) = *(_OWORD *)((char *)&TcpTemplateDefaultValues + v3);
    *(_DWORD *)&word_140233724[v3 / 2 + 6] = result;
    if ( a1 )
    {
      LODWORD(v8) = 0;
      LODWORD(v7) = 0;
      LODWORD(v6) = 20;
      LODWORD(v5) = 4;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v9 = v1;
      v11 = _mm_cvtsi128_si32(si128);
      result = NsiGetAllParameters(0LL, qword_140233268, 26LL, (__int64)&v9, v5, (__int64)&si128, v6, 0LL, v7, 0LL, v8);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters((__int64)&si128);
        if ( (int)result >= 0 )
        {
          result = TcpUpdateTemplateParameters(v1, (__int64)&si128);
        }
      }
    }
    ++v1;
    v3 += 20LL;
  }
  while ( v1 < 5 );
  return result;
}
