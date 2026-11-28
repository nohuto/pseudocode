/*
 * XREFs of ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x18046F0F4
 * Callers:
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1802177F8 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemPositioning::_ComputeOffsets(struct tagPOINT **this, struct tagPOINT *a2)
{
  unsigned int v4; // r9d
  int v5; // r8d
  __int64 v6; // rbp
  struct tagPOINT *v7; // rdi

  v4 = 1;
  *a2 = *this[5];
  v5 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    do
    {
      if ( !v4 )
        break;
      v6 = (unsigned int)(v5 + 1);
      v7 = &a2[v6];
      if ( (*(int (__fastcall **)(struct tagPOINT *, _QWORD, struct tagPOINT *))(*(_QWORD *)*this + 88LL))(
             *this,
             *(_QWORD *)&this[2][v5],
             v7) < 0 )
      {
        v4 = 0;
      }
      else
      {
        v4 = 1;
        v7->x += this[6]->x;
        v7->y += this[6]->y;
      }
      v5 = v6;
    }
    while ( (unsigned int)v6 < *((_DWORD *)this + 6) );
  }
  return v4;
}
