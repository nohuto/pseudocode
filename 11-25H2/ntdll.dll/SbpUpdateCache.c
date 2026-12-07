/*
 * XREFs of SbpUpdateCache
 * Callers:
 *     SbSelectProcedure
 * Callees:
 *     __security_check_cookie
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 *     SbGetCurrentSwitchContext
 *     SbpResolveBasedOnName
 */

__int64 __fastcall SbpUpdateCache(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rdi
  char *CurrentSwitchContext; // rax
  _QWORD *v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  char *v11; // rbx
  __int64 v12; // rsi
  _DWORD *v13; // rax
  __int64 i; // r15
  __int64 v15; // rbx
  unsigned int v16; // ebp
  unsigned int j; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  __int64 v20; // rbp
  __int64 k; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rdi
  __int64 result; // rax
  unsigned int m; // eax
  unsigned __int64 v26; // rdi
  __int128 v29; // [rsp+30h] [rbp-58h]

  v5 = a2;
  CurrentSwitchContext = SbGetCurrentSwitchContext();
  v11 = CurrentSwitchContext;
  if ( !CurrentSwitchContext )
  {
    return 0LL;
  }
  if ( !v10 )
  {
    v12 = *(_QWORD *)CurrentSwitchContext;
    v29 = *((_OWORD *)CurrentSwitchContext + 3);
    goto LABEL_5;
  }
  if ( v10 != 1 )
  {
    return 0LL;
  }
  RtlAcquireSRWLockShared(&SbpContextLock);
  v12 = *(_QWORD *)v11;
  v29 = *((_OWORD *)v11 + 4);
  RtlReleaseSRWLockShared(&SbpContextLock);
  v9 = a3;
LABEL_5:
  v13 = *(_DWORD **)(v5 + 24);
  for ( i = 0LL; (unsigned int)i < *v13; v9 = a3 )
  {
    v15 = *(_QWORD *)&v13[2 * i + 2];
    if ( v15 )
    {
      v16 = 0;
LABEL_8:
      if ( v16 >= *(_DWORD *)(v15 + 68) )
      {
        goto LABEL_18;
      }
      for ( j = 0; ; ++j )
      {
        if ( j >= *(_DWORD *)(v9 + 60) )
        {
          ++v16;
          goto LABEL_8;
        }
        v8 = (_QWORD *)(v9 + 16 * (j + 4LL));
        v9 = (unsigned __int64)v16 << 7;
        v18 = *(_QWORD *)(v9 + v15 + 184) - *v8;
        if ( !v18 )
        {
          v18 = *(_QWORD *)(v9 + v15 + 192) - v8[1];
        }
        if ( !v18 )
        {
          break;
        }
        v9 = a3;
      }
      v19 = (unsigned __int64)v16 << 7;
      if ( !*(_QWORD *)(v19 + v15 + 80) && *(_DWORD *)(v19 + v15 + 88) == 2 )
      {
        *(_QWORD *)(v19 + v15 + 80) = SbpResolveBasedOnName(*(char **)(v19 + v15 + 72), (__int64)v8, v9);
      }
      *(_QWORD *)(a1 + 8 * i + 16) = v19 + v15 + 72;
      if ( v16 >= *(_DWORD *)(v15 + 68) )
      {
LABEL_18:
        v20 = 0LL;
LABEL_19:
        if ( (unsigned int)v20 >= *(_DWORD *)(v15 + 68) )
        {
          goto LABEL_33;
        }
        for ( k = 0LL; ; k = (unsigned int)(k + 1) )
        {
          if ( (unsigned int)k >= 4 )
          {
            v20 = (unsigned int)(v20 + 1);
            goto LABEL_19;
          }
          v8 = (_QWORD *)(2 * (k + 8 * v20));
          v22 = *(_QWORD *)(v15 + 16 * (k + 8 * v20) + 120) - v29;
          if ( !v22 )
          {
            v22 = *(_QWORD *)(v15 + 16 * (k + 8 * v20) + 128) - *((_QWORD *)&v29 + 1);
          }
          if ( !v22 )
          {
            break;
          }
        }
        v23 = (unsigned __int64)(unsigned int)v20 << 7;
        if ( !*(_QWORD *)(v23 + v15 + 80) && *(_DWORD *)(v23 + v15 + 88) == 2 )
        {
          *(_QWORD *)(v23 + v15 + 80) = SbpResolveBasedOnName(*(char **)(v23 + v15 + 72), (__int64)v8, v9);
        }
        *(_QWORD *)(a1 + 8 * i + 16) = v23 + v15 + 72;
        if ( (unsigned int)v20 >= *(_DWORD *)(v15 + 68) )
        {
LABEL_33:
          for ( m = 0; m < *(_DWORD *)(v15 + 68); ++m )
          {
            v26 = (unsigned __int64)m << 7;
            if ( *(_DWORD *)(v26 + v15 + 104) )
            {
              if ( !*(_QWORD *)(v26 + v15 + 80) && *(_DWORD *)(v26 + v15 + 88) == 2 )
              {
                *(_QWORD *)(v26 + v15 + 80) = SbpResolveBasedOnName(*(char **)(v26 + v15 + 72), (__int64)v8, v9);
              }
              *(_QWORD *)(a1 + 8 * i + 16) = v15 + v26 + 72;
              break;
            }
          }
        }
      }
      v5 = a2;
    }
    v13 = *(_DWORD **)(v5 + 24);
    i = (unsigned int)(i + 1);
  }
  *(_QWORD *)a1 = v12;
  result = 1LL;
  *(_DWORD *)(a1 + 8) = a4;
  return result;
}
