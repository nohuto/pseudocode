/*
 * XREFs of ?CopyIn@@YAPEAXPEAXHK@Z @ 0x18016AE8C
 * Callers:
 *     SHAppBarMessage @ 0x180050F00 (SHAppBarMessage.c)
 * Callees:
 *     <none>
 */

void *__fastcall CopyIn(_OWORD *a1, __int64 a2, DWORD a3)
{
  HANDLE v5; // rax
  void *v6; // rbx
  _OWORD *v7; // rax

  v5 = SHAllocShared(0LL, 0x28u, a3);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHLockShared(v5, a3);
    if ( v7 )
    {
      *v7 = *a1;
      v7[1] = a1[1];
      *((_QWORD *)v7 + 4) = *((_QWORD *)a1 + 4);
      SHUnlockShared(v7);
    }
    else
    {
      SHFreeShared(v6, a3);
      return 0LL;
    }
  }
  return v6;
}
