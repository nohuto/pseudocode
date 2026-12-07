/*
 * XREFs of HmgNextOwned
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?vCleanupBrushes@@YAXK@Z
 *     ?vCleanupLCSPs@@YAXK@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgIsProcessCleanupRequiredByW32Pid
 */

__int64 __fastcall HmgNextOwned(unsigned int a1, int a2, unsigned __int64 *a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r13
  __int64 v10; // r15
  unsigned int v11; // r11d
  __int64 v12; // rdi
  unsigned int v13; // esi
  unsigned int v14; // r14d
  unsigned int v15; // eax
  __int64 v16; // r9
  unsigned int v17; // r8d
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v21; // r11
  unsigned __int8 v22; // cl
  __int64 v23; // [rsp+40h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-38h]
  _ERESOURCE *v25; // [rsp+A8h] [rbp+20h] BYREF

  if ( !(unsigned int)HmgIsProcessCleanupRequiredByW32Pid(a2) )
  {
    return 0LL;
  }
  SEMOBJ<20>::SEMOBJ<20>(&v25);
  v9 = *(_QWORD *)(W32GetSessionState(v6) + 88);
  CurrentThread = KeGetCurrentThread();
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(v9 + 5672);
        v11 = *(_DWORD *)v10;
        while ( 1 )
        {
          if ( ++a1 >= v11 )
          {
            goto LABEL_23;
          }
          v12 = *(_QWORD *)(v10 + 16);
          v13 = *(_DWORD *)(v12 + 2056);
          v14 = v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16);
          if ( a1 < v14 )
          {
            if ( a1 >= v13 )
            {
              v8 = *(_QWORD *)(v12 + 8LL * (((a1 - v13) >> 16) + 1) + 8);
              v15 = a1 + -65536 * ((a1 - v13) >> 16) - v13;
            }
            else
            {
              v8 = *(_QWORD *)(v12 + 8);
              v15 = a1;
            }
            v16 = 0LL;
            if ( v15 < *(_DWORD *)(v8 + 20) )
            {
              v7 = (unsigned __int64)v15 >> 8;
              if ( *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v8 + 24) + 8 * v7) + 16LL * (unsigned __int8)v15 + 8) )
              {
                v16 = *(_QWORD *)v8 + 24LL * v15;
              }
            }
            if ( v16 )
            {
              break;
            }
          }
        }
        if ( !a1 )
        {
LABEL_23:
          SEMOBJ<20>::vUnlock(&v25, v7, v8);
          return 0LL;
        }
        if ( *(_BYTE *)(v16 + 14) && ((*(_DWORD *)(v16 + 8) ^ a2 & 0xFFFFFFFD) & 0xFFFFFFFE) == 0 )
        {
          v7 = a1;
          if ( a1 >= 0x10000 )
          {
            v17 = (unsigned __int16)a1;
            if ( v11 <= 0x10000 )
            {
              v7 = (unsigned __int16)a1;
            }
            else
            {
              if ( (unsigned __int16)a1 >= v14 )
              {
                v19 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)a1 >= v13 )
                {
                  v18 = *(_QWORD *)(v12 + 8LL * ((((unsigned __int16)a1 - v13) >> 16) + 1) + 8);
                  v17 = -65536 * (((unsigned __int16)a1 - v13) >> 16) - v13 + (unsigned __int16)a1;
                }
                else
                {
                  v18 = *(_QWORD *)(v12 + 8);
                }
                v19 = 0LL;
                if ( v17 < *(_DWORD *)(v18 + 20) )
                {
                  v19 = *(_QWORD *)v18 + 24LL * v17;
                }
              }
              if ( *(unsigned __int8 *)(v19 + 13) == HIWORD(a1) )
              {
                v7 = (unsigned __int16)a1;
              }
            }
          }
          if ( (unsigned int)v7 >= v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16)
            || ((unsigned int)v7 >= v13
              ? (v21 = *(_QWORD *)(v12 + 8LL * ((((unsigned int)v7 - v13) >> 16) + 1) + 8),
                 v7 = -65536 * (((unsigned int)v7 - v13) >> 16) - v13 + (unsigned int)v7)
              : (v21 = *(_QWORD *)(v12 + 8)),
                (unsigned int)v7 >= *(_DWORD *)(v21 + 20)) )
          {
            v8 = 0LL;
          }
          else
          {
            v22 = v7;
            v7 >>= 8;
            v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v21 + 24) + 8 * v7) + 16LL * v22 + 8);
          }
          if ( (*(_BYTE *)(v16 + 15) & 0x40) == 0
            || *(_WORD *)(v8 + 12) && *(struct _KTHREAD **)(v8 + 16) == CurrentThread )
          {
            break;
          }
        }
      }
      v7 = (unsigned __int16)a1 | (unsigned __int64)(*(unsigned __int16 *)(v16 + 12) << 16);
      if ( (_DWORD)v7 == (unsigned int)*(_QWORD *)v8 )
      {
        break;
      }
      LODWORD(v23) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 47LL, v16, *(_QWORD *)v8, v7, 0LL, 0LL, v23);
      *a3 = 0LL;
    }
    *a3 = v7;
  }
  while ( !v7 );
  SEMOBJ<20>::vUnlock(&v25, v7, v8);
  return a1;
}
