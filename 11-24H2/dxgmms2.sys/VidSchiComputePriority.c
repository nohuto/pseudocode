/*
 * XREFs of VidSchiComputePriority
 * Callers:
 *     VidSchSetPriorityContext
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiComputePriority(__int64 a1, int a2, int a3, char a4, int a5, _DWORD *a6)
{
  __int64 v7; // rdi
  int v8; // esi
  __int64 v9; // rbp
  unsigned int v10; // eax
  char v12; // r8
  int v13; // r14d
  __int64 v14; // rdx
  int v15; // eax
  char v16; // al
  __int64 v17; // rax
  __int64 v18; // rax

  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL);
  if ( (*(_DWORD *)(v7 + 2792) & 4) == 0 )
  {
    v8 = 7;
    if ( a2 <= 7 )
    {
      v8 = a2;
      if ( a2 < -7 )
      {
        v8 = -7;
      }
    }
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL);
    v10 = dword_140074A9C[15 * *(int *)(v9 + 24) + v8];
    *a6 = v10;
    if ( v10 >= 0x1E
      && !a3
      && !*(_BYTE *)(v9 + 2633)
      && (*(_DWORD *)(*(_QWORD *)(v9 + 8) + 408LL) & 2) == 0
      && !SeSinglePrivilegeCheck((LUID)14LL, 1) )
    {
      return 3221225506LL;
    }
    v12 = *(_BYTE *)(v7 + 7072);
    v13 = a4 & 1;
    if ( v12 )
    {
      if ( !v13 && a5 )
      {
        goto LABEL_20;
      }
    }
    else if ( !v13 )
    {
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(v7 + 2792) & 0x200) != 0 && *a6 < 0x10u )
    {
      *a6 = 16;
    }
LABEL_20:
    v14 = *(_QWORD *)(*(_QWORD *)(v9 + 32) + 8LL * *(unsigned int *)(v7 + 4));
    if ( *(_BYTE *)(v14 + 5) )
    {
      v15 = *(_DWORD *)(v7 + 208);
    }
    else
    {
      if ( !*(_BYTE *)(v14 + 4) )
      {
        if ( *(_BYTE *)(v7 + 7065) )
        {
          v16 = *(_BYTE *)(v9 + 2632);
          if ( v12 )
          {
            if ( !v16 )
            {
              v17 = *(_QWORD *)(v9 + 8);
              if ( v17 )
              {
                if ( (*(_DWORD *)(v17 + 408) & 2) == 0 && !v13 && a5 )
                {
                  *a6 = 8;
                }
              }
            }
            goto LABEL_27;
          }
          if ( !v16 )
          {
            v18 = *(_QWORD *)(v9 + 8);
            if ( v18 )
            {
              if ( (*(_DWORD *)(v18 + 408) & 2) == 0 && !v13 )
              {
                *a6 = 8;
              }
            }
          }
LABEL_26:
          if ( !*(_BYTE *)(v7 + 7065) )
          {
            return 0LL;
          }
LABEL_27:
          if ( v8 == -7 )
          {
            *a6 = 0;
          }
          return 0LL;
        }
LABEL_25:
        if ( v12 )
        {
          goto LABEL_27;
        }
        goto LABEL_26;
      }
      v15 = *(_DWORD *)(v7 + 212);
    }
    *a6 = v15;
    goto LABEL_25;
  }
  *a6 = KeQueryPriorityThread(KeGetCurrentThread());
  return 0LL;
}
