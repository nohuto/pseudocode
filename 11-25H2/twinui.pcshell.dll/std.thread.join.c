/*
 * XREFs of ?join@thread@std@@QEAAXXZ
 * Callers:
 *     ??1StartupAppMonitor@@UEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall std::thread::join(std::thread *this)
{
  _Thrd_t v2; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 2) )
  {
    std::_Throw_Cpp_error(1LL);
    __debugbreak();
  }
  if ( *((_DWORD *)this + 2) == _Thrd_id() )
  {
    std::_Throw_Cpp_error(5LL);
    __debugbreak();
  }
  v2 = *(_Thrd_t *)this;
  if ( _Thrd_join(&v2, 0LL) )
  {
    std::_Throw_Cpp_error(2LL);
    __debugbreak();
  }
  *(_OWORD *)this = 0LL;
}
