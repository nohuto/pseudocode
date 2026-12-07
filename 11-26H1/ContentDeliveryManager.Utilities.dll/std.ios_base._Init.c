/*
 * XREFs of ?_Init@ios_base@std@@IEAAXXZ
 * Callers:
 *     ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z
 *     ?init@?$basic_ios@_WU?$char_traits@_W@std@@@std@@IEAAXPEAV?$basic_streambuf@_WU?$char_traits@_W@std@@@2@_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z
 *     ?clear@ios_base@std@@QEAAXH_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::ios_base::_Init(std::ios_base *this)
{
  void ***v2; // rdi

  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 513;
  *((_QWORD *)this + 4) = 6LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  std::ios_base::clear(this, 0, 0);
  v2 = (void ***)operator new(8uLL);
  if ( v2 )
  {
    *v2 = std::locale::_Init(1);
  }
  else
  {
    v2 = 0LL;
  }
  *((_QWORD *)this + 8) = v2;
}
