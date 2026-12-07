/*
 * XREFs of ?ClearDirtyRectAnnotationLists@CTreeDirty@@AEAAXXZ
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CTreeDirty::ClearDirtyRectAnnotationLists(CTreeDirty *this)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  char *v3; // rbx
  char **v4; // rcx
  char **v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax

  v1 = (_QWORD *)((char *)this + 456);
  v2 = 9LL;
  do
  {
    v1[1] = v1;
    *v1 = v1;
    v1 += 2;
    --v2;
  }
  while ( v2 );
  v3 = (char *)this + 600;
  v4 = (char **)*((_QWORD *)this + 76);
  if ( *v4 != v3 || (v5 = (char **)v4[1], *v5 != (char *)v4) )
  {
LABEL_11:
    __fastfail(3u);
  }
  *((_QWORD *)v3 + 1) = v5;
  *v5 = v3;
  while ( 1 )
  {
    v6 = *(_QWORD **)v3;
    if ( *(char **)v3 == v3 )
    {
      break;
    }
    if ( (char *)v6[1] != v3 )
    {
      goto LABEL_11;
    }
    v7 = *v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 )
    {
      goto LABEL_11;
    }
    *(_QWORD *)v3 = v7;
    *(_QWORD *)(v7 + 8) = v3;
    operator delete(v6);
  }
  *((_QWORD *)v3 + 2) = v3;
  *((_QWORD *)v3 + 3) = v3;
  *((_QWORD *)v3 + 1) = v3 + 16;
  *(_QWORD *)v3 = v3 + 16;
  *((_DWORD *)v3 + 392) = 0;
}
