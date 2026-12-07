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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v13; // r15
  unsigned int v14; // r11d
  __int64 v15; // rdi
  unsigned int v16; // esi
  unsigned int v17; // r14d
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // r8d
  __int64 v21; // r10
  __int64 v22; // rax
  __int64 v24; // r11
  unsigned __int8 v25; // cl
  __int64 v26; // [rsp+40h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-38h]
  _ERESOURCE *v28; // [rsp+A8h] [rbp+20h] BYREF

  if ( !(unsigned int)HmgIsProcessCleanupRequiredByW32Pid(a2) )
  {
    return 0LL;
  }
  SEMOBJ<20>::SEMOBJ<20>(&v28);
  v12 = *(_QWORD *)(W32GetSessionState(v7, v6, v8, v9) + 88);
  CurrentThread = KeGetCurrentThread();
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)(v12 + 5672);
        v14 = *(_DWORD *)v13;
        while ( 1 )
        {
          if ( ++a1 >= v14 )
          {
            goto LABEL_23;
          }
          v15 = *(_QWORD *)(v13 + 16);
          v16 = *(_DWORD *)(v15 + 2056);
          v17 = v16 + ((*(unsigned __int16 *)(v15 + 2) + 0xFFFF) << 16);
          if ( a1 < v17 )
          {
            if ( a1 >= v16 )
            {
              v11 = *(_QWORD *)(v15 + 8LL * (((a1 - v16) >> 16) + 1) + 8);
              v18 = a1 + -65536 * ((a1 - v16) >> 16) - v16;
            }
            else
            {
              v11 = *(_QWORD *)(v15 + 8);
              v18 = a1;
            }
            v19 = 0LL;
            if ( v18 < *(_DWORD *)(v11 + 20) )
            {
              v10 = (unsigned __int64)v18 >> 8;
              if ( *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * v10) + 16LL * (unsigned __int8)v18 + 8) )
              {
                v19 = *(_QWORD *)v11 + 24LL * v18;
              }
            }
            if ( v19 )
            {
              break;
            }
          }
        }
        if ( !a1 )
        {
LABEL_23:
          SEMOBJ<20>::vUnlock(&v28, v10, v11);
          return 0LL;
        }
        if ( *(_BYTE *)(v19 + 14) && ((*(_DWORD *)(v19 + 8) ^ a2 & 0xFFFFFFFD) & 0xFFFFFFFE) == 0 )
        {
          v10 = a1;
          if ( a1 >= 0x10000 )
          {
            v20 = (unsigned __int16)a1;
            if ( v14 <= 0x10000 )
            {
              v10 = (unsigned __int16)a1;
            }
            else
            {
              if ( (unsigned __int16)a1 >= v17 )
              {
                v22 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)a1 >= v16 )
                {
                  v21 = *(_QWORD *)(v15 + 8LL * ((((unsigned __int16)a1 - v16) >> 16) + 1) + 8);
                  v20 = -65536 * (((unsigned __int16)a1 - v16) >> 16) - v16 + (unsigned __int16)a1;
                }
                else
                {
                  v21 = *(_QWORD *)(v15 + 8);
                }
                v22 = 0LL;
                if ( v20 < *(_DWORD *)(v21 + 20) )
                {
                  v22 = *(_QWORD *)v21 + 24LL * v20;
                }
              }
              if ( *(unsigned __int8 *)(v22 + 13) == HIWORD(a1) )
              {
                v10 = (unsigned __int16)a1;
              }
            }
          }
          if ( (unsigned int)v10 >= v16 + ((*(unsigned __int16 *)(v15 + 2) + 0xFFFF) << 16)
            || ((unsigned int)v10 >= v16
              ? (v24 = *(_QWORD *)(v15 + 8LL * ((((unsigned int)v10 - v16) >> 16) + 1) + 8),
                 v10 = -65536 * (((unsigned int)v10 - v16) >> 16) - v16 + (unsigned int)v10)
              : (v24 = *(_QWORD *)(v15 + 8)),
                (unsigned int)v10 >= *(_DWORD *)(v24 + 20)) )
          {
            v11 = 0LL;
          }
          else
          {
            v25 = v10;
            v10 >>= 8;
            v11 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v24 + 24) + 8 * v10) + 16LL * v25 + 8);
          }
          if ( (*(_BYTE *)(v19 + 15) & 0x40) == 0
            || *(_WORD *)(v11 + 12) && *(struct _KTHREAD **)(v11 + 16) == CurrentThread )
          {
            break;
          }
        }
      }
      v10 = (unsigned __int16)a1 | (unsigned __int64)(*(unsigned __int16 *)(v19 + 12) << 16);
      if ( (_DWORD)v10 == (unsigned int)*(_QWORD *)v11 )
      {
        break;
      }
      LODWORD(v26) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 47LL, v19, *(_QWORD *)v11, v10, 0LL, 0LL, v26);
      *a3 = 0LL;
    }
    *a3 = v10;
  }
  while ( !v10 );
  SEMOBJ<20>::vUnlock(&v28, v10, v11);
  return a1;
}
