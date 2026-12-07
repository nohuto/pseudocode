/*
 * XREFs of ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     GreIntersectVisRect
 *     HmgSafeNextObjt
 */

__int64 __fastcall bDynamicIntersectVisRect(struct SURFACE *a1, struct tagSIZE a2, __int64 a3, __int64 a4)
{
  LONG cy; // r14d
  unsigned int v5; // esi
  unsigned int cx; // ebx
  __int64 *v8; // rdi
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  char v11; // [rsp+38h] [rbp-20h]
  DC *v12; // [rsp+70h] [rbp+18h] BYREF

  cy = a2.cy;
  v5 = 0;
  v12 = 0LL;
  cx = a2.cx;
  while ( 1 )
  {
    LOBYTE(a2.cx) = 1;
    v5 = HmgSafeNextObjt(v5, *(_QWORD *)&a2, &v12, a4);
    if ( !v5 )
    {
      break;
    }
    v8 = (__int64 *)v12;
    if ( (*((_DWORD *)v12 + 9) & 0x2000) == 0 && *((struct SURFACE **)v12 + 62) == a1 )
    {
      DC::AcquireDcVisRgnShared(v12, (__int64)&v10);
      if ( v8[142] )
      {
        if ( v11 )
        {
          v11 = 0;
          CPushLock::ReleaseLock((PULONG_PTR)(v10 + 1112));
        }
        result = GreIntersectVisRect(*v8, 0, 0LL, cx, cy);
        if ( !(_DWORD)result )
        {
          return result;
        }
      }
      else if ( v11 )
      {
        v11 = 0;
        CPushLock::ReleaseLock((PULONG_PTR)(v10 + 1112));
      }
    }
  }
  return 1LL;
}
