/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@Z
 * Callers:
 *     ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 *     memset_0
 */

void **__fastcall std::string::_Reallocate_grow_by<_lambda_e1befb086ad3257e3f042a63030725f7_,unsigned __int64,char>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        size_t a4)
{
  char *v4; // r14
  char *v7; // r13
  char *v8; // rdi
  void *v9; // rbx
  void *v10; // rax
  void *v11; // r15
  char *v12; // rdi
  void *v13; // rbx

  v4 = (char *)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v4 < a2 )
  {
    std::_Xlen_string();
  }
  v7 = (char *)Src[3];
  v8 = &v4[a2];
  v9 = (void *)std::string::_Calculate_growth((__int64)Src, (__int64)&v4[a2]);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>((unsigned __int64)v9 + 1);
  Src[2] = v8;
  v11 = v10;
  Src[3] = v9;
  v12 = &v4[(_QWORD)v10];
  if ( (unsigned __int64)v7 <= 0xF )
  {
    memcpy_0(v10, Src, (size_t)v4);
    memset_0(v12, 0, a4);
    v12[a4] = 0;
  }
  else
  {
    v13 = *Src;
    memcpy_0(v10, *Src, (size_t)v4);
    memset_0(v12, 0, a4);
    v12[a4] = 0;
    std::_Deallocate<16,0>(v13, (struct std::nothrow_t *)(v7 + 1));
  }
  *Src = v11;
  return Src;
}
