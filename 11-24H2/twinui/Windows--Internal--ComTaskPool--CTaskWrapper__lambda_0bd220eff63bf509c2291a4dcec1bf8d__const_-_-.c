/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::_scalar_deleting_destructor_ @ 0x1800C1ED0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::_CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_ @ 0x1800F8444 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_1800F8444.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___::_CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___();
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
