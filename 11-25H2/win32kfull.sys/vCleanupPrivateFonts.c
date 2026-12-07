/*
 * XREFs of vCleanupPrivateFonts
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     memset_0
 */

_UNKNOWN **__fastcall vCleanupPrivateFonts(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct PFF **v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  struct PFF *i; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 SessionState; // rax
  struct PFF *v15; // rcx
  struct PFF *v16; // rax
  struct PFF *v17; // rax
  __int64 v18; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v19[8]; // [rsp+38h] [rbp-D0h] BYREF
  char v20[8]; // [rsp+78h] [rbp-90h] BYREF
  struct PFF *v21; // [rsp+80h] [rbp-88h]
  struct PFF *v22; // [rsp+88h] [rbp-80h]
  int v23; // [rsp+ACh] [rbp-5Ch]
  _QWORD v24[21]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v25; // [rsp+178h] [rbp+70h] BYREF

  result = (_UNKNOWN **)W32GetSessionState(a1, a2);
  v3 = result[12];
  if ( v3[2543] )
  {
    SEMOBJ<17>::SEMOBJ<17>(&v25, (__int64)(v3 + 609));
    v5 = v3[2551];
    v18 = v5;
    if ( v5 )
    {
      memset(v19, 0, 56);
      memset_0(v20, 0, 0xE8uLL);
      v23 = 0x10000;
      v24[1] = v24;
      v24[0] = v24;
      HIDWORD(v19[1]) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      v24[10] = v19;
      v8 = (struct PFF **)(v5 + 40);
      v9 = 20LL;
      v10 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96);
      do
      {
        for ( i = *v8; ; i = v16 )
        {
          v17 = SkipInvalidPff(i);
          if ( !v17 )
          {
            break;
          }
          v22 = v17;
          v21 = (struct PFF *)*((_QWORD *)v17 + 1);
          *((_QWORD *)v17 + 1) = v20;
          if ( v21 )
          {
            *((_QWORD *)v21 + 2) = v20;
          }
          if ( PFTOBJ::bUnloadWorkhorse((PFTOBJ *)&v18, v17, v8, 0x80u) )
          {
            GreQuerySystemTime(v10 + 20432);
          }
          SessionState = W32GetSessionState(v13, v12);
          GreAcquireSemaphore<17,>(*(_QWORD *)(SessionState + 96) + 4872LL);
          if ( *v8 == (struct PFF *)v20 )
          {
            *v8 = v21;
          }
          v15 = v22;
          if ( v22 )
          {
            *((_QWORD *)v22 + 1) = v21;
            v15 = v22;
          }
          v16 = v21;
          if ( v21 )
          {
            *((_QWORD *)v21 + 2) = v15;
            v16 = v21;
          }
        }
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    return SEMOBJ<17>::vUnlock(&v25, v4);
  }
  return result;
}
