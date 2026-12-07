/*
 * XREFs of ?RebaseSums@?$LinearFitT@$0BAA@@@QEAA_NXZ
 * Callers:
 *     ?UpdateProcessingStart@CAudioPump@@AEAA_JXZ
 * Callees:
 *     <none>
 */

char __fastcall LinearFitT<256>::RebaseSums(__int64 a1)
{
  int v1; // esi
  unsigned int v2; // ebx
  unsigned __int64 v3; // r8
  __int64 v4; // rdi
  signed __int64 v5; // r9
  __int128 v6; // rax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  __int64 v9; // r11
  __int128 v10; // rax
  bool v11; // zf
  unsigned __int64 v12; // r8
  char result; // al

  v1 = *(_DWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 80) = 0LL;
  v2 = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  v3 = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 40) = v4;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 112);
  while ( v2 < 0x100 )
  {
    v5 = *(_QWORD *)(a1 + 16LL * v2 + 104) - v4;
    v6 = v5 * (__int128)v5;
    if ( (__int64)v6 < 0 )
    {
      if ( *((_QWORD *)&v6 + 1) != -1LL )
      {
        goto LABEL_16;
      }
      v4 = *(_QWORD *)(a1 + 40);
    }
    else if ( !is_mul_ok(v5, v5) )
    {
      goto LABEL_16;
    }
    v7 = v3 + v6;
    v8 = v3 >> 63;
    if ( (_DWORD)v8 == (unsigned int)((unsigned __int64)(v5 * v5) >> 32) >> 31
      && (_DWORD)v8 != v7 > 0x7FFFFFFFFFFFFFFFLL
      || ((v9 = *(_QWORD *)(a1 + 16LL * v2 + 112) - *(_QWORD *)(a1 + 48), v10 = v5 * (__int128)v9, (__int64)v10 < 0)
        ? (v11 = *((_QWORD *)&v10 + 1) == -1LL)
        : (v11 = *((_QWORD *)&v10 + 1) == 0LL),
          !v11
       || (*((_QWORD *)&v10 + 1) = *(_QWORD *)(a1 + 72),
           v12 = *((_QWORD *)&v10 + 1) + v10,
           *((_QWORD *)&v10 + 1) >>= 63,
           DWORD2(v10) == (unsigned int)((unsigned __int64)(v5 * v9) >> 32) >> 31)
       && DWORD2(v10) != v12 > 0x7FFFFFFFFFFFFFFFLL) )
    {
LABEL_16:
      result = 0;
      goto LABEL_18;
    }
    *(_QWORD *)(a1 + 56) += v5;
    *(_QWORD *)(a1 + 64) += v9;
    ++*(_DWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 72) = v12;
    ++v2;
    *(_QWORD *)(a1 + 80) = v7;
    v3 = v7;
  }
  result = 1;
LABEL_18:
  *(_DWORD *)(a1 + 8) = v1;
  return result;
}
