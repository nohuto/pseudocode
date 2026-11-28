/*
 * XREFs of ?Format@SC_FORMAT@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z @ 0x140012248
 * Callers:
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x140010D24 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall SC_FORMAT::Format(
        const struct SC_FIELD *a1,
        unsigned int a2,
        char *a3,
        unsigned __int8 *a4)
{
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // r10
  int v7; // ecx
  unsigned __int8 *v8; // rdx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned __int64 v14; // r8
  unsigned __int8 *v15; // r11
  int v16; // ecx
  unsigned int v17; // r8d
  int v18; // ecx
  int v19; // eax
  unsigned __int8 *v20; // r8
  __int16 v21; // cx
  unsigned __int8 v22; // al
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rcx
  unsigned __int8 *v28; // rdx
  unsigned __int8 v29; // al
  unsigned __int8 *v30; // r8
  __int64 v31; // rcx
  __int16 v32; // cx
  unsigned __int8 v33; // al

  v5 = (unsigned __int16 *)((char *)a1 + 12 * a2);
  if ( a1 < (const struct SC_FIELD *)v5 )
  {
    v6 = (unsigned __int16 *)((char *)a1 + 4);
    while ( 1 )
    {
      v7 = *((_DWORD *)v6 - 1);
      v8 = (unsigned __int8 *)&a3[v6[2]];
      if ( v7 > 7 )
      {
        v23 = v7 - 8;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( !v24 )
          {
            v27 = 8LL;
            *a4 = v8[3];
            a4[1] = v8[2];
            a4[2] = v8[1];
            a4[3] = *v8;
            a4[4] = v8[5];
            a4[5] = v8[4];
            a4[6] = v8[7];
            a4[7] = v8[6];
            a4 += 8;
            v28 = v8 + 8;
            do
            {
              v29 = *v28++;
              *a4++ = v29;
              --v27;
            }
            while ( v27 );
            goto LABEL_51;
          }
          v25 = v24 - 1;
          if ( v25 )
          {
            v26 = v25 - 1;
            if ( v26 )
            {
              if ( v26 == 1 )
                a4 += v6[1];
              goto LABEL_51;
            }
LABEL_27:
            LOBYTE(v19) = *v8;
          }
          else if ( *(_DWORD *)v8 )
          {
            _BitScanReverse((unsigned int *)&v19, *(_DWORD *)v8);
          }
          else
          {
            LOBYTE(v19) = -1;
          }
          *a4++ = v19;
          goto LABEL_51;
        }
        v30 = *(unsigned __int8 **)v8;
        if ( *(_QWORD *)v8 )
        {
          v31 = -1LL;
          do
            ++v31;
          while ( *(_WORD *)&v30[2 * v31] );
          v32 = v31 + 1;
          a4[1] = v32;
          *a4 = HIBYTE(v32);
          for ( a4 += 2; v32; --v32 )
          {
            *a4 = v30[1];
            v33 = *v30;
            v30 += 2;
            a4[1] = v33;
            a4 += 2;
          }
          goto LABEL_51;
        }
        goto LABEL_30;
      }
      if ( v7 == 7 )
      {
        v20 = *(unsigned __int8 **)v8;
        v21 = *(_WORD *)&a3[*v6];
        if ( *(_QWORD *)v8 )
        {
          a4[1] = v21;
          *a4 = HIBYTE(v21);
          for ( a4 += 2; v21; --v21 )
          {
            v22 = *v20++;
            *a4++ = v22;
          }
          goto LABEL_51;
        }
LABEL_30:
        *(_WORD *)a4 = 0;
        goto LABEL_26;
      }
      v9 = v7 - 1;
      if ( !v9 )
        goto LABEL_27;
      v10 = v9 - 1;
      if ( !v10 )
      {
        *a4 = v8[1];
        a4[1] = *v8;
LABEL_26:
        a4 += 2;
        goto LABEL_51;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        *a4 = v8[3];
        a4[1] = v8[2];
        a4[2] = v8[1];
        a4[3] = *v8;
        a4 += 4;
        goto LABEL_51;
      }
      v12 = v11 - 1;
      if ( !v12 )
        break;
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v14 = *(_QWORD *)v8;
          v15 = a4++;
          v16 = 56;
          while ( !(unsigned __int8)(v14 >> v16) )
          {
            v16 -= 8;
            if ( v16 < 0 )
              goto LABEL_23;
          }
          do
          {
            *a4++ = v14 >> v16;
            v16 -= 8;
          }
          while ( v16 >= 0 );
LABEL_23:
          *v15 = (_BYTE)a4 - (_BYTE)v15 - 1;
        }
      }
      else
      {
        *a4 = v8[7];
        a4[1] = v8[6];
        a4[2] = v8[5];
        a4[3] = v8[4];
        a4[4] = v8[3];
        a4[5] = v8[2];
        a4[6] = v8[1];
        a4[7] = *v8;
        a4 += 8;
      }
LABEL_51:
      v6 += 6;
      if ( v6 - 2 >= v5 )
        return a4;
    }
    v17 = *(_DWORD *)v8;
    v15 = a4++;
    v18 = 24;
    while ( !(unsigned __int8)(v17 >> v18) )
    {
      v18 -= 8;
      if ( v18 < 0 )
        goto LABEL_23;
    }
    do
    {
      *a4++ = v17 >> v18;
      v18 -= 8;
    }
    while ( v18 >= 0 );
    goto LABEL_23;
  }
  return a4;
}
