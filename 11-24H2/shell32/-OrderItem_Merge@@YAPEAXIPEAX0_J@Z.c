/*
 * XREFs of ?OrderItem_Merge@@YAPEAXIPEAX0_J@Z @ 0x1805721E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x180559450 (-OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct ORDERITEM *__fastcall OrderItem_Merge(UINT uMsg, struct ORDERITEM *pvDest, _DWORD *pvSrc, LPARAM lParam)
{
  struct ORDERITEM *v5; // rdi
  UINT v6; // ecx
  __int64 v7; // rcx

  v5 = pvDest;
  v6 = uMsg - 1;
  if ( v6 )
  {
    if ( v6 - 1 <= 1 )
      return 0LL;
  }
  else
  {
    *((_DWORD *)pvDest + 2) = pvSrc[2];
    if ( *((_QWORD *)pvSrc + 3) || *((_QWORD *)pvSrc + 5) )
    {
      v7 = *(_QWORD *)(lParam + 16);
      if ( v7 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 56LL))(
                v7,
                0x80000000LL,
                *(_QWORD *)pvDest,
                *(_QWORD *)pvSrc) )
        {
          OrderItem_FreeIconInfo(v5);
          *((_OWORD *)v5 + 1) = *((_OWORD *)pvSrc + 1);
          *((_OWORD *)v5 + 2) = *((_OWORD *)pvSrc + 2);
          *((_OWORD *)pvSrc + 1) = 0LL;
          *((_OWORD *)pvSrc + 2) = 0LL;
        }
      }
    }
  }
  return v5;
}
