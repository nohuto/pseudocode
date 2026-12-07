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
  int v13; // edx
  int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // rdx
  unsigned int v17; // r8d
  struct PFF *v18; // rdi
  unsigned __int16 *v19; // r12
  int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  int v24; // edx
  unsigned int i; // edi
  int v27; // [rsp+20h] [rbp-61h]
  unsigned int v28; // [rsp+24h] [rbp-5Dh]
  __int64 v30; // [rsp+30h] [rbp-51h] BYREF
  struct _EPROCESS *v31; // [rsp+38h] [rbp-49h]
  struct _EPROCESS *CurrentProcess; // [rsp+40h] [rbp-41h]
  __int64 v33; // [rsp+48h] [rbp-39h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-31h] BYREF
  char v35; // [rsp+80h] [rbp-1h]

  v7 = 0;
  v9 = a6;
  v10 = a2;
  *a4 = 0;
  v28 = a3;
  v12 = 0;
  *a5 = 0;
  v31 = PROCESS;
  v35 = 0;
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(PROCESS, a2, a3, a4);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(PROCESS, &ApcState);
  v35 = 1;
  v33 = *(_QWORD *)(W32GetSessionState(v14, v13) + 96) + 4872LL;
  v15 = v33;
  SEMOBJ<17>::SEMOBJ<17>(&v30, v33);
  v16 = *(_QWORD *)(v15 + 15544);
  v27 = 0;
  if ( *(_DWORD *)(v16 + 24) )
  {
    v17 = 0x80000000;
    do
    {
      if ( ((v12 + v17) & v17) == 0 && v12 != -1073741789 )
      {
        break;
      }
      v18 = SkipInvalidPff(*(struct PFF **)(v16 + 8LL * v7 + 40));
      if ( v18 )
      {
        v19 = a7;
        do
        {
          if ( ((v12 + v17) & v17) == 0 && v12 != -1073741789 )
          {
            break;
          }
          if ( *((_QWORD *)v18 + 11) )
          {
            v20 = *((_DWORD *)v18 + 13);
            if ( (v20 & 8) == 0 && (v20 & 0x200) == 0 )
            {
              if ( ++*a4 == -1 )
              {
                goto LABEL_16;
              }
              v21 = *((_DWORD *)v18 + 8);
              v22 = -1;
              v23 = v21 + *a5;
              if ( v23 >= v21 )
              {
                v22 = v21 + *a5;
              }
              *a5 = v22;
              if ( v23 < v21 )
              {
LABEL_16:
                v12 = -1073741675;
              }
              if ( v10 && v12 >= 0 )
              {
                if ( *a4 > v10 || *a5 > v28 )
                {
                  v12 = -1073741789;
                }
                else
                {
                  v12 = PffDuplicateFileHandle(v18, CurrentProcess, v31, &a6[*a4 - 1]);
                  if ( v12 >= 0 )
                  {
                    memmove(v19, *(const void **)(**((_QWORD **)v18 + 26) + 80LL), 2LL * *((unsigned int *)v18 + 8));
                    v19 += *((unsigned int *)v18 + 8);
                  }
                }
              }
            }
          }
          v18 = SkipInvalidPff(*((struct PFF **)v18 + 1));
        }
        while ( v18 );
        a7 = v19;
        v7 = v27;
      }
      v27 = ++v7;
      v16 = *(_QWORD *)(v33 + 15544);
    }
    while ( v7 < *(_DWORD *)(v16 + 24) );
  }
  SEMOBJ<17>::vUnlock(&v30, v16);
  if ( v35 )
  {
    KeUnstackDetachProcess(&ApcState);
    v35 = 0;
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
  SEMOBJ<17>::vUnlock(&v30, v24);
  if ( v35 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return (unsigned int)v12;
}
