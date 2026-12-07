/*
 * XREFs of MmChangeImageProtection
 * Callers:
 *     <none>
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiClearPfnImageVerified
 *     MiGetPagePrivilege
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiSetImageProtection
 *     MmUnlockLoadedDataTableEntry
 *     VslValidateDynamicCodePages
 */

__int64 __fastcall MmChangeImageProtection(__int64 a1, struct _MDL *a2, __int64 a3, int a4)
{
  unsigned int v7; // r13d
  unsigned int v8; // ebp
  unsigned int v9; // ebp
  __int64 *v10; // rax
  __int64 v11; // rsi
  int v12; // ebx
  unsigned int v13; // r9d
  unsigned __int64 v15; // r8
  char *v16; // rdx
  unsigned __int64 v17; // rax
  int v18; // eax
  _QWORD *v19; // r15
  __int64 i; // r14
  ULONG_PTR v21; // rcx
  __int64 v22; // rdi
  _DWORD v23[14]; // [rsp+20h] [rbp-38h] BYREF

  v23[0] = 0;
  if ( (unsigned int)(a4 - 1) > 1 )
  {
    return 3221225485LL;
  }
  v7 = a3;
  if ( a3 != (unsigned int)a3 )
  {
    return 3221225485LL;
  }
  if ( (*(_BYTE *)(a1 + 10) & 7) != 2 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 44) )
  {
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(a1 + 40);
  if ( (v8 & 0xFFF) != 0 )
  {
    return 3221225485LL;
  }
  v9 = v8 >> 12;
  v10 = MiLockLoadedDataTableEntryIfNecessary(*(_QWORD *)(a1 + 32), v23);
  v11 = (__int64)v10;
  if ( v10 )
  {
    v15 = v10[6];
    v16 = (char *)a2 + a3;
    v17 = v15 + *((unsigned int *)v10 + 16);
    if ( *(_QWORD *)(a1 + 32) + (unsigned __int64)*(unsigned int *)(a1 + 40) > v17
      || (unsigned __int64)a2 < v15
      || (unsigned __int64)v16 > v17
      || v16 - 1 < (char *)a2 )
    {
      v12 = -1073741800;
    }
    else
    {
      v18 = *(_DWORD *)(v11 + 104);
      if ( (v18 & 0x80000) != 0 )
      {
        v12 = -1073741757;
      }
      else
      {
        v12 = 0;
        *(_DWORD *)(v11 + 104) = v18 | 0x80000;
        if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v15) )
        {
LABEL_40:
          v12 = -1073741800;
        }
        else
        {
          v19 = (_QWORD *)(a1 + 48);
          for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
          {
            v21 = 48LL * v19[i] - 0x220000000000LL;
            if ( *(__int64 *)(v21 + 40) < 0 )
            {
              goto LABEL_40;
            }
            if ( (MiGetPagePrivilege(v21, 0, 0LL) & 0x40) != 0 )
            {
              v12 = -1073741755;
              goto LABEL_12;
            }
          }
          MiSetImageProtection(v11, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 40), 1u);
          if ( a4 == 1 )
          {
            if ( (MiFlags & 0x4000) == 0 || (v12 = VslValidateDynamicCodePages(a1, a2, v7), v12 >= 0) )
            {
              v13 = 3;
              if ( (MiFlags & 0x8000) != 0 && v12 == 300 )
              {
                v13 = 19;
              }
              MiSetImageProtection(v11, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 40), v13);
              v12 = 0;
            }
          }
          else if ( (MiFlags & 0x8000) != 0 && v9 )
          {
            v22 = v9;
            do
            {
              MiClearPfnImageVerified(48LL * *v19++ - 0x220000000000LL, 9);
              --v22;
            }
            while ( v22 );
          }
        }
LABEL_12:
        *(_DWORD *)(v11 + 104) &= ~0x80000u;
      }
    }
    if ( v23[0] )
    {
      MmUnlockLoadedDataTableEntry(v11);
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v12;
}
