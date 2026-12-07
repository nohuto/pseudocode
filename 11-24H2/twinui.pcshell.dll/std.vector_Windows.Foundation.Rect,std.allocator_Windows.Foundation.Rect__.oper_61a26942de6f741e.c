/*
 * XREFs of ??4?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ??4TextUIViewOptions@KeyboardHosting@@QEAAAEAU01@AEBU01@@Z
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

void **__fastcall std::vector<Windows::Foundation::Rect>::operator=(void **a1, const void **a2)
{
  char *v3; // r15
  char *v4; // r14
  unsigned __int64 v5; // rdi
  const void *v6; // rdx
  __int64 v7; // rbp
  void *v8; // rcx
  unsigned __int64 v9; // rbp
  size_t v10; // rdi
  char *v11; // rax
  char *v13; // rbx
  char *v14; // rdx
  size_t v15; // rdi

  if ( a1 != (void **)a2 )
  {
    v3 = (char *)*a2;
    v4 = (char *)*a1;
    v5 = ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 4;
    if ( v5 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4 )
    {
      std::vector<Windows::Foundation::Rect>::_Clear_and_reserve_geometric(a1, ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 4);
      v13 = (char *)*a1;
      v14 = v3;
    }
    else
    {
      v6 = *a2;
      v7 = (_BYTE *)a1[1] - v4;
      v8 = *a1;
      v9 = v7 >> 4;
      if ( v5 <= v9 )
      {
        v10 = 16 * v5;
        memmove_0(v8, v6, v10);
        v11 = &v4[v10];
LABEL_5:
        a1[1] = v11;
        return a1;
      }
      memmove_0(v8, v6, 16 * v9);
      v14 = &v3[16 * v9];
      v5 -= v9;
      v13 = (char *)a1[1];
    }
    v15 = 16 * v5;
    memmove_0(v13, v14, v15);
    v11 = &v13[v15];
    goto LABEL_5;
  }
  return a1;
}
