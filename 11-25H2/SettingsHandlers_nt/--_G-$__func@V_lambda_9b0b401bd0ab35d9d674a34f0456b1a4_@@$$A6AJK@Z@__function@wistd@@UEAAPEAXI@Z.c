/*
 * XREFs of ??_G?$__func@V_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1802336C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$__func@V_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ @ 0x18023357C (--1-$__func@V_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_,long (unsigned long)>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  wistd::__function::__func<_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_,long (unsigned long)>::~__func<_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_,long (unsigned long)>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
