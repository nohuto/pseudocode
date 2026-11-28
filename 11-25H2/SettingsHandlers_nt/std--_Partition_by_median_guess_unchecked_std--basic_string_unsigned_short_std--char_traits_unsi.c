/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180137B58
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180138874 (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180136D0C (std--_Guess_median_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x18013AB70 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int128 **__fastcall std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 **a1,
        unsigned __int64 a2,
        __int128 *a3)
{
  __int128 *v3; // r13
  __int128 *v4; // r12
  __int128 *v5; // rdi
  __int128 *v6; // rsi
  __int64 v7; // rbx
  __int128 *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int128 *v20; // r14
  __int128 *v21; // r15
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  bool v30; // zf
  __int128 *v31; // r12
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rax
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
  _BYTE v52[32]; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v53[32]; // [rsp+58h] [rbp-51h] BYREF
  __int128 *v54; // [rsp+78h] [rbp-31h]
  __int128 **v55; // [rsp+80h] [rbp-29h]
  _BYTE v56[32]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v57[88]; // [rsp+A8h] [rbp-1h] BYREF

  v3 = a3;
  v54 = a3;
  v4 = (__int128 *)a2;
  v55 = a1;
  v5 = (__int128 *)(a2 + 32 * ((__int64)((__int64)a3 - a2) >> 6));
  std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    a2,
    (__int64)v5,
    (__int64)(a3 - 2));
  v6 = v5 + 2;
  if ( v4 < v5 )
  {
    do
    {
      v7 = std::wstring::wstring((__int64)v56, (__int64)v5);
      v8 = v5 - 2;
      v9 = std::wstring::wstring((__int64)v57, (__int64)(v5 - 2));
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v10, v9, v7) )
        break;
      v11 = std::wstring::wstring((__int64)v52, (__int64)(v5 - 2));
      v12 = std::wstring::wstring((__int64)v53, (__int64)v5);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, v12, v11) )
        break;
      v5 -= 2;
    }
    while ( v4 < v8 );
  }
  while ( v6 < v3 )
  {
    v14 = std::wstring::wstring((__int64)v53, (__int64)v5);
    v15 = std::wstring::wstring((__int64)v52, (__int64)v6);
    if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v16, v15, v14) )
      break;
    v17 = std::wstring::wstring((__int64)v57, (__int64)v6);
    v18 = std::wstring::wstring((__int64)v56, (__int64)v5);
    if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v19, v18, v17) )
      break;
    v6 += 2;
  }
  v20 = v6;
  v21 = v5;
  while ( 1 )
  {
    if ( v20 < v3 )
    {
      v22 = std::wstring::wstring((__int64)v53, (__int64)v20);
      v23 = std::wstring::wstring((__int64)v52, (__int64)v5);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v24, v23, v22) )
        goto LABEL_40;
      v25 = std::wstring::wstring((__int64)v53, (__int64)v5);
      v26 = std::wstring::wstring((__int64)v52, (__int64)v20);
      if ( !(unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v27, v26, v25) )
      {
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
        goto LABEL_40;
      }
    }
    v30 = v21 == v4;
    if ( v21 > v4 )
    {
      v31 = v21 - 2;
      do
      {
        v32 = std::wstring::wstring((__int64)v53, (__int64)v5);
        v33 = std::wstring::wstring((__int64)v52, (__int64)v31);
        if ( !(unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v34, v33, v32) )
        {
          v35 = std::wstring::wstring((__int64)v53, (__int64)v31);
          v36 = std::wstring::wstring((__int64)v52, (__int64)v5);
          if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v37, v36, v35) )
            break;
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
      while ( a2 < (unsigned __int64)v21 );
      v3 = v54;
      v4 = (__int128 *)a2;
      v30 = v21 == (__int128 *)a2;
    }
    if ( v30 )
      break;
    v21 -= 2;
    if ( v20 == v3 )
    {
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
    else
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
LABEL_40:
      v20 += 2;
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
    goto LABEL_40;
  }
  result = v55;
  *v55 = v5;
  result[1] = v6;
  return result;
}
