/*
 * XREFs of ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x18005BC50
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x18005AD00 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180059BDC (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18005BD78 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusTile::_RefreshDisplayProgress(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  bool v4; // si
  double v6; // xmm6_8
  double v7; // xmm0_8
  double v8; // xmm6_8
  double Next; // xmm0_8

  v3 = *((_DWORD *)this + 54);
  v4 = 0;
  if ( a2 )
  {
    if ( v3 != 5 && v3 != 2 )
    {
      if ( v3 == 10 )
      {
        v8 = DOUBLE_1000_0;
      }
      else
      {
        v6 = 1000 * a2 < 0
           ? (double)(int)((unsigned __int64)(1000 * a2) >> 1) + (double)(int)((unsigned __int64)(1000 * a2) >> 1)
           : (double)(1000 * (int)a2);
        v7 = a3 < 0
           ? (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
           : (double)(int)a3;
        v8 = fmin(v6 / v7, 990.0);
      }
      Next = CPhysicsSmoother::GetNext(*((CPhysicsSmoother **)this + 67), v8);
      *((_DWORD *)this + 125) = (int)Next;
      v4 = (int)v8 != (int)Next;
      if ( (int)Next == 1000 && v3 == 10 )
        goto LABEL_19;
    }
  }
  else if ( v3 == 10 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 48LL))(*((_QWORD *)this + 45));
LABEL_19:
    COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this, 4);
  }
  *((_BYTE *)this + 504) = v4;
}
