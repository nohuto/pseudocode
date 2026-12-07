/*
 * XREFs of ?Shutdown@CSerialWorkQueue@@QEAAXXZ
 * Callers:
 *     _lambda_c342fc516001507c28ba370cc30be3fa_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

void __fastcall CSerialWorkQueue::Shutdown(CSerialWorkQueue *this)
{
  if ( _Mtx_lock((CSerialWorkQueue *)((char *)this + 88)) )
  {
    std::_Throw_Cpp_error(5LL);
    __debugbreak();
    goto LABEL_5;
  }
  if ( *((_DWORD *)this + 41) == 0x7FFFFFFF )
  {
LABEL_5:
    *((_DWORD *)this + 41) = 2147483646;
    std::_Throw_Cpp_error(6LL);
    __debugbreak();
    JUMPOUT(0x140036C75LL);
  }
  *((_BYTE *)this + 80) = 1;
  _Mtx_unlock((CSerialWorkQueue *)((char *)this + 88));
}
