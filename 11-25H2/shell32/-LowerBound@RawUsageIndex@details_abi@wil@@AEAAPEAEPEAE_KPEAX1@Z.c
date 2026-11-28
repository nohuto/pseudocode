/*
 * XREFs of ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x18002FC5C
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800309E0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180233FC6 (_invalid_parameter_noinfo.c)
 *     memcmp_0 @ 0x1805FD9C8 (memcmp_0.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t Size)
{
  wil::details_abi::RawUsageIndex *v5; // rax
  __int64 v6; // rcx
  char v9; // dl
  unsigned __int16 v10; // bp
  unsigned __int8 *v11; // r14
  unsigned __int64 v12; // r15
  unsigned __int8 *v13; // rdi
  unsigned __int8 *v14; // rbx
  unsigned __int16 v15; // ax
  int v16; // ecx
  bool v17; // cc
  char v19; // [rsp+20h] [rbp-88h]
  unsigned __int16 v20; // [rsp+22h] [rbp-86h]
  unsigned __int8 *v21; // [rsp+28h] [rbp-80h]

  v5 = this;
  v6 = *((unsigned __int16 *)this + 3);
  v20 = v6;
  v9 = *((_BYTE *)v5 + 8);
  v10 = 0;
  v19 = v9;
  v11 = 0LL;
  v21 = 0LL;
  while ( a3 )
  {
    v12 = *((_QWORD *)v5 + 4);
    v13 = &a2[*((_QWORD *)v5 + 2) * (a3 >> 1)];
    v14 = v13;
    if ( v9 == 1 )
    {
      v14 = v13 + 2;
    }
    else
    {
      if ( v9 != 2 )
        goto LABEL_8;
      v14 = v13 + 4;
    }
    if ( (unsigned __int64)v14 > v12 )
      goto LABEL_11;
    if ( !v13 )
    {
      *(_DWORD *)_o__errno(v6) = 22;
      invalid_parameter_noinfo();
      v6 = v20;
    }
LABEL_8:
    v10 = v6;
    v15 = v6;
    if ( !(_WORD)v6 )
    {
      if ( (unsigned __int64)(v14 + 2) > v12 )
      {
        v11 = v21;
        goto LABEL_11;
      }
      if ( v14 )
      {
        v10 = *(_WORD *)v14;
        v15 = *(_WORD *)v14;
      }
      else
      {
        v10 = 0;
        *(_DWORD *)_o__errno(v6) = 22;
        invalid_parameter_noinfo();
        v15 = 0;
      }
      v14 += 2;
      v11 = v21;
    }
    if ( (unsigned __int64)&v14[v15] <= v12 )
    {
      v11 = v14;
      v21 = v14;
      v13 = &v14[v15];
    }
LABEL_11:
    if ( Size == v10 )
      v16 = memcmp_0(a4, v11, Size);
    else
      v16 = Size - v10;
    if ( v16 > 0 )
      a3 += -1LL - (a3 >> 1);
    else
      a3 >>= 1;
    v5 = this;
    v17 = v16 <= 0;
    v6 = v20;
    v9 = v19;
    if ( v17 )
      v13 = a2;
    a2 = v13;
  }
  return a2;
}
