/*
 * XREFs of ??0?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@PEBGHH@Z
 * Callers:
 *     ??$?0Vpath@filesystem@std@@$0A@@?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@AEBVpath@filesystem@1@HH@Z
 * Callees:
 *     ??$use_facet@V?$codecvt@DDU_Mbstatet@@@std@@@std@@YAAEBV?$codecvt@DDU_Mbstatet@@@0@AEBVlocale@0@@Z
 *     ??1locale@std@@QEAA@XZ
 *     ?_Init@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAAXPEAU_iobuf@@W4_Initfl@12@@Z
 *     ?_Initcvt@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAAXAEBV?$codecvt@DDU_Mbstatet@@@2@@Z
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::fstream::fstream(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  std::locale *v5; // rax
  struct std::_Facet_base *v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = &std::fstream::`vbtable'{for `std::istream'};
  a1[2] = &std::fstream::`vbtable'{for `std::ostream'};
  std::ios::ios((__int64)(a1 + 23));
  std::iostream::basic_iostream<char>((__int64)a1, (__int64)(a1 + 3), 0LL);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::fstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 184;
  v8[0] = a1 + 3;
  std::streambuf::streambuf((__int64)(a1 + 3));
  a1[3] = &std::filebuf::`vftable';
  std::filebuf::_Init((__int64)(a1 + 3), 0LL, 0);
  if ( a1[19] || (v4 = std::_Fiopen(a2, 3LL, 64LL)) == 0 )
  {
    std::ios::setstate((__int64)a1 + *(int *)(*a1 + 4LL), 2LL, 0LL);
  }
  else
  {
    std::filebuf::_Init((__int64)(a1 + 3), v4, 1);
    v5 = (std::locale *)std::streambuf::getloc((__int64)(a1 + 3), (__int64)v8);
    v6 = std::use_facet<std::codecvt<char,char,_Mbstatet>>(v5);
    std::filebuf::_Initcvt((__int64)(a1 + 3), (__int64)v6);
    std::locale::~locale((std::locale *)v8);
  }
  return a1;
}
