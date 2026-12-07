/*
 * XREFs of RtlpCallQueryRegistryRoutine
 * Callers:
 *     RtlpQueryRegistryValues
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     RtlExpandEnvironmentStrings
 *     RtlpQueryRegistryDirect
 *     RtlpValidateKeyTrust
 */

__int64 __fastcall RtlpCallQueryRegistryRoutine(
        void *a1,
        __int64 a2,
        WCHAR *a3,
        int *a4,
        __int64 a5,
        PVOID Environment,
        char a7)
{
  unsigned int v7; // ebx
  int v9; // r8d
  WCHAR *v11; // rdx
  void *v12; // r10
  unsigned int v13; // ebp
  int v14; // ecx
  int v15; // eax
  char *v16; // r15
  unsigned int *v17; // rsi
  unsigned int v18; // edi
  int v19; // ecx
  int v20; // edx
  __int64 result; // rax
  unsigned int v22; // eax
  bool v23; // cf
  _WORD *v24; // rcx
  unsigned int v26; // eax
  unsigned int v27; // edx
  int v28; // ecx
  unsigned __int64 v29; // rdi
  unsigned int v30; // eax
  unsigned int *i; // rcx
  int v32; // ecx
  __int64 v33; // r12
  unsigned int *v34; // rdi
  unsigned int *v35; // r12
  __int16 v36; // ax
  int v37; // edx
  unsigned int v38; // ebp
  int RegistryDirect; // eax
  unsigned __int16 v40; // r12
  NTSTATUS v41; // eax
  unsigned int v42; // edx
  ULONG_PTR ReturnLength[11]; // [rsp+40h] [rbp-58h] BYREF
  __int16 v46; // [rsp+A8h] [rbp+10h]
  int v47; // [rsp+A8h] [rbp+10h]
  WCHAR *v48; // [rsp+B0h] [rbp+18h]

  v7 = 0;
  v9 = *a4;
  *a4 = 0;
  v11 = a3;
  v12 = a1;
  v46 = v9;
  v48 = a3;
  v13 = *(unsigned __int8 *)(a2 + 32);
  if ( *((_DWORD *)a3 + 1) )
  {
    v14 = *((_DWORD *)a3 + 2);
    if ( v14 != -1 )
    {
      v15 = *((_DWORD *)a3 + 3);
      if ( v15 || *((_DWORD *)a3 + 1) != v13 )
      {
        if ( (*(_BYTE *)(a2 + 8) & 0x20) != 0 )
        {
          v16 = *(char **)(a2 + 16);
LABEL_6:
          v13 = *((_DWORD *)a3 + 1);
          v17 = (unsigned int *)((char *)a3 + *((unsigned int *)a3 + 2));
          v18 = *((_DWORD *)a3 + 3);
          goto LABEL_7;
        }
        if ( v15 )
        {
          v26 = v14 + v15;
        }
        else
        {
          v26 = *((_DWORD *)a3 + 4) + 20;
        }
        v27 = *((_DWORD *)a3 + 4);
        v28 = v27 + 2;
        v16 = (char *)(((unsigned __int64)a3 + v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
        v29 = (int)(v27 + 2);
        if ( v29 >= 2 )
        {
          v47 = (_DWORD)a3 + v9;
          if ( (int)a3 + v9 - (int)v16 < v28 )
          {
            result = 3221225507LL;
            *a4 = v28 + (_DWORD)v16 - (_DWORD)a3;
            return result;
          }
          memmove(v16, a3 + 10, v27);
          v12 = a1;
          v11 = (WCHAR *)((unsigned __int64)&v16[v29 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
          v9 = v47 - (_DWORD)v11;
          v48 = v11;
          v46 = v47 - (_WORD)v11;
          *(_WORD *)&v16[*((unsigned int *)a3 + 4)] = 0;
          goto LABEL_6;
        }
        return 3221225532LL;
      }
    }
  }
  if ( !*(_BYTE *)(a2 + 32) )
  {
    v23 = (*(_BYTE *)(a2 + 8) & 4) != 0;
    return v23 ? 0xC0000034 : 0;
  }
  v18 = *(_DWORD *)(a2 + 48);
  v16 = *(char **)(a2 + 16);
  v17 = *(unsigned int **)(a2 + 40);
  if ( !v18 )
  {
    v24 = *(_WORD **)(a2 + 40);
    if ( v13 - 1 <= 1 )
    {
      if ( !v17 )
      {
        return 3221225532LL;
      }
      while ( *v24++ )
      {
        ;
      }
      v18 = (_DWORD)v24 - (_DWORD)v17;
    }
    else if ( v13 == 7 )
    {
      if ( !v17 )
      {
        return 3221225532LL;
      }
      if ( *(_WORD *)v17 )
      {
        do
        {
          while ( *v24++ )
          {
            ;
          }
        }
        while ( *v24 );
      }
      v18 = (_DWORD)v24 - (_DWORD)v17 + 2;
    }
  }
LABEL_7:
  v19 = *(_DWORD *)(a2 + 8);
  if ( (v19 & 0x20) == 0 )
  {
    goto LABEL_10;
  }
  if ( (v19 & 0x100) == 0 )
  {
    if ( (v19 & 0x80u) == 0 || v13 - 1 > 1 && v13 != 7 )
    {
      goto LABEL_10;
    }
    v23 = (v19 & 4) != 0;
    return v23 ? 0xC0000034 : 0;
  }
  if ( *(unsigned __int8 *)(a2 + 35) != v13 )
  {
    return 3221225508LL;
  }
LABEL_10:
  if ( (v19 & 0x10) == 0 )
  {
    if ( v13 == 7 )
    {
      v32 = 0;
      v33 = v18 - 4LL;
      v34 = v17;
      v35 = (unsigned int *)((char *)v17 + v33);
      if ( v17 < v35 )
      {
        do
        {
          do
          {
            v36 = *(_WORD *)v34;
            v34 = (unsigned int *)((char *)v34 + 2);
          }
          while ( v36 );
          v37 = *(_DWORD *)(a2 + 8);
          v38 = (_DWORD)v34 - (_DWORD)v17;
          if ( (v37 & 0x20) != 0 )
          {
            if ( a7 )
            {
              v32 = RtlpValidateKeyTrust(v12, v37);
              if ( v32 < 0 )
              {
                return (unsigned int)v32;
              }
            }
            RegistryDirect = RtlpQueryRegistryDirect(1u, v17, v38, *(unsigned int **)(a2 + 24));
            *(_QWORD *)(a2 + 24) += 16LL;
          }
          else
          {
            RegistryDirect = (*(__int64 (__fastcall **)(char *, __int64, unsigned int *, _QWORD, __int64, _QWORD))a2)(
                               v16,
                               1LL,
                               v17,
                               v38,
                               a5,
                               *(_QWORD *)(a2 + 24));
          }
          v32 = 0;
          if ( RegistryDirect != -1073741789 )
          {
            v32 = RegistryDirect;
          }
          if ( v32 < 0 )
          {
            break;
          }
          v12 = a1;
          v17 = v34;
        }
        while ( v34 < v35 );
      }
      return (unsigned int)v32;
    }
    if ( v13 == 2 && v18 - 2 <= 0xFFFA && (v18 & 1) == 0 )
    {
      v30 = v18 - 2;
      for ( i = v17; ; i = (unsigned int *)((char *)i + 2) )
      {
        if ( !v30 )
        {
          goto LABEL_13;
        }
        if ( *(_WORD *)i == 37 )
        {
          break;
        }
        v30 -= 2;
      }
      v40 = 0;
      if ( v9 <= 0 )
      {
        LOWORD(v9) = 0;
      }
      else
      {
        if ( (unsigned __int64)v9 <= 0xFFFE )
        {
          v11[((unsigned __int64)v9 >> 1) - 1] = 0;
LABEL_71:
          ReturnLength[0] = 0LL;
          v41 = RtlExpandEnvironmentStrings(
                  Environment,
                  (PCWSTR)v17,
                  (unsigned __int64)(unsigned __int16)(v18 - 2) >> 1,
                  v11,
                  (unsigned __int64)(unsigned __int16)v9 >> 1,
                  ReturnLength);
          v32 = v41;
          if ( ReturnLength[0] > 0x7FFF )
          {
            return (unsigned int)-1073741823;
          }
          if ( v41 >= 0 )
          {
            v40 = 2 * (LOWORD(ReturnLength[0]) - 1);
          }
          v42 = 2 * LODWORD(ReturnLength[0]);
          v13 = 1;
          if ( v41 >= 0 )
          {
            v17 = (unsigned int *)v48;
            v18 = v40 + 2;
            goto LABEL_13;
          }
          if ( v41 != STATUS_BUFFER_TOO_SMALL )
          {
            if ( v41 == STATUS_BUFFER_OVERFLOW )
            {
              goto LABEL_13;
            }
            return (unsigned int)v32;
          }
          *a4 = (_DWORD)v48 + v42 - (_DWORD)a3;
          if ( v46 != -2 && v42 <= 0xFFFC )
          {
            return (unsigned int)v32;
          }
          goto LABEL_13;
        }
        LOWORD(v9) = -2;
        v11[32766] = 0;
      }
      v46 = v9;
      goto LABEL_71;
    }
  }
LABEL_13:
  v20 = *(_DWORD *)(a2 + 8);
  if ( (v20 & 0x20) != 0 )
  {
    if ( a7 )
    {
      result = RtlpValidateKeyTrust(a1, v20);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v22 = RtlpQueryRegistryDirect(v13, v17, v18, *(unsigned int **)(a2 + 24));
  }
  else
  {
    v22 = (*(__int64 (__fastcall **)(char *, _QWORD, unsigned int *, _QWORD, __int64, _QWORD))a2)(
            v16,
            v13,
            v17,
            v18,
            a5,
            *(_QWORD *)(a2 + 24));
  }
  if ( v22 != -1073741789 )
  {
    return v22;
  }
  return v7;
}
