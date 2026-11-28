/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::_CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___ @ 0x18039565C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::_scalar_deleting_destructor_ @ 0x1803957E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___--_scala.c)
 * Callees:
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EC0E0 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::_CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(a1 + 16, a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
