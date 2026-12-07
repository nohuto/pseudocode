/*
 * XREFs of ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 * Callers:
 *     VidSchiResetEngine
 *     VidSchiResetHwEngine
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiIncrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@@Z
 *     VidSchiIncrementContextReference
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiCollectTdrPayloadEngineTimeout(
        struct _VIDSCH_NODE *a1,
        struct _DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // r8
  int v11; // eax
  _QWORD *v12; // rbx
  _QWORD *i; // r11
  __int64 v14; // rcx
  _QWORD *v15; // r11
  __int64 v16; // rax
  __int64 *j; // rax
  __int64 v18; // r9
  char v19; // r9
  int v20; // r9d
  __int64 v21; // r10
  char v22; // al
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // r9
  _BYTE v28[56]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *((_QWORD *)a1 + 3);
  v4 = *((unsigned __int16 *)a1 + 2);
  v6 = *(_QWORD *)(v2 + 688);
  if ( (unsigned int)v4 < *(_DWORD *)(v2 + 760) )
  {
    v6 += 8 * v4;
  }
  *((_DWORD *)a2 + 1) = *(unsigned __int16 *)(*(_QWORD *)v6 + 6LL);
  v7 = *((unsigned __int16 *)a1 + 2);
  v8 = *(_QWORD *)(v2 + 688);
  if ( (unsigned int)v7 < *(_DWORD *)(v2 + 760) )
  {
    v8 += 8 * v7;
  }
  *(_DWORD *)a2 = *(unsigned __int16 *)(*(_QWORD *)v8 + 8LL);
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v28, (unsigned __int64 *)(v2 + 1984), 1, 0);
  v9 = 0LL;
  if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
  {
    v10 = 0LL;
    *((_DWORD *)a2 + 6) = *((_DWORD *)a1 + 122);
    v11 = *((_DWORD *)a1 + 123);
    v12 = (_QWORD *)((char *)a1 + 1720);
    *((_DWORD *)a2 + 7) = v11;
    for ( i = (_QWORD *)*v12; ; i = (_QWORD *)*v15 )
    {
      if ( i == v12 )
      {
LABEL_32:
        if ( v10 )
        {
          v25 = v10[3];
          goto LABEL_38;
        }
        goto LABEL_39;
      }
      if ( *((_BYTE *)i + 32) != (_BYTE)v9 )
      {
        v24 = *(_QWORD *)(v2 + 16);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 61442LL, v24, (__int64)(i - 35), v9);
        WdLogGlobalForLineNumber = 906;
        goto LABEL_32;
      }
      VidSchiIncrementHwContextReference((struct VIDSCH_HW_CONTEXT *)(i - 35));
      v16 = *(_QWORD *)(v14 + 232);
      *(_BYTE *)(v14 + 312) = 1;
      if ( *(_QWORD *)(v14 + 240) == v16 )
      {
        if ( *(_DWORD *)(v14 + 316) != (_DWORD)v9 )
        {
          for ( j = *(__int64 **)(v14 + 296); j != (__int64 *)(v14 + 296); j = (__int64 *)*j )
          {
            if ( *((_DWORD *)j + 36) != (_DWORD)v9 )
            {
              goto LABEL_15;
            }
          }
        }
      }
      else
      {
LABEL_15:
        if ( !v10 )
        {
          goto LABEL_30;
        }
        v18 = v10[1];
        if ( *(_BYTE *)(*(_QWORD *)(v18 + 40) + 2632LL) != (_BYTE)v9 || (v20 = *(_DWORD *)(v18 + 48), (v20 & 8) != 0) )
        {
          v19 = 1;
        }
        else
        {
          v19 = v20 & 1;
        }
        v21 = *(_QWORD *)(v14 + 8);
        if ( *(_BYTE *)(*(_QWORD *)(v21 + 40) + 2632LL) != (_BYTE)v9 || (v23 = *(_DWORD *)(v21 + 48), (v23 & 8) != 0) )
        {
          v22 = 1;
        }
        else
        {
          v22 = v23 & 1;
        }
        if ( v19 )
        {
          if ( !v22 )
          {
LABEL_30:
            v10 = (_QWORD *)v14;
            continue;
          }
        }
        else if ( v22 )
        {
          continue;
        }
        if ( *(_QWORD *)(v14 + 224) < v10[28] )
        {
          v10 = (_QWORD *)v14;
        }
      }
    }
  }
  *((_QWORD *)a2 + 1) = *((_QWORD *)a1 + 59);
  *((_QWORD *)a2 + 2) = *((_QWORD *)a1 + 60);
  v26 = *((_QWORD *)a1 + *((unsigned int *)a1 + 396) + 199);
  if ( v26 )
  {
    if ( *(_BYTE *)(v26 + 918) )
    {
      v27 = *(_QWORD *)(v2 + 16);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 61442LL, v27, v26, 0LL);
      WdLogGlobalForLineNumber = 906;
    }
    VidSchiIncrementContextReference(v26);
    v25 = *(_QWORD *)(v26 + 56);
    *(_BYTE *)(v26 + 918) = 1;
LABEL_38:
    *((_QWORD *)a2 + 4) = v25;
  }
LABEL_39:
  AcquireSpinLock::Release((AcquireSpinLock *)v28);
}
