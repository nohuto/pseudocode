/*
 * XREFs of ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z @ 0x180164634
 * Callers:
 *     ?SetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180163EE0 (-SetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z @ 0x180024EE0 (--$getline@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@YAAEAV-$basic_istream@GU-$char_traits@G.c)
 *     ??0?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18003B190 (--0-$basic_istringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV-$basic_string@G.c)
 *     ??_D?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x18003C8A0 (--_D-$basic_istringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_one_at_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180058158 (--$_Emplace_one_at_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vect.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::splitDelimitedString(_QWORD *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  _BYTE v6[240]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v7; // [rsp+110h] [rbp+10h] BYREF
  __int64 v8; // [rsp+120h] [rbp+20h]
  __int64 v9; // [rsp+128h] [rbp+28h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>((__int64)v6, a2);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 7LL;
  LOWORD(v7) = 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
           (__int64)v6,
           (__int64 *)&v7,
           32);
    if ( !(unsigned __int8)std::ios_base::operator bool(v4 + *(int *)(*(_QWORD *)v4 + 4LL)) || v3 >= 6 )
      break;
    if ( v8 )
    {
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>((__int64)a1, (__int64)&v7);
      ++v3;
    }
  }
  std::wstring::_Tidy_deallocate((void **)&v7);
  std::basic_istringstream<unsigned short>::`vbase destructor'((__int64)v6);
  return a1;
}
