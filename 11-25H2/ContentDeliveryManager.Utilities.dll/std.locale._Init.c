/*
 * XREFs of ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z
 * Callers:
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?_Init@ios_base@std@@IEAAXXZ
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z
 *     ??1_Lockit@std@@QEAA@XZ
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z
 *     ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::locale::_Init(char a1)
{
  void **v2; // rbx
  char v4; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v4, 0);
  v2 = (void **)qword_18017D278;
  if ( !qword_18017D278 )
  {
    v2 = std::locale::_Locimp::_New_Locimp(0);
    std::locale::_Setgloballocale((__int64)v2);
    *((_DWORD *)v2 + 8) = 63;
    std::_Yarn<char>::operator=(v2 + 5, "C");
    std::locale::_Locimp::_Clocptr = (struct std::locale::_Locimp *)v2;
    (*((void (__fastcall **)(void **))*v2 + 1))(v2);
    qword_18017D2B0 = (__int64)std::locale::_Locimp::_Clocptr;
  }
  if ( a1 )
  {
    (*((void (__fastcall **)(void **))*v2 + 1))(v2);
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v4);
  return v2;
}
