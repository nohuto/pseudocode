/*
 * XREFs of ?CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x1801DEEC4
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x1805E6D70 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HashAlgorithms::PatentHash::CS64_WordSwap(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // r10d
  unsigned int v7; // r11d
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v13; // rsi
  unsigned int v14; // r8d
  unsigned int v15; // edx
  int v16; // r8d
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // r11d
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  bool result; // al

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v7 = *a4 | 1;
  v8 = a4[1] | 1;
  v9 = 0;
  v10 = v7 + 1778057216;
  v11 = v8 + 333119488;
  v12 = 0;
  v13 = ((v5 - 2) >> 1) + 1;
  do
  {
    v14 = *a2 + v12;
    a2 += 2;
    v5 -= 2;
    v15 = 2046337941 * (v14 * v10 - 284857861 * HIWORD(v14))
        + 1755016095 * ((v14 * v10 - 284857861 * HIWORD(v14)) >> 16);
    v16 = -359202815 * v15 - 1007687017 * HIWORD(v15);
    v17 = v16 + v9;
    v18 = (*(a2 - 1) + v16) * v11 - 1021897765 * ((*(a2 - 1) + v16) >> 16);
    v12 = 516489217 * (1505996589 * v18 - 573759729 * HIWORD(v18))
        + 901586633 * ((1505996589 * v18 - 573759729 * HIWORD(v18)) >> 16);
    v9 = v12 + v17;
    --v13;
  }
  while ( v13 );
  if ( v5 == 1 )
  {
    v19 = (*a2 + v12) * v10 - 284857861 * ((*a2 + v12) >> 16);
    v20 = -359202815 * (2046337941 * v19 + 1755016095 * HIWORD(v19))
        - 1007687017 * ((2046337941 * v19 + 1755016095 * HIWORD(v19)) >> 16);
    v21 = v20 + v9;
    v12 = 516489217
        * (1505996589 * (v20 * v11 - 1021897765 * HIWORD(v20))
         - 573759729 * ((v20 * v11 - 1021897765 * HIWORD(v20)) >> 16))
        + 901586633
        * ((1505996589 * (v20 * v11 - 1021897765 * HIWORD(v20))
          - 573759729 * ((v20 * v11 - 1021897765 * HIWORD(v20)) >> 16)) >> 16);
    v9 = v12 + v21;
  }
  result = 1;
  *a5 = v12;
  a5[1] = v9;
  return result;
}
