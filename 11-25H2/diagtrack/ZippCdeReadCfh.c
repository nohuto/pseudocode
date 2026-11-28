/*
 * XREFs of ZippCdeReadCfh @ 0x180351FE8
 * Callers:
 *     ZipCdeRead @ 0x18035189C (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     Alloc @ 0x18034FE0C (Alloc.c)
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 *     Read @ 0x18034FEE0 (Read.c)
 *     Seek @ 0x18034FF28 (Seek.c)
 *     ZippCdeReadFh @ 0x1803522D8 (ZippCdeReadFh.c)
 */

__int64 __fastcall ZippCdeReadCfh(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // rdi
  __int64 v8; // r13
  unsigned __int16 *v9; // rsi
  __int64 v10; // rbp
  unsigned __int64 v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int Fh; // eax
  int v16; // edx
  bool v17; // zf
  int v18; // edx
  _WORD *v19; // r12
  __int64 *v20; // r14
  __int64 v21; // rcx
  unsigned __int16 v22; // r8
  unsigned __int16 i; // ax
  unsigned __int16 *v25; // [rsp+68h] [rbp+10h] BYREF

  v6 = a6;
  v25 = 0LL;
  v8 = a1;
  v9 = 0LL;
  if ( !a2 || !a6 )
  {
    v14 = -2147024809;
    goto LABEL_32;
  }
  v10 = a5;
  if ( a5 < a3 || a4 > 0xFFFFFFFF || a5 - a3 >= a4 || (v11 = a3 - a5 + a4, v11 < 0x2E) )
  {
    v14 = -2147483637;
    goto LABEL_32;
  }
  v12 = Alloc(a1, 0x2EuLL, &v25);
  v14 = v12;
  if ( v12 >= 0 )
  {
    v12 = Seek((__int64)a2, v10);
    v14 = v12;
    if ( v12 >= 0 )
    {
      v9 = v25;
      Fh = Read(a2);
      v14 = Fh;
      if ( Fh >= 0 )
      {
        *(_DWORD *)v6 = *(_DWORD *)v9;
        *(_WORD *)(v6 + 4) = v9[2];
        Fh = ZippCdeReadFh(v9, 46LL, 6LL, v6 + 8);
        v14 = Fh;
        if ( Fh >= 0 )
        {
          v17 = *(_DWORD *)v6 == 33639248;
          a1 = v9[16];
          *(_WORD *)(v6 + 56) = a1;
          *(_WORD *)(v6 + 58) = v9[17];
          *(_WORD *)(v6 + 60) = v9[18];
          *(_DWORD *)(v6 + 64) = *(_DWORD *)(v9 + 19);
          *(_DWORD *)(v6 + 68) = *(_DWORD *)(v9 + 21);
          if ( !v17
            || (v18 = *(unsigned __int16 *)(v6 + 32),
                v19 = (_WORD *)(v6 + 34),
                v11 < (unsigned int)a1 + v18 + *(unsigned __int16 *)(v6 + 34) + 46) )
          {
            v16 = -2147024883;
            v14 = -2147024883;
            goto LABEL_33;
          }
          if ( !(_WORD)v18 )
            goto LABEL_26;
          v20 = (__int64 *)(v6 + 40);
          Fh = Alloc(v8, (unsigned int)(v18 + 1), (_QWORD *)(v6 + 40));
          v14 = Fh;
          if ( Fh >= 0 )
          {
            Fh = Read(a2);
            v14 = Fh;
            if ( Fh >= 0 )
            {
              *(_BYTE *)(*(unsigned __int16 *)(v6 + 32) + *v20) = 0;
              v21 = *v20;
              v22 = *(_WORD *)(v6 + 32);
              if ( !*v20 )
              {
                v14 = -2147024809;
                LogErrorFxn(0LL, -2147024809);
LABEL_32:
                v16 = v14;
                goto LABEL_33;
              }
              for ( i = 0; i < v22; ++i )
              {
                if ( !*(_BYTE *)(i + v21) )
                  break;
                if ( *(_BYTE *)(i + v21) == 92 )
                  *(_BYTE *)(i + v21) = 47;
              }
LABEL_26:
              if ( !*v19
                || (Fh = Alloc(v8, (unsigned __int16)*v19, (_QWORD *)(v6 + 48)), v14 = Fh, Fh >= 0)
                && (Fh = Read(a2), v14 = Fh, Fh >= 0) )
              {
                v14 = 0;
                goto LABEL_34;
              }
            }
          }
        }
      }
      v16 = Fh;
LABEL_33:
      LogErrorFxn(a1, v16);
      goto LABEL_34;
    }
  }
  LogErrorFxn(v13, v12);
  v9 = v25;
LABEL_34:
  Free(v8, v9);
  return v14;
}
