/*
 * XREFs of ?TransferTokens@SfmTokenArray@@QEAAJPEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureTokenBufferSize@SfmTokenArray@@AEAAJI@Z
 *     memmove
 */

__int64 __fastcall SfmTokenArray::TransferTokens(SfmTokenArray *this, struct SfmTokenArray *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r14d
  int v11; // edi
  const void *v12; // rbp
  unsigned int v13; // ecx

  W32GetSessionState(this, a2, a3, a4);
  v10 = *((_DWORD *)a2 + 3);
  v11 = 0;
  if ( v10 )
  {
    v12 = *(const void **)a2;
    W32GetSessionState(v7, v6, v8, v9);
    v11 = SfmTokenArray::EnsureTokenBufferSize(this, v10);
    if ( v11 >= 0 )
    {
      memmove((void *)(*(_QWORD *)this + (unsigned int)(40 * *((_DWORD *)this + 3))), v12, (unsigned int)(40 * v10));
      v13 = v10 + *((_DWORD *)this + 3);
      *((_DWORD *)this + 3) = v13;
      if ( v13 > *((_DWORD *)this + 2) )
      {
        *((_DWORD *)this + 2) = v13;
      }
    }
    *((_DWORD *)a2 + 3) = 0;
  }
  return (unsigned int)v11;
}
