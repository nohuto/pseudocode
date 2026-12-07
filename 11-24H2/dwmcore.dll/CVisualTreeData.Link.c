/*
 * XREFs of ?Link@CVisualTreeData@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTreeDataListHead@CVisual@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     MIDL_user_allocate
 */

void __fastcall CVisualTreeData::Link(CVisualTreeData *this)
{
  __int64 v1; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // r8
  CVisual *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rcx
  _BYTE *v8; // rdx
  unsigned int i; // eax
  struct _LIST_ENTRY **v10; // rbx
  struct _LIST_ENTRY *v11; // rbx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v13; // rax

  v1 = *((_QWORD *)this + 48);
  v3 = (_QWORD *)((char *)this + 368);
  v4 = *(_QWORD **)(v1 + 2616);
  if ( *v4 != v1 + 2608 )
  {
    goto LABEL_10;
  }
  *v3 = v1 + 2608;
  v3[1] = v4;
  *v4 = v3;
  *(_QWORD *)(v1 + 2616) = v3;
  ++*(_DWORD *)(v1 + 2624);
  v5 = (CVisual *)*((_QWORD *)this + 31);
  v6 = *((_QWORD *)v5 + 29);
  if ( *(int *)v6 >= 0 )
  {
    goto LABEL_11;
  }
  v7 = *(unsigned int *)(v6 + 4);
  v8 = (_BYTE *)(v6 + 8);
  for ( i = 0; i < (unsigned int)v7; ++v8 )
  {
    if ( *v8 == 1 )
    {
      break;
    }
    ++i;
  }
  v10 = i >= (unsigned int)v7 ? 0LL : (struct _LIST_ENTRY **)(v7 + 15 + v6 + 8LL * i - (((_BYTE)v7 + 15) & 7));
  v11 = *v10;
  if ( !v11 )
  {
LABEL_11:
    v11 = (struct _LIST_ENTRY *)MIDL_user_allocate(0x10uLL);
    if ( !v11 )
    {
      RaiseFailFastException(0LL, 0LL, 0);
    }
    v11->Blink = v11;
    v11->Flink = v11;
    CVisual::SetTreeDataListHead(v5, v11);
  }
  Blink = v11->Blink;
  v13 = (_LIST_ENTRY *)((char *)this + 352);
  if ( Blink->Flink != v11 )
  {
LABEL_10:
    __fastfail(3u);
  }
  v13->Flink = v11;
  *((_QWORD *)this + 45) = Blink;
  Blink->Flink = v13;
  v11->Blink = v13;
  *((_BYTE *)this + 10) = 1;
}
