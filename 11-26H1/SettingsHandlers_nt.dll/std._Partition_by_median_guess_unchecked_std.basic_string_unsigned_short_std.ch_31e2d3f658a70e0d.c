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
        __int128 *a3)
{
  __int128 *v3; // r13
  __int128 *v4; // r12
  __int128 *v5; // rdi
  __int128 *v6; // rsi
  _QWORD *v7; // rbx
  __int128 *v8; // r14
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int128 *v20; // r14
  __int128 *v21; // r15
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rbx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  bool v30; // zf
  __int128 *v31; // r12
  _QWORD *v32; // rbx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rbx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int128 v38; // xmm2
  __int128 v39; // xmm3
  __int128 v40; // xmm2
  __int128 v41; // xmm3
  __int128 v42; // xmm2
  __int128 v43; // xmm3
  __int128 v44; // xmm2
  __int128 v45; // xmm3
  __int128 v46; // xmm2
  __int128 v47; // xmm3
  __int128 v48; // xmm2
  __int128 v49; // xmm3
  __int128 **result; // rax
  _QWORD v52[4]; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v53[4]; // [rsp+58h] [rbp-51h] BYREF
  __int128 *v54; // [rsp+78h] [rbp-31h]
  __int128 **v55; // [rsp+80h] [rbp-29h]
  _QWORD v56[4]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v57[11]; // [rsp+A8h] [rbp-1h] BYREF

  v3 = a3;
  v54 = a3;
  v4 = a2;
  v55 = a1;
  v5 = &a2[2 * (((char *)a3 - (char *)a2) >> 6)];
  std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    a2,
    v5,
    a3 - 2);
  v6 = v5 + 2;
  if ( v4 < v5 )
  {
    do
    {
      v7 = std::wstring::wstring(v56, (__int64)v5);
      v8 = v5 - 2;
      v9 = std::wstring::wstring(v57, (__int64)(v5 - 2));
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v10, (__int64)v9, (__int64)v7) )
      {
        break;
      }
      v11 = std::wstring::wstring(v52, (__int64)(v5 - 2));
      v12 = std::wstring::wstring(v53, (__int64)v5);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, (__int64)v12, (__int64)v11) )
      {
        break;
      }
      v5 -= 2;
    }
    while ( v4 < v8 );
  }
  while ( v6 < v3 )
  {
    v14 = std::wstring::wstring(v53, (__int64)v5);
    v15 = std::wstring::wstring(v52, (__int64)v6);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v16, (__int64)v15, (__int64)v14) )
    {
      break;
    }
    v17 = std::wstring::wstring(v57, (__int64)v6);
    v18 = std::wstring::wstring(v56, (__int64)v5);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v19, (__int64)v18, (__int64)v17) )
    {
      break;
    }
    v6 += 2;
  }
  v20 = v6;
  v21 = v5;
  while ( 1 )
  {
    while ( v20 < v3 )
    {
      v22 = std::wstring::wstring(v53, (__int64)v20);
      v23 = std::wstring::wstring(v52, (__int64)v5);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v24, (__int64)v23, (__int64)v22) )
      {
        goto LABEL_16;
      }
      v25 = std::wstring::wstring(v53, (__int64)v5);
      v26 = std::wstring::wstring(v52, (__int64)v20);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v27, (__int64)v26, (__int64)v25) )
      {
        break;
      }
      if ( v6 != v20 )
      {
        v28 = *v6;
        v29 = v6[1];
        *v6 = *v20;
        v6[1] = v20[1];
        *v20 = v28;
        v20[1] = v29;
      }
      v6 += 2;
LABEL_16:
      v20 += 2;
    }
    v30 = v21 == v4;
    if ( v21 > v4 )
    {
      v31 = v21 - 2;
      do
      {
        v32 = std::wstring::wstring(v53, (__int64)v5);
        v33 = std::wstring::wstring(v52, (__int64)v31);
        if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v34, (__int64)v33, (__int64)v32) )
        {
          v35 = std::wstring::wstring(v53, (__int64)v31);
          v36 = std::wstring::wstring(v52, (__int64)v5);
          if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v37, (__int64)v36, (__int64)v35) )
          {
            break;
          }
          v5 -= 2;
          if ( v5 != v31 )
          {
            v38 = *v5;
            v39 = v5[1];
            *v5 = *v31;
            v5[1] = v31[1];
            *v31 = v38;
            v31[1] = v39;
          }
        }
        v21 -= 2;
        v31 -= 2;
      }
      while ( a2 < v21 );
      v3 = v54;
      v4 = a2;
      v30 = v21 == a2;
    }
    if ( v30 )
    {
      break;
    }
    v21 -= 2;
    if ( v20 != v3 )
    {
      if ( v20 != v21 )
      {
        v48 = *v20;
        v49 = v20[1];
        *v20 = *v21;
        v20[1] = v21[1];
        *v21 = v48;
        v21[1] = v49;
      }
      goto LABEL_16;
    }
    v5 -= 2;
    if ( v21 != v5 )
    {
      v44 = *v21;
      v45 = v21[1];
      *v21 = *v5;
      v21[1] = v5[1];
      *v5 = v44;
      v5[1] = v45;
    }
    v6 -= 2;
    if ( v5 != v6 )
    {
      v46 = *v5;
      v47 = v5[1];
      *v5 = *v6;
      v5[1] = v6[1];
      *v6 = v46;
      v6[1] = v47;
    }
  }
  if ( v20 != v3 )
  {
    if ( v6 != v20 && v5 != v6 )
    {
      v40 = *v5;
      v41 = v5[1];
      *v5 = *v6;
      v5[1] = v6[1];
      *v6 = v40;
      v6[1] = v41;
    }
    v6 += 2;
    if ( v5 != v20 )
    {
      v42 = *v5;
      v43 = v5[1];
      *v5 = *v20;
      v5[1] = v20[1];
      *v20 = v42;
      v20[1] = v43;
    }
    v5 += 2;
    goto LABEL_16;
  }
  result = v55;
  *v55 = v5;
  result[1] = v6;
  return result;
}
