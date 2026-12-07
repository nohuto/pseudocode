/*
 * XREFs of std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     _lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()
 *     std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

__int64 **__fastcall std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v7; // rbx
  FILETIME v8; // rcx
  __int64 *v9; // rdi
  __int64 *v10; // rsi
  __int64 *v11; // rsi
  __int64 *v12; // r14
  bool v13; // zf
  __int64 *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 **result; // rax

  v7 = &a2[((char *)a3 - (char *)a2) >> 4];
  std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
    a2,
    v7,
    a3 - 1,
    a4);
  v9 = v7 + 1;
  if ( a2 < v7 )
  {
    do
    {
      v10 = v7 - 1;
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7 - 1, v7) )
      {
        break;
      }
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7, v7 - 1) )
      {
        break;
      }
      --v7;
    }
    while ( a2 < v10 );
  }
  while ( v9 < a3
       && !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v9, v7)
       && !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7, v9) )
  {
    ++v9;
  }
  v11 = v9;
  v12 = v7;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v11 < a3 )
      {
        if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7, v11) )
        {
          goto LABEL_35;
        }
        if ( !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v11, v7) )
        {
          if ( v9 != v11 )
          {
            v8 = (FILETIME)*v9;
            *v9 = *v11;
            *v11 = (__int64)v8;
          }
          ++v9;
          goto LABEL_35;
        }
      }
      v13 = v12 == a2;
      if ( v12 > a2 )
      {
        v14 = v12 - 1;
        do
        {
          if ( !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v14, v7) )
          {
            if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7, v14) )
            {
              break;
            }
            if ( --v7 != v14 )
            {
              v8 = (FILETIME)*v7;
              *v7 = *v14;
              *v14 = (__int64)v8;
            }
          }
          --v12;
          --v14;
        }
        while ( a2 < v12 );
        v13 = v12 == a2;
      }
      if ( v13 )
      {
        break;
      }
      --v12;
      if ( v11 != a3 )
      {
        v8 = (FILETIME)*v11;
        *v11 = *v12;
        *v12 = (__int64)v8;
        goto LABEL_35;
      }
      if ( v12 != --v7 )
      {
        v16 = *v12;
        *v12 = *v7;
        *v7 = v16;
      }
      v8 = (FILETIME)*v7;
      *v7 = *--v9;
      *v9 = (__int64)v8;
    }
    if ( v11 == a3 )
    {
      break;
    }
    if ( v9 != v11 )
    {
      v15 = *v7;
      *v7 = *v9;
      *v9 = v15;
    }
    v8 = (FILETIME)*v7;
    ++v9;
    *v7++ = *v11;
    *v11 = (__int64)v8;
LABEL_35:
    ++v11;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v9;
  return result;
}
