/*
 * XREFs of RtlpHpPerHeapStackTraceCleanup
 * Callers:
 *     RtlpHpStackTraceHeapDestroy
 *     RtlpHpStackTraceHeapDisable
 * Callees:
 *     RtlpHpMetadataFree
 *     RtlRunOnceBeginInitialize
 *     RtlStackDbStackRemove
 */

void __fastcall RtlpHpPerHeapStackTraceCleanup(_RTL_RUN_ONCE *a1, int a2, int a3)
{
  _QWORD *v5; // rbp
  _QWORD **v6; // rdi
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rsi
  _QWORD *i; // rcx
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rcx
  _OWORD v12[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v14; // [rsp+88h] [rbp+20h] BYREF

  v14 = 0LL;
  if ( RtlRunOnceBeginInitialize(a1, 1u, (PVOID *)&v14) >= 0 )
  {
    v5 = v14;
    v6 = (_QWORD **)v14[3];
    v7 = v6;
    while ( v7 )
    {
      v7 = (_QWORD *)*v7;
      if ( ((unsigned __int8)v7 & 1) != 0 )
      {
        break;
      }
LABEL_9:
      if ( !v7 )
      {
        goto LABEL_17;
      }
      v8 = (unsigned __int64)v7;
      for ( i = v6; (*i & 1) == 0; i = (_QWORD *)*i )
      {
        if ( (_QWORD *)*i == v7 )
        {
          *i = *v7;
          --*((_DWORD *)v5 + 4);
          *v7 |= 0x8000000000000002uLL;
          v7 = i;
          goto LABEL_16;
        }
      }
      v8 = 0LL;
LABEL_16:
      RtlStackDbStackRemove((__int64)&qword_1801D38F0, *(_QWORD *)(v8 + 16));
      v12[0] = RtlpHpEnvHandle;
      RtlpHpMetadataFree(v8, v12);
    }
    for ( ++v6; (unsigned __int64)v6 < v5[3] + 8 * ((unsigned __int64)*((unsigned int *)v5 + 5) >> 5); ++v6 )
    {
      v7 = *v6;
      if ( ((unsigned __int8)*v6 & 1) == 0 )
      {
        goto LABEL_9;
      }
    }
LABEL_17:
    v10 = v14;
    v11 = v14[3];
    if ( v11 )
    {
      v12[0] = RtlpHpEnvHandle;
      RtlpHpMetadataFree(v11, v12);
    }
    if ( a2 )
    {
      v10[2] = 0LL;
      v10[3] = 0LL;
    }
    else
    {
      v12[0] = RtlpHpEnvHandle;
      RtlpHpMetadataFree((unsigned __int64)v10, v12);
      if ( a3 )
      {
        a1->Value = 0LL;
      }
    }
  }
}
