/*
 * XREFs of NtfsFileNameViaLcb
 * Callers:
 *     NtfsConstructFilePath
 * Callees:
 *     memmove
 */

void __fastcall NtfsFileNameViaLcb(__int64 a1, _WORD *a2, int a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // eax
  const void *v10; // rdx
  char v11; // bp
  __int64 v12; // rdi
  int v13; // r14d
  int v14; // eax

  if ( a4 )
  {
    LODWORD(v4) = a3;
    v5 = *(_QWORD *)(a1 + 48);
    if ( v5 == a1 + 48 )
    {
      v7 = *(_DWORD *)(a1 + 8);
      if ( v7 <= 0xA )
      {
        v8 = 2LL * v7;
        v9 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v7);
        v10 = (const void *)*((_QWORD *)&NtfsSystemFiles + v8 + 1);
        if ( a4 > v9 )
        {
          a4 = v9;
        }
        memmove(a2, v10, a4);
      }
    }
    else
    {
      v11 = 1;
      while ( 1 )
      {
        v12 = v5 - 56;
        if ( v12 == *(_QWORD *)(*(_QWORD *)(a1 + 96) + 240LL) )
        {
          break;
        }
        if ( v11 )
        {
          v11 = 0;
        }
        else
        {
          v4 = (unsigned int)(v4 - 2);
          if ( (unsigned int)v4 < a4 )
          {
            *(_WORD *)((char *)a2 + v4) = 92;
          }
        }
        v13 = a4 < (unsigned int)v4 ? v4 - a4 : 0;
        v14 = *(unsigned __int16 *)(v12 + 72);
        LODWORD(v4) = v4 - v14;
        if ( (unsigned int)v4 < a4 )
        {
          memmove((char *)a2 + (unsigned int)v4, *(const void **)(v12 + 80), (unsigned int)(v14 - v13));
          a4 = v4 + *(unsigned __int16 *)(v12 + 72) - v13;
        }
        a1 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 184LL);
        v5 = *(_QWORD *)(a1 + 48);
        if ( v5 == a1 + 48 )
        {
          return;
        }
      }
      *a2 = 92;
    }
  }
}
