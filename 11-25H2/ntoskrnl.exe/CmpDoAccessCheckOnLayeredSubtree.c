/*
 * XREFs of CmpDoAccessCheckOnLayeredSubtree
 * Callers:
 *     CmRenameKey
 *     CmSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmpCheckKcbStackAccess
 *     CmpCheckKeyNodeStackAccess
 *     CmpInitializeKeyNodeStack
 *     CmpSubtreeEnumeratorAdvance
 *     CmpSubtreeEnumeratorBeginForKeyNodeStack
 *     CmpSubtreeEnumeratorCleanup
 *     CmpSubtreeEnumeratorStart
 *     CmpSubtreeEnumeratorStartForKcbStack
 *     memset_0
 */

__int64 __fastcall CmpDoAccessCheckOnLayeredSubtree(
        __int64 a1,
        __int64 a2,
        __int16 *a3,
        char a4,
        ACCESS_MASK a5,
        char a6)
{
  char v9; // si
  int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int16 v15; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v16[14]; // [rsp+32h] [rbp-A6h] BYREF
  _BYTE v17[80]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v18; // [rsp+90h] [rbp-48h]

  memset_0(v16, 0, 0x66uLL);
  v15 = -2;
  CmpInitializeKeyNodeStack(v17);
  v9 = (a6 & 2) != 0;
  if ( (a6 & 1) != 0 )
  {
    if ( a1 )
    {
      v10 = CmpCheckKcbStackAccess(a1, 0LL, a4, a5, (a6 & 2) != 0);
      if ( v10 < 0 )
      {
        goto LABEL_4;
      }
      goto LABEL_7;
    }
    v10 = CmpCheckKeyNodeStackAccess((__int64)a3, a4, a5, (a6 & 2) != 0);
    if ( v10 < 0 )
    {
      goto LABEL_4;
    }
  }
  if ( a1 )
  {
LABEL_7:
    v10 = CmpSubtreeEnumeratorStartForKcbStack((__int64)&v15, a1);
    if ( v10 >= 0 )
    {
      goto LABEL_8;
    }
    goto LABEL_4;
  }
  v10 = CmpSubtreeEnumeratorStart((__int64)&v15, *a3);
  if ( v10 >= 0 )
  {
    CmpSubtreeEnumeratorBeginForKeyNodeStack((__int64)&v15, a3);
LABEL_8:
    while ( (unsigned int)CmpSubtreeEnumeratorAdvance(&v15) != -2147483622 )
    {
      v12 = v18 + 408LL * v15;
      v13 = *(_QWORD *)(v12 + 8);
      if ( v13 )
      {
        v14 = CmpCheckKcbStackAccess(v13, 0LL, a4, a5, v9);
      }
      else
      {
        v14 = CmpCheckKeyNodeStackAccess(*(_QWORD *)(v12 + 16), a4, a5, v9);
      }
      v10 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_4;
      }
    }
    v10 = 0;
  }
LABEL_4:
  CmpSubtreeEnumeratorCleanup((__int64)&v15);
  return (unsigned int)v10;
}
