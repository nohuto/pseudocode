/*
 * XREFs of ParseFieldConnection
 * Callers:
 *     ParseField
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     HeapFree
 *     LogError
 *     memmove
 *     ParseIntObj
 *     ParseName
 *     ParsePackageLen
 *     PrintDebugMessage
 */

__int64 __fastcall ParseFieldConnection(__int64 a1, unsigned int **a2)
{
  const void **v2; // rsi
  _BYTE *v3; // rax
  bool v6; // zf
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rdi
  const void *v11; // r15
  const void *v12; // rbx
  const void *v13; // r13
  unsigned int v14; // r12d
  int v15; // eax
  _BYTE *v16; // rax
  unsigned __int64 v17; // rdi
  unsigned int *v18; // rcx
  const void *v19; // rdx
  unsigned int v20; // ecx
  unsigned int *v21; // rax
  size_t v22; // r8
  unsigned int *v23; // rcx
  unsigned __int64 v25; // [rsp+30h] [rbp-178h] BYREF
  __int128 v26; // [rsp+38h] [rbp-170h] BYREF
  __int128 v27; // [rsp+48h] [rbp-160h]
  __int64 v28; // [rsp+58h] [rbp-150h]
  _BYTE Src[256]; // [rsp+60h] [rbp-148h] BYREF

  v2 = (const void **)(a1 + 120);
  v28 = 0LL;
  v3 = *(_BYTE **)(a1 + 120);
  v25 = 0LL;
  v26 = 0LL;
  v6 = *v3 == 17;
  v27 = 0LL;
  if ( !v6 )
  {
    v15 = ParseName(a1, (char **)(a1 + 120), Src);
    v12 = (const void *)v15;
    if ( v15 )
    {
      LogError(v15);
      AcpiDiagTraceAmlError(a1, (int)v12);
      PrintDebugMessage(0x29u, v12, 0LL, 0LL, 0LL);
      return (unsigned int)v12;
    }
    v9 = 256LL;
    v16 = Src;
    v8 = 256LL;
    v13 = 0LL;
    do
    {
      if ( !*v16 )
      {
        break;
      }
      ++v16;
      --v8;
    }
    while ( v8 );
    LODWORD(v12) = v8 == 0 ? 0xC000000D : 0;
    v17 = (256 - v8) & -(__int64)(v8 != 0);
    if ( v8 )
    {
      if ( v17 > 0x100 )
      {
        v10 = 256LL;
LABEL_18:
        v14 = 1;
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0LL;
    }
    v10 = v17 + 1;
    goto LABEL_18;
  }
  *v2 = v3 + 1;
  ParsePackageLen((_QWORD *)(a1 + 120), &v25);
  v7 = ParseIntObj(a1, v2, (__int64)&v26, 0);
  v10 = (unsigned int)v27;
  v11 = (const void *)v25;
  v12 = (const void *)v7;
  if ( v7 )
  {
    LogError(v7);
    AcpiDiagTraceAmlError(a1, (int)v12);
    PrintDebugMessage(0x28u, v12, 0LL, 0LL, 0LL);
  }
  else if ( (unsigned __int64)*v2 > v25 || (unsigned int)v27 > (int)v25 - *(_DWORD *)v2 + 1 )
  {
    LogError(-1072431089);
    AcpiDiagTraceAmlError(a1, -1072431089);
    PrintDebugMessage(0x2Au, (const void *)v10, (const void *)(unsigned int)((_DWORD)v11 - *(_DWORD *)v2), 0LL, 0LL);
    LODWORD(v12) = -1072431089;
  }
  v13 = *v2;
  v14 = 2;
  *v2 = v11;
LABEL_19:
  if ( (_DWORD)v12 )
  {
    return (unsigned int)v12;
  }
  v18 = *a2;
  if ( *a2 )
  {
    if ( v18[2] >= v10 )
    {
      goto LABEL_29;
    }
    HeapFree(v18, v8, (LPVOID)v9);
    *a2 = 0LL;
  }
  if ( v10 > 0xFFFFFFEF )
  {
    LODWORD(v12) = -1072431089;
    LogError(-1072431089);
    AcpiDiagTraceAmlError(a1, -1072431089);
    v19 = (const void *)v10;
    v20 = 39;
LABEL_27:
    PrintDebugMessage(v20, v19, 0LL, 0LL, 0LL);
    goto LABEL_29;
  }
  v21 = (unsigned int *)HeapAlloc(*(HANDLE *)(a1 + 320), 0x4E584348u, (unsigned int)(v10 + 16));
  *a2 = v21;
  if ( !v21 )
  {
    LODWORD(v12) = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v19 = 0LL;
    v20 = 126;
    goto LABEL_27;
  }
  v21[2] = v10;
LABEL_29:
  if ( *a2 )
  {
    (*a2)[3] = v10;
    **a2 = v14;
    v22 = (*a2)[3];
    v23 = *a2 + 4;
    if ( v14 == 2 )
    {
      memmove(v23, v13, v22);
    }
    else
    {
      memmove(v23, Src, (unsigned int)(v22 - 1));
      *((_BYTE *)*a2 + (*a2)[3] + 15) = 0;
    }
  }
  return (unsigned int)v12;
}
