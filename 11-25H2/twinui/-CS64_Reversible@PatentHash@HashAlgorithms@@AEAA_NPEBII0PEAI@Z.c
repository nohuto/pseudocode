/*
 * XREFs of ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18039338C
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x1803932F0 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HashAlgorithms::PatentHash::CS64_Reversible(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // r10d
  int v7; // ebx
  unsigned int v8; // r11d
  unsigned int v9; // r9d
  int v10; // ebx
  int v11; // r8d
  __int64 v12; // rsi
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // r11d
  unsigned int v21; // edx
  unsigned int v22; // eax
  bool result; // al

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v7 = *a4;
  v8 = 0;
  v9 = a4[1] | 1;
  v10 = v7 | 1;
  v11 = 0;
  v12 = ((v5 - 2) >> 1) + 1;
  do
  {
    v5 -= 2;
    v13 = v11 + *a2;
    a2 += 2;
    v14 = -1324285952 * v10 * v13 - 812076783 * ((v10 * v13) >> 16);
    v15 = 495124480
        * (315537773 * ((1537146880 * v14 - 2029495393 * HIWORD(v14)) >> 16)
         - 1184038912 * (1537146880 * v14 - 2029495393 * HIWORD(v14)))
        + 629022083
        * ((315537773 * ((1537146880 * v14 - 2029495393 * HIWORD(v14)) >> 16)
          - 1184038912 * (1537146880 * v14 - 2029495393 * HIWORD(v14))) >> 16);
    v16 = 385155072 * v9 * (*(a2 - 1) + v15) - 1569450251 * ((v9 * (*(a2 - 1) + v15)) >> 16);
    v17 = 730398720 * (-1761673216 * v16 - 746350849 * HIWORD(v16))
        + 2090019721 * ((-1761673216 * v16 - 746350849 * HIWORD(v16)) >> 16);
    v11 = -1620508672 * v17 - 1079730327 * HIWORD(v17);
    v8 += v11 + v15;
    --v12;
  }
  while ( v12 );
  if ( v5 == 1 )
  {
    v18 = -1324285952 * v10 * (v11 + *a2) - 812076783 * ((v10 * (v11 + *a2)) >> 16);
    v19 = 495124480
        * (315537773 * ((1537146880 * v18 - 2029495393 * HIWORD(v18)) >> 16)
         - 1184038912 * (1537146880 * v18 - 2029495393 * HIWORD(v18)))
        + 629022083
        * ((315537773 * ((1537146880 * v18 - 2029495393 * HIWORD(v18)) >> 16)
          - 1184038912 * (1537146880 * v18 - 2029495393 * HIWORD(v18))) >> 16);
    v20 = v19 + v8;
    v21 = 385155072 * v9 * v19 - 1569450251 * ((v9 * v19) >> 16);
    v22 = (-1761673216 * v21 - 746350849 * HIWORD(v21)) >> 16;
    v11 = -1620508672 * (730398720 * (-1761673216 * v21 - 746350849 * HIWORD(v21)) + 2090019721 * v22)
        - 1079730327 * ((730398720 * (-1761673216 * v21 - 746350849 * HIWORD(v21)) + 2090019721 * v22) >> 16);
    v8 = v11 + v20;
  }
  result = 1;
  *a5 = v11;
  a5[1] = v8;
  return result;
}
