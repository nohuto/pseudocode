/*
 * XREFs of std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??$_Move_backward_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r15
  _OWORD *v6; // r12
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _OWORD *v10; // rcx
  __int64 v11; // r13
  _QWORD *i; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  char v15; // al
  _QWORD v17[4]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v18[4]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp+7h] BYREF

  if ( a1 != a2 )
  {
    v4 = a1 + 32;
    if ( a1 + 32 != a2 )
    {
      v5 = a1;
      do
      {
        v6 = (_OWORD *)v4;
        std::wstring::wstring((__int64)v19, v4);
        v7 = std::wstring::wstring(v18, a1);
        v8 = std::wstring::wstring(v17, (__int64)v19);
        if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v9, (__int64)v8, (__int64)v7) )
        {
          std::_Move_backward_unchecked<std::wstring *,std::wstring *>(a1, v4, (_OWORD *)(v5 + 64));
          v10 = (_OWORD *)a1;
        }
        else
        {
          v11 = v5;
          for ( i = std::wstring::wstring(v17, v5); ; i = std::wstring::wstring(v17, v11) )
          {
            v13 = std::wstring::wstring(v18, (__int64)v19);
            v15 = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v14, (__int64)v13, (__int64)i);
            v10 = v6;
            if ( !v15 )
            {
              break;
            }
            std::wstring::operator=(v6, v11);
            v6 = (_OWORD *)v11;
            v11 -= 32LL;
          }
        }
        std::wstring::operator=(v10, (__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v19);
        v4 += 32LL;
        v5 += 32LL;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
