/*
 * XREFs of BaseRegCreateMultipartKey @ 0x18005EE40
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18005D6F0 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseRegCreateMultipartKey(
        HANDLE a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        ULONG a4,
        int a5,
        __int64 a6,
        _QWORD *a7,
        _DWORD *a8,
        int a9,
        void *a10)
{
  const wchar_t *v10; // rbx
  HANDLE v12; // r14
  unsigned int v13; // r13d
  wchar_t *i; // rax
  int v15; // r9d
  unsigned int v16; // r12d
  int v17; // r8d
  unsigned int v18; // r15d
  wchar_t *v19; // rax
  __int16 v20; // ax
  void *v21; // rsi
  void *v22; // r14
  ACCESS_MASK v23; // edx
  int v24; // edi
  int v25; // r9d
  ULONG v26; // eax
  wchar_t *v27; // rax
  __int64 v28; // rax
  int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-69h]
  void *v32; // [rsp+30h] [rbp-59h]
  ACCESS_MASK v33; // [rsp+40h] [rbp-49h]
  int v34; // [rsp+44h] [rbp-45h]
  HANDLE v35; // [rsp+48h] [rbp-41h] BYREF
  __int128 v36; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v37[96]; // [rsp+60h] [rbp-29h] BYREF
  ULONG v38; // [rsp+D8h] [rbp+4Fh] BYREF
  PUNICODE_STRING v39; // [rsp+E0h] [rbp+57h]
  ULONG v40; // [rsp+E8h] [rbp+5Fh]

  v40 = a4;
  v39 = a3;
  v10 = *(const wchar_t **)(a2 + 8);
  v38 = 2;
  v12 = 0LL;
  v35 = 0LL;
  v13 = 1;
  v36 = 0LL;
  memset(v37, 0, 44);
  for ( i = wcschr(v10, 0x5Cu); i; i = wcschr(i + 1, 0x5Cu) )
    ++v13;
  v15 = a5;
  v16 = v13 - 1;
  v17 = a5 & 0x300 | 0x2000000;
  v18 = 0;
  v34 = v17;
  v33 = a5 & 0x1000300 | 0x2000000;
  while ( v18 < v13 )
  {
    if ( *v10 == 92 && v18 != v16 )
      goto LABEL_21;
    *((_QWORD *)&v36 + 1) = v10;
    if ( v18 == v16 )
    {
      v28 = -1LL;
      do
        ++v28;
      while ( v10[v28] );
      if ( (unsigned __int64)(2 * v28) >= 0xFFFF )
      {
        v20 = -1;
        LOWORD(v36) = -1;
        goto LABEL_9;
      }
      v20 = 2 * v28;
    }
    else
    {
      v19 = wcschr(v10, 0x5Cu);
      v17 = v34;
      v15 = a5;
      v20 = 2 * (v19 - v10);
    }
    LOWORD(v36) = v20;
LABEL_9:
    WORD1(v36) = v20;
    v21 = v12;
    *(_DWORD *)&v37[24] = a9;
    *(_QWORD *)&v37[16] = &v36;
    *(_DWORD *)v37 = 48;
    *(_QWORD *)&v37[8] = a1;
    if ( a6 )
      *(_QWORD *)&v37[32] = *(_QWORD *)(a6 + 8);
    else
      *(_QWORD *)&v37[32] = 0LL;
    v22 = a10;
    v23 = v17;
    *(_QWORD *)&v37[40] = 0LL;
    if ( a10 )
    {
      v32 = a10;
      if ( v18 == v16 )
        v23 = v15;
    }
    else
    {
      v32 = 0LL;
      if ( v18 == v16 )
        v23 = v15;
    }
    v24 = Wow64NtCreateKey(&v35, v23, (__int128 *)v37, v15, v39, v40, v32, &v38);
    v26 = v38;
    if ( v24 >= 0 && a8 )
      *a8 = v38;
    if ( (g_RegKrnGlobalState & 1) != 0 && v24 == -1073741790 )
    {
      if ( v22 )
        v30 = Wow64NtCreateKey(&v35, v33, (__int128 *)v37, v25, v39, v40, v22, &v38);
      else
        v30 = Wow64NtCreateKey(&v35, v33, (__int128 *)v37, v25, v39, v40, 0LL, &v38);
      v24 = v30;
      if ( v30 < 0 )
        v24 = -1073741790;
      v26 = v38;
      if ( a8 )
        *a8 = v38;
    }
    v12 = v35;
    if ( v24 >= 0 && v26 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
    {
      LODWORD(v31) = v40;
      TermsrvCreateRegEntry(v12, v37, 0LL, v39, v31);
    }
    if ( v21 )
      NtClose(v21);
    if ( v24 < 0 )
      return (unsigned int)v24;
    a1 = v12;
    v27 = wcschr(v10, 0x5Cu);
    v17 = v34;
    v15 = a5;
    v10 = v27;
LABEL_21:
    ++v18;
    ++v10;
  }
  *a7 = a1;
  return 0LL;
}
