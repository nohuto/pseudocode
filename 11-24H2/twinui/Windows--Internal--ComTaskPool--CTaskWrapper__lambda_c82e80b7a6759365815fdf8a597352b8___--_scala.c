/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8___::_scalar_deleting_destructor_ @ 0x180362420
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8___::_CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8___ @ 0x180362194 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8___::_CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
