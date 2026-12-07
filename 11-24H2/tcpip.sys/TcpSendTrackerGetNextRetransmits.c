/*
 * XREFs of TcpSendTrackerGetNextRetransmits
 * Callers:
 *     TcpSackRetransmitTcbSend
 * Callees:
 *     memset
 *     PplpLazyInitializeLookasideList
 */

_RTL_BALANCED_NODE *__fastcall TcpSendTrackerGetNextRetransmits(
        _RTL_RB_TREE *a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  PRTL_BALANCED_NODE Root; // rbx
  _RTL_BALANCED_NODE *v5; // r10
  int v6; // edi
  int v7; // r12d
  _RTL_BALANCED_NODE *v8; // r14
  _QWORD *p_ParentValue; // rbx
  _QWORD **v12; // rax
  _QWORD *v13; // rcx
  _RTL_BALANCED_NODE *result; // rax
  _QWORD *v15; // rcx
  _QWORD **v16; // rax
  _RTL_BALANCED_NODE *v17; // rsi
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx
  char *v20; // r15
  _RTL_BALANCED_NODE *v21; // r15
  int v22; // ecx
  PRTL_BALANCED_NODE v23; // rax
  unsigned __int64 v24; // rdx
  BOOLEAN v25; // r8
  int v26; // ecx
  int v27; // ecx
  unsigned __int64 v28; // rax
  PRTL_BALANCED_NODE Min; // rax
  unsigned int v30; // [rsp+20h] [rbp-58h]
  int Left_high; // [rsp+24h] [rbp-54h]
  int Right_high; // [rsp+28h] [rbp-50h]
  int v33; // [rsp+2Ch] [rbp-4Ch]
  int LockArray_high; // [rsp+30h] [rbp-48h]
  unsigned __int8 Right; // [rsp+80h] [rbp+8h]
  unsigned int v36; // [rsp+88h] [rbp+10h]

  v36 = a2;
  Root = a1[2].Root;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( Root )
  {
    p_ParentValue = &Root->ParentValue;
  }
  else
  {
    Min = a1[3].Min;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      if ( Min == (PRTL_BALANCED_NODE)1 )
      {
        p_ParentValue = 0LL;
      }
      else
      {
        p_ParentValue = (_QWORD *)((unsigned __int64)Min ^ ((unsigned __int64)&a1[3] | 1));
      }
    }
    else
    {
      p_ParentValue = a1[3].Min->Children;
    }
  }
  while ( p_ParentValue )
  {
    v5 = (_RTL_BALANCED_NODE *)(p_ParentValue - 2);
    if ( (*(_BYTE *)(p_ParentValue - 1) & 6) == 6 )
    {
      v7 = (int)v5->Children[0];
      break;
    }
    v12 = (_QWORD **)p_ParentValue[1];
    v13 = p_ParentValue;
    if ( v12 )
    {
      v15 = *v12;
      for ( p_ParentValue = (_QWORD *)p_ParentValue[1]; v15; v15 = (_QWORD *)*v15 )
      {
        p_ParentValue = v15;
      }
    }
    else
    {
      for ( p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL);
            p_ParentValue;
            p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*p_ParentValue == v13 )
        {
          break;
        }
        v13 = p_ParentValue;
      }
    }
  }
  a1[2].Root = v5;
  while ( p_ParentValue )
  {
    v16 = (_QWORD **)p_ParentValue[1];
    v17 = (_RTL_BALANCED_NODE *)(p_ParentValue - 2);
    v18 = p_ParentValue;
    if ( v16 )
    {
      v19 = *v16;
      for ( p_ParentValue = (_QWORD *)p_ParentValue[1]; v19; v19 = (_QWORD *)*v19 )
      {
        p_ParentValue = v19;
      }
    }
    else
    {
      for ( p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL);
            p_ParentValue;
            p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*p_ParentValue == v18 )
        {
          break;
        }
        v18 = p_ParentValue;
      }
    }
    if ( ((__int64)v17->Right & 6) != 6 || !a2 )
    {
      break;
    }
    a1[2].Root = v17;
    Left_high = HIDWORD(v17->Left);
    if ( Left_high - LODWORD(v17->Children[0]) > a2 )
    {
      Right = (unsigned __int8)v17->Right;
      v33 = (int)v17->Right;
      Right_high = HIDWORD(v17->Right);
      v30 = LODWORD(v17->Children[0]) + a2;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v20 = (char *)SendTrackerTransmitLookaside + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1);
      if ( !v20[176] )
      {
        PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v20 + 64));
      }
      result = (_RTL_BALANCED_NODE *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v20 + 64));
      v21 = result;
      if ( !result )
      {
        return result;
      }
      memset(result, 0, 0x58uLL);
      v21[2].Children[0] = (_RTL_BALANCED_NODE *)((char *)v21 + 40);
      v21[1].ParentValue = (ULONG_PTR)&v21[1].ParentValue;
      v22 = (int)v21->Right;
      LODWORD(v21->Children[0]) = v30;
      HIDWORD(v21->Left) = Left_high;
      HIDWORD(v21->Right) = Right_high;
      LODWORD(v21->Right) = v33 & 0xFFFFFFFE ^ v22 & 1 ^ (v33 & 0xFE ^ v22 & 1 ^ Right) & 1;
      LODWORD(v21[3].Right) = LockArray_high;
      LODWORD(v21[2].Right) = v17[2].Right;
      HIDWORD(v21[2].Right) = HIDWORD(v17[2].Right);
      *(_DWORD *)&v21[2].16 = v17[2].16;
      HIDWORD(v21[2].ParentValue) = HIDWORD(v17[2].ParentValue);
      LOBYTE(v21[3].Children[0]) = v17[3].Children[0];
      HIDWORD(v21[3].Left) = HIDWORD(v17[3].Left);
      HIDWORD(v17->Left) = LODWORD(v17->Children[0]) + v36;
      v23 = a1[3].Min;
      v24 = (unsigned __int64)a1[3].Root;
      if ( ((unsigned __int8)v23 & 1) != 0 )
      {
        if ( !v24 )
        {
          v25 = 0;
          goto LABEL_34;
        }
        v24 ^= (unsigned __int64)&a1[3];
      }
      v25 = 0;
      v26 = (unsigned __int8)v23 & 1;
      if ( v24 )
      {
        while ( 1 )
        {
          if ( LODWORD(v21->Children[0]) - *(_DWORD *)(v24 - 16) < 0 )
          {
            v28 = *(_QWORD *)v24;
            if ( v26 )
            {
              if ( !v28 )
              {
LABEL_48:
                v25 = 0;
                break;
              }
              v28 ^= v24;
            }
            if ( !v28 )
            {
              goto LABEL_48;
            }
          }
          else
          {
            v28 = *(_QWORD *)(v24 + 8);
            if ( v26 )
            {
              if ( !v28 )
              {
LABEL_45:
                v25 = 1;
                break;
              }
              v28 ^= v24;
            }
            if ( !v28 )
            {
              goto LABEL_45;
            }
          }
          v24 = v28;
        }
      }
LABEL_34:
      RtlRbInsertNodeEx(a1 + 3, (PRTL_BALANCED_NODE)v24, v25, (PRTL_BALANCED_NODE)&v21->16);
      a2 = v36;
      if ( v17 == a1[2].Min )
      {
        a1[2].Min = v21;
      }
    }
    v27 = HIDWORD(v17->Left) - LODWORD(v17->Children[0]);
    a2 -= v27;
    v6 += v27;
    v36 = a2;
    if ( !v8 )
    {
      v8 = v17;
    }
  }
  if ( v6 )
  {
    *a4 = v6;
    *a3 = v7;
  }
  return v8;
}
