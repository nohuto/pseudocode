/*
 * XREFs of ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 * Callers:
 *     NtGdiGetProcessSessionFonts
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?PffDuplicateFileHandle@@YAJPEAVPFF@@PEAU_EPROCESS@@1PEAPEAX@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall GetProcessSessionFonts(
        PRKPROCESS PROCESS,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        void **a6,
        unsigned __int16 *a7)
{
  unsigned int v7; // r12d
  void **v9; // rsi
  unsigned int v10; // r14d
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdx
  unsigned int v16; // r8d
  struct PFF *v17; // rdi
  unsigned __int16 *v18; // r12
  int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // rdx
  unsigned int i; // edi
  int v26; // [rsp+20h] [rbp-61h]
  unsigned int v27; // [rsp+24h] [rbp-5Dh]
  __int64 v29; // [rsp+30h] [rbp-51h] BYREF
  struct _EPROCESS *v30; // [rsp+38h] [rbp-49h]
  struct _EPROCESS *CurrentProcess; // [rsp+40h] [rbp-41h]
  __int64 v32; // [rsp+48h] [rbp-39h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-31h] BYREF
  char v34; // [rsp+80h] [rbp-1h]

  v7 = 0;
  v9 = a6;
  v10 = a2;
  *a4 = 0;
  v27 = a3;
  v12 = 0;
  *a5 = 0;
  v30 = PROCESS;
  v34 = 0;
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(PROCESS, a2, a3, a4);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(PROCESS, &ApcState);
  v34 = 1;
  v32 = *(_QWORD *)(W32GetSessionState(v13) + 96) + 4872LL;
  v14 = v32;
  SEMOBJ<17>::SEMOBJ<17>(&v29, v32);
  v15 = *(_QWORD *)(v14 + 15544);
  v26 = 0;
  if ( *(_DWORD *)(v15 + 24) )
  {
    v16 = 0x80000000;
    do
    {
      if ( ((v12 + v16) & v16) == 0 && v12 != -1073741789 )
      {
        break;
      }
      v17 = SkipInvalidPff(*(struct PFF **)(v15 + 8LL * v7 + 40));
      if ( v17 )
      {
        v18 = a7;
        do
        {
          if ( ((v12 + v16) & v16) == 0 && v12 != -1073741789 )
          {
            break;
          }
          if ( *((_QWORD *)v17 + 11) )
          {
            v19 = *((_DWORD *)v17 + 13);
            if ( (v19 & 8) == 0 && (v19 & 0x200) == 0 )
            {
              if ( ++*a4 == -1 )
              {
                goto LABEL_16;
              }
              v20 = *((_DWORD *)v17 + 8);
              v21 = -1;
              v22 = v20 + *a5;
              if ( v22 >= v20 )
              {
                v21 = v20 + *a5;
              }
              *a5 = v21;
              if ( v22 < v20 )
              {
LABEL_16:
                v12 = -1073741675;
              }
              if ( v10 && v12 >= 0 )
              {
                if ( *a4 > v10 || *a5 > v27 )
                {
                  v12 = -1073741789;
                }
                else
                {
                  v12 = PffDuplicateFileHandle(v17, CurrentProcess, v30, &a6[*a4 - 1]);
                  if ( v12 >= 0 )
                  {
                    memmove(v18, *(const void **)(**((_QWORD **)v17 + 26) + 80LL), 2LL * *((unsigned int *)v17 + 8));
                    v18 += *((unsigned int *)v17 + 8);
                  }
                }
              }
            }
          }
          v17 = SkipInvalidPff(*((struct PFF **)v17 + 1));
        }
        while ( v17 );
        a7 = v18;
        v7 = v26;
      }
      v26 = ++v7;
      v15 = *(_QWORD *)(v32 + 15544);
    }
    while ( v7 < *(_DWORD *)(v15 + 24) );
  }
  SEMOBJ<17>::vUnlock(&v29, v15);
  if ( v34 )
  {
    KeUnstackDetachProcess(&ApcState);
    v34 = 0;
  }
  if ( v12 < 0 )
  {
    for ( i = 0; i < v10; ++v9 )
    {
      if ( !*v9 )
      {
        break;
      }
      NtClose(*v9);
      ++i;
    }
  }
  SEMOBJ<17>::vUnlock(&v29, v23);
  if ( v34 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return (unsigned int)v12;
}
