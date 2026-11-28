/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::_CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___ @ 0x1803E6960
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::_scalar_deleting_destructor_ @ 0x1803E6B80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___--_scala.c)
 * Callees:
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x1803E7230 (-Release@CExeDropTarget@@UEAAKXZ.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::_CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___(
        __int64 a1)
{
  CExeDropTarget *v2; // rcx
  unsigned int result; // eax

  v2 = *(CExeDropTarget **)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = CExeDropTarget::Release(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
