/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::_scalar_deleting_destructor_ @ 0x1800C0EC0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::_CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_ @ 0x1800C0EF8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f4_ea_1800C0EF8.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::_CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___();
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
