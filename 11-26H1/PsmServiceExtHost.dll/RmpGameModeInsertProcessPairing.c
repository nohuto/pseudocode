/*
 * XREFs of ?RmpGameModeInsertProcessPairing@@YAXPEAU_RM_GAME_MODE_PROCESS_PAIRING@@@Z
 * Callers:
 *     ?RmpGameModeRegisterPairedProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@1@Z
 * Callees:
 *     ?RmpGameModeComparePairingByAuxiliaryId@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?RmpGameModeComparePairingByPrimaryId@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 */

void __fastcall RmpGameModeInsertProcessPairing(PRTL_BALANCED_NODE Node)
{
  _RTL_BALANCED_NODE *v1; // r12
  BOOLEAN v2; // bl
  _RTL_BALANCED_NODE *v3; // r13
  void *Right_high; // r14
  unsigned __int64 v6; // rdi
  BOOLEAN v7; // r8
  int v8; // ebp
  unsigned __int64 v9; // rax
  void *v10; // r14
  unsigned __int64 v11; // rdi
  int v12; // ebp
  unsigned __int64 v13; // rax

  v1 = Node[2].Children[0];
  v2 = 0;
  v3 = Node[2].Children[1];
  Right_high = (void *)HIDWORD(v3[4].Right);
  v6 = (unsigned __int64)v1[3].Children[0];
  if ( ((__int64)v1[3].Right & 1) != 0 )
  {
    if ( v6 )
    {
      v6 ^= (unsigned __int64)&v1[3];
    }
    else
    {
      v6 = 0LL;
    }
  }
  v7 = 0;
  v8 = (__int64)v1[3].Right & 1;
  if ( v6 )
  {
    while ( 1 )
    {
      if ( (int)RmpGameModeComparePairingByAuxiliaryId(Right_high, (struct _RTL_BALANCED_NODE *)v6) < 0 )
      {
        v9 = *(_QWORD *)v6;
        if ( v8 )
        {
          if ( !v9 )
          {
            goto LABEL_17;
          }
          v9 ^= v6;
        }
        if ( !v9 )
        {
LABEL_17:
          v7 = 0;
          break;
        }
      }
      else
      {
        v9 = *(_QWORD *)(v6 + 8);
        if ( v8 )
        {
          if ( !v9 )
          {
            goto LABEL_11;
          }
          v9 ^= v6;
        }
        if ( !v9 )
        {
LABEL_11:
          v7 = 1;
          break;
        }
      }
      v6 = v9;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)&v1[3], (PRTL_BALANCED_NODE)v6, v7, Node);
  v10 = (void *)HIDWORD(v1[4].Right);
  v11 = (unsigned __int64)v3[3].Children[0];
  if ( ((__int64)v3[3].Right & 1) != 0 )
  {
    if ( v11 )
    {
      v11 ^= (unsigned __int64)&v3[3];
    }
    else
    {
      v11 = 0LL;
    }
  }
  v12 = (__int64)v3[3].Right & 1;
  if ( v11 )
  {
    while ( 1 )
    {
      if ( (int)RmpGameModeComparePairingByPrimaryId(v10, (struct _RTL_BALANCED_NODE *)v11) < 0 )
      {
        v13 = *(_QWORD *)v11;
        if ( v12 )
        {
          if ( !v13 )
          {
            break;
          }
          v13 ^= v11;
        }
        if ( !v13 )
        {
          break;
        }
      }
      else
      {
        v13 = *(_QWORD *)(v11 + 8);
        if ( v12 )
        {
          if ( !v13 )
          {
            goto LABEL_28;
          }
          v13 ^= v11;
        }
        if ( !v13 )
        {
LABEL_28:
          v2 = 1;
          break;
        }
      }
      v11 = v13;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)&v3[3], (PRTL_BALANCED_NODE)v11, v2, Node + 1);
}
