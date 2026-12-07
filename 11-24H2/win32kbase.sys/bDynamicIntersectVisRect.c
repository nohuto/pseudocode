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

__int64 __fastcall bDynamicIntersectVisRect(struct SURFACE *a1, struct tagSIZE a2)
{
  LONG cy; // r14d
  unsigned int v3; // esi
  LONG cx; // ebx
  __int64 *v6; // rdi
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-20h]
  DC *v10; // [rsp+70h] [rbp+18h] BYREF

  cy = a2.cy;
  v3 = 0;
  v10 = 0LL;
  cx = a2.cx;
  while ( 1 )
  {
    v3 = HmgSafeNextObjt(v3, 1, &v10);
    if ( !v3 )
    {
      break;
    }
    v6 = (__int64 *)v10;
    if ( (*((_DWORD *)v10 + 9) & 0x2000) == 0 && *((struct SURFACE **)v10 + 62) == a1 )
    {
      DC::AcquireDcVisRgnShared(v10, (__int64)&v8);
      if ( v6[142] )
      {
        if ( v9 )
        {
          v9 = 0;
          CPushLock::ReleaseLock((PULONG_PTR)(v8 + 1112));
        }
        result = GreIntersectVisRect(*v6, 0, 0, cx, cy);
        if ( !(_DWORD)result )
        {
          return result;
        }
      }
      else if ( v9 )
      {
        v9 = 0;
        CPushLock::ReleaseLock((PULONG_PTR)(v8 + 1112));
      }
    }
  }
  return 1LL;
}
