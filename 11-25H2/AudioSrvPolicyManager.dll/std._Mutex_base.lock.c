/*
 * XREFs of ?lock@_Mutex_base@std@@QEAAXXZ
 * Callers:
 *     ?Shutdown@CDuckingManager@@UEAAXXZ
 *     ?Shutdown@CWindowsPolicyManager@@UEAAXXZ
 *     ?WorkCallback@CSerialWorkQueue@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     <none>
 */

void __fastcall std::_Mutex_base::lock(std::_Mutex_base *this)
{
  if ( _Mtx_lock(this) )
  {
    std::_Throw_Cpp_error(5LL);
    __debugbreak();
  }
  if ( *((_DWORD *)this + 7) == 0x7FFFFFFF )
  {
    *((_DWORD *)this + 7) = 2147483646;
    std::_Throw_Cpp_error(6LL);
    __debugbreak();
  }
}
