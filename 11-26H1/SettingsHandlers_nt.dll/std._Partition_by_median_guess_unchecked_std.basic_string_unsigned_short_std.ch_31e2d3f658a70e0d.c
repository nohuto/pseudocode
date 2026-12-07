/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 *     std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 */

// Hidden C++ exception states: #wind=2
__int128 **__fastcall std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 **a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 *v4; // r13
  __int128 *v5; // r12
  __int128 *v6; // rdi
  __int128 *v7; // rsi
  _QWORD *v8; // rbx
  __int128 *v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int128 *v21; // r14
  __int128 *v22; // r15
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  bool v31; // zf
  __int128 *v32; // r12
  _QWORD *v33; // rbx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // rbx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm2
  __int128 v42; // xmm3
  __int128 v43; // xmm2
  __int128 v44; // xmm3
  __int128 v45; // xmm2
  __int128 v46; // xmm3
  __int128 v47; // xmm2
  __int128 v48; // xmm3
  __int128 v49; // xmm2
  __int128 v50; // xmm3
  __int128 **result; // rax
  _QWORD v53[4]; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v54[4]; // [rsp+58h] [rbp-51h] BYREF
  __int128 *v55; // [rsp+78h] [rbp-31h]
  __int128 **v56; // [rsp+80h] [rbp-29h]
  _QWORD v57[4]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v58[11]; // [rsp+A8h] [rbp-1h] BYREF

  v4 = a3;
  v55 = a3;
  v5 = a2;
  v56 = a1;
  v6 = &a2[2 * (((char *)a3 - (char *)a2) >> 6)];
  std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    a2,
    v6,
    a3 - 2,
    a4);
  v7 = v6 + 2;
  if ( v5 < v6 )
  {
    do
    {
      v8 = std::wstring::wstring(v57, (__int64)v6);
      v9 = v6 - 2;
      v10 = std::wstring::wstring(v58, (__int64)(v6 - 2));
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v11, (__int64)v10, (__int64)v8) )
      {
        break;
      }
      v12 = std::wstring::wstring(v53, (__int64)(v6 - 2));
      v13 = std::wstring::wstring(v54, (__int64)v6);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v14, (__int64)v13, (__int64)v12) )
      {
        break;
      }
      v6 -= 2;
    }
    while ( v5 < v9 );
  }
  while ( v7 < v4 )
  {
    v15 = std::wstring::wstring(v54, (__int64)v6);
    v16 = std::wstring::wstring(v53, (__int64)v7);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v17, (__int64)v16, (__int64)v15) )
    {
      break;
    }
    v18 = std::wstring::wstring(v58, (__int64)v7);
    v19 = std::wstring::wstring(v57, (__int64)v6);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v20, (__int64)v19, (__int64)v18) )
    {
      break;
    }
    v7 += 2;
  }
  v21 = v7;
  v22 = v6;
  while ( 1 )
  {
    while ( v21 < v4 )
    {
      v23 = std::wstring::wstring(v54, (__int64)v21);
      v24 = std::wstring::wstring(v53, (__int64)v6);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v25, (__int64)v24, (__int64)v23) )
      {
        goto LABEL_16;
      }
      v26 = std::wstring::wstring(v54, (__int64)v6);
      v27 = std::wstring::wstring(v53, (__int64)v21);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v28, (__int64)v27, (__int64)v26) )
      {
        break;
      }
      if ( v7 != v21 )
      {
        v29 = *v7;
        v30 = v7[1];
        *v7 = *v21;
        v7[1] = v21[1];
        *v21 = v29;
        v21[1] = v30;
      }
      v7 += 2;
LABEL_16:
      v21 += 2;
    }
    v31 = v22 == v5;
    if ( v22 > v5 )
    {
      v32 = v22 - 2;
      do
      {
        v33 = std::wstring::wstring(v54, (__int64)v6);
        v34 = std::wstring::wstring(v53, (__int64)v32);
        if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v35, (__int64)v34, (__int64)v33) )
        {
          v36 = std::wstring::wstring(v54, (__int64)v32);
          v37 = std::wstring::wstring(v53, (__int64)v6);
          if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v38, (__int64)v37, (__int64)v36) )
          {
            break;
          }
          v6 -= 2;
          if ( v6 != v32 )
          {
            v39 = *v6;
            v40 = v6[1];
            *v6 = *v32;
            v6[1] = v32[1];
            *v32 = v39;
            v32[1] = v40;
          }
        }
        v22 -= 2;
        v32 -= 2;
      }
      while ( a2 < v22 );
      v4 = v55;
      v5 = a2;
      v31 = v22 == a2;
    }
    if ( v31 )
    {
      break;
    }
    v22 -= 2;
    if ( v21 != v4 )
    {
      if ( v21 != v22 )
      {
        v49 = *v21;
        v50 = v21[1];
        *v21 = *v22;
        v21[1] = v22[1];
        *v22 = v49;
        v22[1] = v50;
      }
      goto LABEL_16;
    }
    v6 -= 2;
    if ( v22 != v6 )
    {
      v45 = *v22;
      v46 = v22[1];
      *v22 = *v6;
      v22[1] = v6[1];
      *v6 = v45;
      v6[1] = v46;
    }
    v7 -= 2;
    if ( v6 != v7 )
    {
      v47 = *v6;
      v48 = v6[1];
      *v6 = *v7;
      v6[1] = v7[1];
      *v7 = v47;
      v7[1] = v48;
    }
  }
  if ( v21 != v4 )
  {
    if ( v7 != v21 && v6 != v7 )
    {
      v41 = *v6;
      v42 = v6[1];
      *v6 = *v7;
      v6[1] = v7[1];
      *v7 = v41;
      v7[1] = v42;
    }
    v7 += 2;
    if ( v6 != v21 )
    {
      v43 = *v6;
      v44 = v6[1];
      *v6 = *v21;
      v6[1] = v21[1];
      *v21 = v43;
      v21[1] = v44;
    }
    v6 += 2;
    goto LABEL_16;
  }
  result = v56;
  *v56 = v6;
  result[1] = v7;
  return result;
}
