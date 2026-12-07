/*
 * XREFs of ?BltLnkSrcCopyMsk32@@YAXPEAUBLTINFO@@PEAU_BLTLNK_MASKINFO@@PEAK2@Z
 * Callers:
 *     ?BltLnkRect@@YAXPEAU_BLTLNKINFO@@PEAU_RECTL@@@Z
 * Callees:
 *     <none>
 */

void __fastcall BltLnkSrcCopyMsk32(struct BLTINFO *a1, struct _BLTLNK_MASKINFO *a2, unsigned int *a3, unsigned int *a4)
{
  int v4; // r12d
  struct BLTINFO *v5; // rdi
  __int64 v6; // r13
  struct _BLTLNK_MASKINFO *v7; // rsi
  __int64 v8; // rcx
  int v9; // ebp
  int v10; // r15d
  __int64 v11; // r14
  int v12; // ebx
  int v13; // r11d
  _DWORD *v14; // r9
  _DWORD *v15; // r10
  int v16; // r8d
  int v17; // edx
  char v18; // cl
  unsigned int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rax
  unsigned __int8 v22; // [rsp+0h] [rbp-48h]
  __int64 v23; // [rsp+8h] [rbp-40h]

  v4 = *((_DWORD *)a1 + 8);
  v5 = a1;
  v6 = *((_QWORD *)a1 + 1);
  v7 = a2;
  v8 = *((_QWORD *)a1 + 2);
  v9 = *((_DWORD *)a2 + 6);
  v10 = *((_DWORD *)a2 + 5);
  v11 = *(_QWORD *)a2;
  v23 = v8;
  v22 = *((_BYTE *)a2 + 36);
  while ( v4 )
  {
    --v4;
    v12 = *((_DWORD *)v5 + 7);
    v13 = *((_DWORD *)v7 + 7);
    v14 = (_DWORD *)(v6 + 4LL * *((int *)v5 + 12));
    v15 = (_DWORD *)(v8 + 4LL * *((int *)v5 + 14));
    if ( v12 > 0 )
    {
      do
      {
        v16 = 8 - (v13 & 7);
        v17 = v9 - v13;
        v18 = 0;
        v19 = v22 ^ *(unsigned __int8 *)(((__int64)v13 >> 3) + v11);
        if ( v16 > v12 )
        {
          v16 = v12;
          v18 = 8 - (v13 & 7) - v12;
        }
        if ( v16 > v17 )
        {
          v18 += v16 - v17;
          v16 = v9 - v13;
        }
        v12 -= v16;
        v13 += v16;
        if ( v19 )
        {
          v20 = v19 >> v18;
          if ( v16 == 8 )
          {
            if ( (v20 & 1) != 0 )
            {
              v15[7] = v14[7];
            }
            v20 >>= 1;
LABEL_12:
            if ( (v20 & 1) != 0 )
            {
              v15[6] = v14[6];
            }
            v20 >>= 1;
LABEL_15:
            if ( (v20 & 1) != 0 )
            {
              v15[5] = v14[5];
            }
            v20 >>= 1;
LABEL_18:
            if ( (v20 & 1) != 0 )
            {
              v15[4] = v14[4];
            }
            v20 >>= 1;
LABEL_21:
            if ( (v20 & 1) != 0 )
            {
              v15[3] = v14[3];
            }
            v20 >>= 1;
LABEL_24:
            if ( (v20 & 1) != 0 )
            {
              v15[2] = v14[2];
            }
            v20 >>= 1;
LABEL_27:
            if ( (v20 & 1) != 0 )
            {
              v15[1] = v14[1];
            }
            v20 >>= 1;
LABEL_30:
            if ( (v20 & 1) != 0 )
            {
              *v15 = *v14;
            }
          }
          else
          {
            switch ( v16 )
            {
              case 1:
                goto LABEL_30;
              case 2:
                goto LABEL_27;
              case 3:
                goto LABEL_24;
              case 4:
                goto LABEL_21;
              case 5:
                goto LABEL_18;
              case 6:
                goto LABEL_15;
              case 7:
                goto LABEL_12;
              default:
                break;
            }
          }
        }
        v21 = 4LL * v16;
        v14 = (_DWORD *)((char *)v14 + v21);
        v15 = (_DWORD *)((char *)v15 + v21);
        if ( v13 == v9 )
        {
          v13 = 0;
        }
      }
      while ( v12 > 0 );
      v5 = a1;
      v7 = a2;
      v8 = v23;
    }
    v8 += *((int *)v5 + 11);
    v6 += *((int *)v5 + 10);
    v23 = v8;
    if ( *((int *)v5 + 9) <= 0 )
    {
      if ( v10 )
      {
        --v10;
        v11 += *((int *)v7 + 8);
      }
      else
      {
        v10 = *((_DWORD *)v7 + 4) - 1;
        v11 = *((_QWORD *)v7 + 1) + *((_DWORD *)v7 + 8) * v10;
      }
    }
    else
    {
      ++v10;
      v11 += *((int *)v7 + 8);
      if ( v10 >= *((_DWORD *)v7 + 4) )
      {
        v11 = *((_QWORD *)v7 + 1);
        v10 = 0;
      }
    }
  }
}
