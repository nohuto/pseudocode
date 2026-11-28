/*
 * XREFs of _lambda_429bd2facc0aa90835bd74a70b60eb6b_::operator() @ 0x1801A4890
 * Callers:
 *     ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x1801A5720 (-ComputeHints@Prog@re2@@QEAAXPEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@st.c)
 * Callees:
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x1801C20B0 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 */

unsigned __int64 __fastcall lambda_429bd2facc0aa90835bd74a70b60eb6b_::operator()(__int64 a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  int v6; // eax
  __int64 *v7; // r8
  __int64 v8; // rdx
  unsigned __int64 result; // rax
  __int64 *v10; // r8
  __int64 v11; // rdx
  int NextSetBit; // eax
  __int64 v13; // rdx
  int *v14; // r8
  __int64 v15; // r9
  int v16; // ecx

  v3 = a2;
  v5 = a3;
  if ( a2 - 1 >= 0 )
  {
    v6 = (a2 - 1) % 64;
    v7 = (__int64 *)(*(_QWORD *)a1 + 8LL * ((a2 - 1) / 64));
    v8 = *v7;
    if ( !_bittest64(&v8, (unsigned int)v6) )
    {
      _bittestandset64(&v8, v6);
      *v7 = v8;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v3 - 4) = *(_DWORD *)(*(_QWORD *)(a1 + 8)
                                                                + 4LL
                                                                * (int)re2::Bitmap256::FindNextSetBit(
                                                                         *(re2::Bitmap256 **)a1,
                                                                         v3));
    }
  }
  result = (unsigned int)((int)v5 % 64);
  v10 = (__int64 *)(*(_QWORD *)a1 + 8LL * ((int)v5 / 64));
  v11 = *v10;
  if ( !_bittest64(&v11, result) )
  {
    _bittestandset64(&v11, (int)result);
    *v10 = v11;
    NextSetBit = re2::Bitmap256::FindNextSetBit(*(re2::Bitmap256 **)a1, (int)v5 + 1);
    v13 = *(_QWORD *)(a1 + 8);
    result = *(unsigned int *)(v13 + 4LL * NextSetBit);
    *(_DWORD *)(v13 + 4 * v5) = result;
  }
  if ( (int)v3 < 256 )
  {
    do
    {
      result = re2::Bitmap256::FindNextSetBit(*(re2::Bitmap256 **)a1, v3);
      v14 = *(int **)(a1 + 16);
      v15 = 4LL * (int)result;
      v16 = *v14;
      if ( *(_DWORD *)(v15 + *(_QWORD *)(a1 + 8)) < *v14 )
        v16 = *(_DWORD *)(v15 + *(_QWORD *)(a1 + 8));
      *v14 = v16;
      *(_DWORD *)(v15 + *(_QWORD *)(a1 + 8)) = **(_DWORD **)(a1 + 24);
      if ( (_DWORD)result == (_DWORD)v5 )
        break;
      LODWORD(v3) = result + 1;
    }
    while ( (int)result + 1 < 256 );
  }
  return result;
}
