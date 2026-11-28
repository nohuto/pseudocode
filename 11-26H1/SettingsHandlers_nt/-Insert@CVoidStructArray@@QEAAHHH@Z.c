/*
 * XREFs of ?Insert@CVoidStructArray@@QEAAHHH@Z @ 0x180265294
 * Callers:
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z @ 0x180264984 (-Append@CVoidStructArray@@QEAAPEAXH@Z.c)
 * Callees:
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

__int64 __fastcall CVoidStructArray::Insert(CVoidStructArray *this, int a2)
{
  int *v4; // r14
  int v5; // ecx
  int v6; // r8d
  int v7; // esi
  unsigned __int64 v8; // rdx
  void *v9; // rcx
  HLOCAL v10; // rax
  int *v11; // rsi
  __int64 result; // rax

  if ( a2 < 0 )
    return 0LL;
  v4 = (int *)((char *)this + 16);
  v5 = *((_DWORD *)this + 4);
  if ( a2 > v5 )
    return 0LL;
  v6 = v5 + 1;
  if ( __OFSUB__(v5, v5 + 1) )
    return 0LL;
  if ( *((_DWORD *)this + 6) >= v6 )
  {
    v11 = v4;
    goto LABEL_14;
  }
  v7 = v5 / 2 + v5;
  if ( v6 > v7 )
    v7 = v5 + 1;
  v8 = (unsigned int)v7 * (unsigned __int64)*((unsigned int *)this + 5);
  if ( v8 > 0xFFFFFFFF )
    return 0LL;
  v9 = (void *)*((_QWORD *)this + 1);
  v10 = v9 ? LocalReAlloc(v9, (unsigned int)v8, 0x42u) : LocalAlloc(0, (unsigned int)v8);
  if ( !v10 )
    return 0LL;
  *((_DWORD *)this + 6) = v7;
  v11 = (int *)((char *)this + 16);
  *((_QWORD *)this + 1) = v10;
LABEL_14:
  if ( a2 < *v4 )
    memmove_0(
      (void *)(*((_QWORD *)this + 1) + *((_DWORD *)this + 5) * (a2 + 1)),
      (const void *)(*((_QWORD *)this + 1) + a2 * *((_DWORD *)this + 5)),
      *((_DWORD *)this + 5) * (*v4 - a2));
  result = 1LL;
  ++*v11;
  return result;
}
