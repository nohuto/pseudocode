/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x180250038
 * Callers:
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180256D90 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18024F340 (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, char a2)
{
  unsigned __int64 v3; // rdi
  _QWORD *v4; // r14
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rsi

  if ( *((_BYTE *)this + 110) != a2 )
  {
    v3 = 0LL;
    *((_BYTE *)this + 110) = a2;
    v4 = (_QWORD *)((char *)this + 72);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        v5 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
        do
        {
          (*(void (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(*v4 + 8 * v3) + 24LL))(
            *(_QWORD *)(*v4 + 8 * v3),
            v5);
          ++v3;
        }
        while ( v3 < v4[1] );
      }
    }
    else
    {
      if ( *((_QWORD *)this + 10) )
      {
        v6 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
        do
        {
          (*(void (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(*v4 + 8 * v3) + 40LL))(
            *(_QWORD *)(*v4 + 8 * v3),
            v6);
          ++v3;
        }
        while ( v3 < v4[1] );
      }
      CRearrangeBehavior::CancelActiveRearrange(this);
    }
  }
}
