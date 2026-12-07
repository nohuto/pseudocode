/*
 * XREFs of TcpSendTrackerUnInit
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall TcpSendTrackerUnInit(_RTL_RB_TREE *a1)
{
  PRTL_BALANCED_NODE Min; // rax
  _RTL_BALANCED_NODE *i; // rbx
  _RTL_BALANCED_NODE *v4; // rax
  _QWORD *v5; // rsi
  _RTL_BALANCED_NODE *v6; // rdx
  _RTL_BALANCED_NODE *v7; // rcx
  _RTL_BALANCED_NODE *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  char *v12; // rbp

  Min = a1[3].Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (PRTL_BALANCED_NODE)1 )
    {
      return;
    }
    i = (_RTL_BALANCED_NODE *)((unsigned __int64)Min ^ ((unsigned __int64)&a1[3] | 1));
  }
  else
  {
    i = a1[3].Min;
  }
  while ( i )
  {
    v4 = i->Children[1];
    v5 = &i[-1].Children[1];
    v6 = i;
    v7 = i;
    if ( v4 )
    {
      v8 = v4->Children[0];
      for ( i = i->Children[1]; v8; v8 = v8->Children[0] )
      {
        i = v8;
      }
    }
    else
    {
      for ( i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
            i;
            i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( i->Children[0] == v7 )
        {
          break;
        }
        v7 = i;
      }
    }
    RtlRbRemoveNode(a1 + 3, v6);
    v9 = v5[5];
    v10 = v5 + 5;
    if ( (_QWORD *)v9 != v5 + 5 )
    {
      if ( *(_QWORD **)(v9 + 8) != v10 || (v11 = (_QWORD *)v5[6], (_QWORD *)*v11 != v10) )
      {
        __fastfail(3u);
      }
      *v11 = v9;
      *(_QWORD *)(v9 + 8) = v11;
      v5[6] = v5 + 5;
      *v10 = v10;
    }
    if ( a1[2].Root == (PRTL_BALANCED_NODE)v5 )
    {
      a1[2].Root = 0LL;
    }
    if ( a1[2].Min == (PRTL_BALANCED_NODE)v5 )
    {
      a1[2].Min = 0LL;
    }
    v12 = (char *)SendTrackerTransmitLookaside + 128 * (unsigned __int64)(unsigned int)(*((_DWORD *)v5 + 20) + 1);
    if ( !v12[176] )
    {
      PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v12 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64), v5);
  }
}
