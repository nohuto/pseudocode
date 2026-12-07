/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callees:
 *     ?_Begin_capture_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@I@Z
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z
 *     ?_Do_noncapture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
        __int64 a1,
        __int64 a2)
{
  int *v2; // rbx
  int v3; // eax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int8 v8; // dl
  int v10; // edx
  __int64 v11; // rdi

  ++*(_DWORD *)(a1 + 28);
  v2 = (int *)(a1 + 124);
  v3 = *(_DWORD *)(a1 + 128);
  if ( (v3 & 0x8000000) == 0 && *v2 == 41 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 5u);
    __debugbreak();
  }
  if ( (v3 & 0x20) == 0 || *v2 != 63 )
  {
    if ( (*(_DWORD *)(a1 + 112) & 0x200) == 0 )
    {
      v10 = *(_DWORD *)(a1 + 24) + 1;
      *(_DWORD *)(a1 + 24) = v10;
      v11 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_capture_group(
              a1 + 64,
              v10);
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(a1 + 64, v11);
      std::vector<bool>::resize((unsigned __int64 *)(a1 + 32), (unsigned int)(*(_DWORD *)(a1 + 24) + 1));
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * ((unsigned __int64)*(unsigned int *)(v11 + 32) >> 5)) |= 1 << (*(_BYTE *)(v11 + 32) & 0x1F);
      goto LABEL_16;
    }
LABEL_14:
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_noncapture_group(a1);
LABEL_16:
    --*(_DWORD *)(a1 + 28);
    return 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
    (unsigned __int16 **)a1,
    a2);
  v5 = *v2;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
    (unsigned __int16 **)a1,
    v6);
  switch ( v5 )
  {
    case ':':
      goto LABEL_14;
    case '!':
      v8 = 1;
      break;
    case '=':
      v8 = 0;
      break;
    default:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 0xEu);
      __debugbreak();
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(a1, v8);
  --*(_DWORD *)(a1 + 28);
  return 0;
}
