/*
 * XREFs of ??_E?$__func@V_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x18037B050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1?$__func@V_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ @ 0x180178910 (--1-$__func@V_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_,long (unsigned long)>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  wistd::__function::__func<_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_,long (unsigned long)>::~__func<_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_,long (unsigned long)>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
