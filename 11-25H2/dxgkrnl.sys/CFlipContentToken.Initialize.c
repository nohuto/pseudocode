/*
 * XREFs of ?Initialize@CFlipContentToken@@QEAAJIPEBUtagRECT@@@Z
 * Callers:
 *     ?CreateCompleted@CFlipContentToken@@SAJ_KIPEBUtagRECT@@PEAVCompositionSurfaceObject@@PEAPEAV1@@Z
 * Callees:
 *     ?GetIndependentFlipNotifyDwm@CompositionSurfaceObject@@QEAAJ_KPEA_N@Z
 *     ?Initialize@CToken@@MEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipContentToken::Initialize(CFlipContentToken *this, unsigned int a2, const struct tagRECT *a3)
{
  int v6; // eax
  __int64 v7; // rdx
  CompositionSurfaceObject *v8; // rcx
  int v9; // ebx
  unsigned int v10; // edi
  int v11; // eax
  bool v13; // [rsp+40h] [rbp+8h] BYREF

  v6 = CToken::Initialize(this);
  v7 = *((_QWORD *)this + 7);
  v8 = (CompositionSurfaceObject *)*((_QWORD *)this + 6);
  v9 = v6;
  v13 = 1;
  CompositionSurfaceObject::GetIndependentFlipNotifyDwm(v8, v7, &v13);
  v10 = 0;
  *((_BYTE *)this + 224) = *((_BYTE *)this + 224) & 0xFD | (2 * v13);
  if ( v9 >= 0 )
  {
    do
    {
      if ( v10 >= a2 )
      {
        break;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, const struct tagRECT *))(**((_QWORD **)this + 12) + 40LL))(
              *((_QWORD *)this + 12),
              &a3[v10++]);
      v9 = v11;
    }
    while ( v11 >= 0 );
  }
  return (unsigned int)v9;
}
