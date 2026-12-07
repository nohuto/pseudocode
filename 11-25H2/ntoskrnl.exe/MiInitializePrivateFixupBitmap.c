/*
 * XREFs of MiInitializePrivateFixupBitmap
 * Callers:
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiInitializeFixupVad
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 *     PdcCreateWatchdogAroundClientCall
 *     RtlClearAllBits
 */

__int64 __fastcall MiInitializePrivateFixupBitmap(RTL_BITMAP *a1, _QWORD *a2, char a3)
{
  char v3; // bp
  unsigned __int64 v5; // rdi
  unsigned int v7; // r9d
  __int64 v8; // r8
  __int64 v9; // r11
  _QWORD *v10; // rbx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r12
  int v13; // ebp
  __int64 *v14; // rdi
  __int64 v15; // r13
  unsigned __int64 i; // rcx
  _BYTE *v17; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 v23; // r14
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // [rsp+60h] [rbp+8h]

  v3 = a3;
  v5 = a2[12] & 0xFFFFFFFFFFFFFFF8uLL;
  v25 = v5;
  v7 = *(_DWORD *)(*a2 + 8LL);
  a1->Buffer = &a1[1].SizeOfBitMap;
  a1->SizeOfBitMap = v7;
  RtlClearAllBits(a1);
  v8 = 0LL;
  v9 = 0LL;
  v10 = a2 + 16;
  do
  {
    v11 = v10[1];
    v12 = v11 + 8LL * *((unsigned int *)v10 + 11);
    if ( v11 < v12 )
    {
      v13 = v3 & 1;
      do
      {
        v14 = *(__int64 **)(v5 + 32);
        v15 = *v14;
        if ( v13 && (unsigned int)v8 < *((_DWORD *)v14 + 14) )
        {
          for ( i = (unsigned int)v8; (_DWORD)i == (_DWORD)v8; i = (unsigned int)(i + 1) )
          {
            v19 = (unsigned int)i;
            if ( *(_QWORD *)(v15 + 8LL * (unsigned int)i) )
            {
              goto LABEL_8;
            }
            v20 = v14[11];
            if ( v20 )
            {
              if ( *(_QWORD *)(v20 + 8LL * (unsigned int)i + 64) )
              {
                goto LABEL_8;
              }
            }
            v21 = v14[12];
            if ( v21 )
            {
              v22 = *(_DWORD *)(v21 + 32);
              if ( (unsigned int)i >= v22 )
              {
                v19 = *(unsigned int *)(v21 + 36);
                if ( (unsigned int)i <= (unsigned int)v19 )
                {
                  v23 = *(_QWORD *)(v21 + 24);
                  LODWORD(v19) = v19 - v22 + 1;
                  if ( !v23 && (_DWORD)v19
                    || (v19 = (unsigned int)v19, !v23) && (_DWORD)v19
                    || (v24 = (unsigned int)i - v22, v24 >= (unsigned int)v19) )
                  {
                    gsl::details::terminate((gsl::details *)i);
                    __debugbreak();
                  }
                  if ( *(_QWORD *)(v23 + 8 * v24) )
                  {
                    goto LABEL_8;
                  }
                }
              }
            }
            if ( (a3 & 2) != 0 && (unsigned int)PdcCreateWatchdogAroundClientCall(i, v19, v8, v11) )
            {
LABEL_8:
              v17 = (char *)a1->Buffer + ((unsigned __int64)(unsigned int)v8 >> 3);
              *v17 |= 1 << (v8 & 7);
              goto LABEL_9;
            }
          }
        }
        if ( (v10[4] & 0xA) == 0xA )
        {
LABEL_9:
          ++v9;
        }
        v5 = v25;
        v11 += 8LL;
        v8 = (unsigned int)(v8 + 1);
      }
      while ( v11 < v12 );
      v3 = a3;
    }
    v10 = (_QWORD *)v10[2];
  }
  while ( v10 );
  return v9;
}
