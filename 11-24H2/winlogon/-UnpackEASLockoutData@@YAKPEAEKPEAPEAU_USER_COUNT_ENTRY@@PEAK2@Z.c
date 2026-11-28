/*
 * XREFs of ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400A7B08
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14004434C (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall UnpackEASLockoutData(
        unsigned __int8 *a1,
        int a2,
        struct _USER_COUNT_ENTRY **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebp
  struct _USER_COUNT_ENTRY **v7; // r12
  int v8; // r15d
  unsigned __int8 *v9; // rsi
  unsigned __int8 *v10; // rdi
  int i; // ebx
  unsigned int v12; // ebx
  char *v13; // rdi
  DWORD LengthSid; // eax
  __int64 v15; // r12
  unsigned int v16; // eax
  unsigned __int64 v17; // rbx
  HANDLE ProcessHeap; // rax
  void *v19; // rdi
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  int v22; // eax
  char *v23; // rsi
  DWORD v24; // eax
  HANDLE v25; // rax
  __int128 v27; // [rsp+40h] [rbp-38h]

  v5 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v7 = a3;
  DWORD1(v27) = 0;
  v8 = a2;
  *a5 = 0;
  v9 = a1;
  if ( a1 && a2 )
  {
    v10 = a1;
    for ( i = a2; i > 0; i = v12 - v15 )
    {
      ++v5;
      if ( (unsigned int)i < 4 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          240,
          L"Lockout Metadata Invalid - Total Size < sizeof(DWORD)",
          &pPassword);
        goto LABEL_14;
      }
      v12 = i - 4;
      v13 = (char *)(v10 + 4);
      if ( v12 < 0xC )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          253,
          L"Lockout Metadata Invalid - Total Size < sizeof(SID)",
          &pPassword);
        goto LABEL_14;
      }
      LengthSid = GetLengthSid(v13);
      v15 = LengthSid;
      if ( v12 < LengthSid )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          264,
          L"Lockout Metadata Invalid - Total Size < SIDLength",
          &pPassword);
        goto LABEL_14;
      }
      if ( !IsValidSid(v13) )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          274,
          L"Lockout Metadata Invalid - Invalid SID Entry",
          &pPassword);
LABEL_14:
        *a4 = 0;
        v16 = 1;
        v7 = a3;
        goto LABEL_17;
      }
      v10 = (unsigned __int8 *)&v13[v15];
    }
    v7 = a3;
  }
  v16 = v5 + 1;
  *a4 = v5;
  if ( v5 + 1 < v5 )
    goto LABEL_30;
LABEL_17:
  *a5 = v16;
  v17 = 16LL * v16;
  if ( v17 > 0xFFFFFFFF )
  {
LABEL_30:
    v20 = 534;
    goto LABEL_31;
  }
  ProcessHeap = GetProcessHeap();
  v19 = HeapAlloc(ProcessHeap, 8u, (unsigned int)v17);
  if ( !v19 )
  {
    v20 = 14;
LABEL_31:
    *a4 = 0;
    *a5 = 0;
    return v20;
  }
  if ( v9 && v8 && *a4 )
  {
    v21 = 0;
    while ( v8 > 0 )
    {
      if ( (unsigned int)v8 < 4
        || (v22 = *(_DWORD *)v9, v23 = (char *)(v9 + 4), LODWORD(v27) = v22, *((_QWORD *)&v27 + 1) = v23, v21 >= *a4) )
      {
        v20 = 1359;
        v25 = GetProcessHeap();
        HeapFree(v25, 0, v19);
        goto LABEL_31;
      }
      *((_OWORD *)v19 + v21) = v27;
      v24 = GetLengthSid(v23);
      v9 = (unsigned __int8 *)&v23[v24];
      v8 += -4 - v24;
      ++v21;
    }
  }
  *v7 = (struct _USER_COUNT_ENTRY *)v19;
  return 0;
}
