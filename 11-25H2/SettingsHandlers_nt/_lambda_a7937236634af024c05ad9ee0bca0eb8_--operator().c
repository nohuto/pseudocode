/*
 * XREFs of _lambda_a7937236634af024c05ad9ee0bca0eb8_::operator() @ 0x180172C54
 * Callers:
 *     wistd::__function::__func__lambda_a7937236634af024c05ad9ee0bca0eb8__void___cdecl(void)_::operator() @ 0x180172FA0 (wistd--__function--__func__lambda_a7937236634af024c05ad9ee0bca0eb8__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800AEAD8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@std@@AEAAX$$QEAP8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV234@@Z @ 0x18016FDF0 (--$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@.c)
 *     ??1thread@std@@QEAA@XZ @ 0x180172730 (--1thread@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_a7937236634af024c05ad9ee0bca0eb8_::operator()(_QWORD *a1)
{
  _Thrd_t v2; // [rsp+20h] [rbp-28h] BYREF
  _Thrd_t v3; // [rsp+30h] [rbp-18h] BYREF

  std::_Func_class<void,>::operator()(*a1 + 248LL);
  v3._Hnd = SystemSettings::Personalization::BackgroundChooseBackground::Unsubscribe;
  v3._Id = 0;
  std::thread::_Start<void (SystemSettings::Personalization::BackgroundChooseBackground::*)(void),SystemSettings::Personalization::BackgroundChooseBackground * const &>(
    (__int64)&v2,
    &v3,
    a1);
  if ( !v2._Id || (v3 = v2, _Thrd_detach(&v3)) )
  {
    std::_Throw_Cpp_error(1);
    __debugbreak();
    JUMPOUT(0x180172CEELL);
  }
  v2 = 0LL;
  std::thread::~thread((std::thread *)&v2);
}
