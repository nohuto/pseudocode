/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callees:
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z
 *     __security_check_cookie
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator()
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int128 **a1,
        __int128 *a2,
        char *a3,
        __int64 a4)
{
  __int128 *v6; // rdi
  __int64 v7; // rcx
  __int128 *v8; // rsi
  __int128 *v9; // rbx
  __int128 *v10; // r14
  __int128 *v11; // r15
  __int64 v12; // r13
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  __int128 *v15; // rbx
  bool v16; // zf
  __int128 *v17; // r13
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  __int128 v24; // xmm2
  __int128 v25; // xmm3
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  __int128 **result; // rax
  _BYTE v33[112]; // [rsp+30h] [rbp-59h] BYREF

  v6 = (__int128 *)((char *)a2 + 136 * ((__int64)(0xF0F0F0F0F0F0F0F1uLL * ((a3 - (char *)a2) >> 3)) >> 1));
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
    a2,
    v6,
    (__int128 *)(a3 - 136),
    a4);
  v8 = (__int128 *)((char *)v6 + 136);
  if ( a2 < v6 )
  {
    do
    {
      v9 = (__int128 *)((char *)v6 - 136);
      if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6 - 136, (__int64)v6) )
      {
        break;
      }
      if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6, (__int64)v6 - 136) )
      {
        break;
      }
      v6 = (__int128 *)((char *)v6 - 136);
    }
    while ( a2 < v9 );
  }
  while ( v8 < (__int128 *)a3
       && !lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v8, (__int64)v6)
       && !lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6, (__int64)v8) )
  {
    v8 = (__int128 *)((char *)v8 + 136);
  }
  v10 = v8;
  v11 = v6;
  while ( 1 )
  {
    if ( v10 < (__int128 *)a3 )
    {
      v12 = (__int64)(v8 + 2);
      do
      {
        if ( !lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6, (__int64)v10) )
        {
          if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v10, (__int64)v6) )
          {
            break;
          }
          if ( v8 != v10 )
          {
            v13 = *v8;
            v14 = v8[1];
            *v8 = *v10;
            v8[1] = v10[1];
            *v10 = v13;
            v10[1] = v14;
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
              (__int64)v33,
              v12);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v12, (__int64)(v10 + 2));
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
              (__int64)(v10 + 2),
              (__int64)v33);
            wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v33);
          }
          v8 = (__int128 *)((char *)v8 + 136);
          v12 += 136LL;
        }
        v10 = (__int128 *)((char *)v10 + 136);
      }
      while ( v10 < (__int128 *)a3 );
    }
    v15 = a2;
    v16 = v11 == a2;
    if ( v11 > a2 )
    {
      v17 = (__int128 *)((char *)v11 - 136);
      do
      {
        if ( !lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v17, (__int64)v6) )
        {
          if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v6, (__int64)v17) )
          {
            break;
          }
          v6 = (__int128 *)((char *)v6 - 136);
          if ( v6 != v17 )
          {
            v18 = *v6;
            v19 = v6[1];
            *v6 = *v17;
            v6[1] = v17[1];
            *v17 = v18;
            v17[1] = v19;
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
              (__int64)v33,
              (__int64)(v6 + 2));
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
              (__int64)(v6 + 2),
              (__int64)(v17 + 2));
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
              (__int64)(v17 + 2),
              (__int64)v33);
            wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v33);
            v15 = a2;
          }
        }
        v11 = (__int128 *)((char *)v11 - 136);
        v17 = (__int128 *)((char *)v17 - 136);
      }
      while ( v15 < v11 );
      v16 = v11 == v15;
    }
    if ( v16 )
    {
      break;
    }
    v11 = (__int128 *)((char *)v11 - 136);
    if ( v10 == (__int128 *)a3 )
    {
      v6 = (__int128 *)((char *)v6 - 136);
      if ( v11 != v6 )
      {
        v24 = *v11;
        v25 = v11[1];
        *v11 = *v6;
        v11[1] = v6[1];
        *v6 = v24;
        v6[1] = v25;
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
          (__int64)v33,
          (__int64)(v11 + 2));
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
          (__int64)(v11 + 2),
          (__int64)(v6 + 2));
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
          (__int64)(v6 + 2),
          (__int64)v33);
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v33);
      }
      v8 = (__int128 *)((char *)v8 - 136);
      if ( v6 != v8 )
      {
        v26 = *v6;
        v27 = v6[1];
        *v6 = *v8;
        v6[1] = v8[1];
        *v8 = v26;
        v8[1] = v27;
      }
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        (__int64)v33,
        (__int64)(v6 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
        (__int64)(v6 + 2),
        (__int64)(v8 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(v8 + 2), (__int64)v33);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v33);
    }
    else
    {
      if ( v10 != v11 )
      {
        v28 = *v10;
        v29 = v10[1];
        *v10 = *v11;
        v10[1] = v11[1];
        *v11 = v28;
        v11[1] = v29;
      }
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        (__int64)v33,
        (__int64)(v10 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
        (__int64)(v10 + 2),
        (__int64)(v11 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(v11 + 2), (__int64)v33);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v33);
LABEL_45:
      v10 = (__int128 *)((char *)v10 + 136);
    }
  }
  if ( v10 != (__int128 *)a3 )
  {
    if ( v8 != v10 )
    {
      if ( v6 != v8 )
      {
        v20 = *v6;
        v21 = v6[1];
        *v6 = *v8;
        v6[1] = v8[1];
        *v8 = v20;
        v8[1] = v21;
      }
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        (__int64)v33,
        (__int64)(v6 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
        (__int64)(v6 + 2),
        (__int64)(v8 + 2));
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(v8 + 2), (__int64)v33);
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v33);
    }
    v8 = (__int128 *)((char *)v8 + 136);
    if ( v6 != v10 )
    {
      v22 = *v6;
      v23 = v6[1];
      *v6 = *v10;
      v6[1] = v10[1];
      *v10 = v22;
      v10[1] = v23;
    }
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
      (__int64)v33,
      (__int64)(v6 + 2));
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
      (__int64)(v6 + 2),
      (__int64)(v10 + 2));
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(v10 + 2), (__int64)v33);
    wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v33);
    v6 = (__int128 *)((char *)v6 + 136);
    goto LABEL_45;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
