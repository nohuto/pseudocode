/*
 * XREFs of ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1801BFAD0
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF2E0 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??4?$PODArray@VInst@Prog@re2@@@re2@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A4810 (--4-$PODArray@VInst@Prog@re2@@@re2@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1801A4DB0 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ?ConfigurePrefixAccel@Prog@re2@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x1801A59C0 (-ConfigurePrefixAccel@Prog@re2@@QEAAXAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A6090 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x1801A7960 (-Optimize@Prog@re2@@QEAAXXZ.c)
 *     ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x1801B6030 (-RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Prog *__fastcall re2::Compiler::Finish(re2::Compiler *this, struct re2::Regexp *a2)
{
  struct re2::Prog *result; // rax
  _DWORD *v5; // rcx
  const struct std::nothrow_t *v6; // rdx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v14[2]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  if ( *((_BYTE *)this + 64) )
    return 0LL;
  v5 = (_DWORD *)*((_QWORD *)this + 7);
  if ( !v5[2] && !v5[3] )
    *((_DWORD *)this + 24) = 1;
  re2::PODArray<re2::Prog::Inst>::operator=(v5 + 28, (int *)this + 20);
  *(_DWORD *)(*((_QWORD *)this + 7) + 16LL) = *((_DWORD *)this + 24);
  re2::Prog::Optimize(*((re2::Prog **)this + 7));
  re2::Prog::Flatten(*((re2::Prog **)this + 7));
  re2::Prog::ComputeByteMap(*((re2::Prog **)this + 7));
  if ( !*(_BYTE *)(*((_QWORD *)this + 7) + 2LL) )
  {
    *(_OWORD *)v14 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v14[0]) = 0;
    if ( re2::Regexp::RequiredPrefixForAccel((char *)a2, v14, v13) )
      re2::Prog::ConfigurePrefixAccel(*((_QWORD *)this + 7), (char *)v14, v13[0]);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v6 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 1);
      v7 = v14[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v6 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 40);
        v7 = (void *)*((_QWORD *)v14[0] - 1);
        if ( (unsigned __int64)((char *)v14[0] - (char *)v7 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v7, v6);
          __debugbreak();
        }
      }
      operator delete(v7, v6);
    }
  }
  v8 = *((_QWORD *)this + 13);
  v9 = *((_QWORD *)this + 7);
  if ( v8 > 0 )
  {
    v10 = *(int *)(v9 + 16);
    v11 = v8 - (8 * v10 + 440);
    if ( *(_QWORD *)(v9 + 96) )
      v11 -= 2 * v10;
    v12 = 0LL;
    if ( v11 >= 0 )
      v12 = v11;
    *(_QWORD *)(v9 + 144) = v12;
  }
  else
  {
    *(_QWORD *)(v9 + 144) = 0x100000LL;
  }
  result = (struct re2::Prog *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
