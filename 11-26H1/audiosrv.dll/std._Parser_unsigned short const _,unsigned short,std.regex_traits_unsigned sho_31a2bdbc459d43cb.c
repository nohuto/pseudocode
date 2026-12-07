/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callees:
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z
 *     ?_Do_capture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Do_noncapture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int *v4; // rdi
  int v5; // eax
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned __int8 v12; // dl

  ++a1[7];
  v4 = a1 + 31;
  v5 = a1[32];
  if ( (v5 & 0x8000000) == 0 && *v4 == 41 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error((__int64)a1, 5u);
    JUMPOUT(0x180150D23LL);
  }
  if ( (v5 & 0x20) == 0 || *v4 != 63 )
  {
    if ( (a1[28] & 0x200) == 0 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_capture_group((__int64)a1);
      goto LABEL_14;
    }
LABEL_12:
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_noncapture_group((__int64)a1);
LABEL_14:
    --a1[7];
    return 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((__int64)a1, a2, a3, a4);
  v7 = *v4;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((__int64)a1, v8, v9, v10);
  switch ( v7 )
  {
    case ':':
      goto LABEL_12;
    case '!':
      v12 = 1;
      break;
    case '=':
      v12 = 0;
      break;
    default:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v11, 0xEu);
      __debugbreak();
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(
    (__int64)a1,
    v12);
  --a1[7];
  return 0;
}
