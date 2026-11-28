/*
 * XREFs of BasepCopySetContextAndCheckCallback @ 0x1800D5BA0
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BasepIsCopyCancelled @ 0x1800D5CE4 (BasepIsCopyCancelled.c)
 *     BaseMarkFileForDelete @ 0x1800D5D50 (BaseMarkFileForDelete.c)
 *     BasepCopyFileCallbackNew @ 0x1800D5E44 (BasepCopyFileCallbackNew.c)
 *     BasepCopyFileCallbackOld @ 0x1800D6668 (BasepCopyFileCallbackOld.c)
 */

__int64 __fastcall BasepCopySetContextAndCheckCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        int a10)
{
  __int64 i; // rcx
  __int64 result; // rax
  int v14; // eax

  if ( !a1 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = a5;
  *(_QWORD *)(a1 + 64) = a6;
  *(_QWORD *)(a1 + 72) = a7;
  *(_DWORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 24) = 1235;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 40) = a4;
  if ( a10 )
  {
    for ( i = 0LL; (unsigned int)i < 0x15; i = (unsigned int)(i + 1) )
    {
      if ( CallbackMapTable[5 * i] == a9 )
      {
        if ( *(_QWORD *)(a1 + 144) && CallbackMapTable[5 * i + 3] )
        {
          *(_DWORD *)(a1 + 28) = CallbackMapTable[5 * i + 4];
          v14 = BasepCopyFileCallbackOld(1LL, 1235LL, a1);
        }
        else
        {
          if ( !*(_QWORD *)(a1 + 152) || !CallbackMapTable[5 * i + 1] )
            break;
          *(_DWORD *)(a1 + 52) = CallbackMapTable[5 * i + 2];
          v14 = BasepCopyFileCallbackNew(a1);
        }
        if ( v14 )
          break;
        goto LABEL_17;
      }
    }
  }
  result = BasepIsCopyCancelled(a1);
  if ( (_DWORD)result )
  {
LABEL_17:
    if ( (unsigned int)BasepIsCopyCancelled(a1) )
    {
      if ( !a8 )
        BaseMarkFileForDelete(a4);
    }
    return 3221226048LL;
  }
  return result;
}
