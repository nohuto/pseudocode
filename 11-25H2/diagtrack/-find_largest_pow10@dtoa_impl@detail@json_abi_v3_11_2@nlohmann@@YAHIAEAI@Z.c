/*
 * XREFs of ?find_largest_pow10@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAHIAEAI@Z @ 0x18020F0A0
 * Callers:
 *     ?grisu2_digit_gen@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18020F424 (-grisu2_digit_gen@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::find_largest_pow10(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *this,
        _DWORD *a2,
        unsigned int *a3)
{
  __int64 result; // rax

  if ( (unsigned int)this < 0x3B9ACA00 )
  {
    if ( (unsigned int)this < 0x5F5E100 )
    {
      if ( (unsigned int)this < 0x989680 )
      {
        if ( (unsigned int)this < 0xF4240 )
        {
          if ( (unsigned int)this < 0x186A0 )
          {
            if ( (unsigned int)this < 0x2710 )
            {
              if ( (unsigned int)this < 0x3E8 )
              {
                if ( (unsigned int)this < 0x64 )
                {
                  if ( (unsigned int)this < 0xA )
                  {
                    result = 1LL;
                    *a2 = 1;
                  }
                  else
                  {
                    *a2 = 10;
                    return 2LL;
                  }
                }
                else
                {
                  *a2 = 100;
                  return 3LL;
                }
              }
              else
              {
                *a2 = 1000;
                return 4LL;
              }
            }
            else
            {
              *a2 = 10000;
              return 5LL;
            }
          }
          else
          {
            *a2 = 100000;
            return 6LL;
          }
        }
        else
        {
          *a2 = 1000000;
          return 7LL;
        }
      }
      else
      {
        *a2 = 10000000;
        return 8LL;
      }
    }
    else
    {
      *a2 = 100000000;
      return 9LL;
    }
  }
  else
  {
    *a2 = 1000000000;
    return 10LL;
  }
  return result;
}
