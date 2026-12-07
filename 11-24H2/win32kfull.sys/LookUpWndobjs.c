/*
 * XREFs of ?LookUpWndobjs@@YAHAEAVXDCOBJ@@PEAVDCOBJ@@PEAPEAUHDC__@@H@Z
 * Callers:
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 * Callees:
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     UserGetHwnd
 */

__int64 __fastcall LookUpWndobjs(struct XDCOBJ *a1, struct DCOBJ *a2, HDC *a3, int a4)
{
  unsigned int v4; // esi
  __int64 *v6; // rdi
  int v8; // ebp
  __int64 v9; // r15
  HDC v10; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v6 = (__int64 *)a3;
  v8 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  while ( v8 < a4 )
  {
    XDCOBJ::vLock(a2, *v6, (__int64)a3);
    if ( !*(_QWORD *)a2 )
    {
      return 0xFFFFFFFFLL;
    }
    if ( *(_QWORD *)(*(_QWORD *)a2 + 48LL) == v9 )
    {
      v10 = (HDC)*v6;
      v12 = 0LL;
      if ( !(unsigned int)UserGetHwnd(v10, &v12, v6) )
      {
        return 0xFFFFFFFFLL;
      }
      v4 |= 1 << v8;
    }
    else
    {
      XDCOBJ::vUnlockNoNullSet(a2);
      *(_QWORD *)a2 = 0LL;
      *v6 = 0LL;
    }
    ++v6;
    a2 = (struct DCOBJ *)((char *)a2 + 72);
    ++v8;
  }
  return v4;
}
