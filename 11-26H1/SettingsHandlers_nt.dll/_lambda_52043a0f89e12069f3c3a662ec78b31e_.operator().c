/*
 * XREFs of _lambda_52043a0f89e12069f3c3a662ec78b31e_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_52043a0f89e12069f3c3a662ec78b31e__void___cdecl(void)_::operator()
 * Callees:
 *     ??$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@std@@AEAAX$$QEAP8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV234@@Z
 *     ??1thread@std@@QEAA@XZ
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_52043a0f89e12069f3c3a662ec78b31e_::operator()(_QWORD *a1)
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
    std::_Throw_Cpp_error(1LL);
    __debugbreak();
    JUMPOUT(0x18011B23DLL);
  }
  v2 = 0LL;
  std::thread::~thread((std::thread *)&v2);
}
