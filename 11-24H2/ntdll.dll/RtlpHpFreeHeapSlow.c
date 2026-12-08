/*
 * XREFs of RtlpHpFreeHeapSlow
 * Callers:
 *     RtlpHpFreeHeap
 *     RtlpHpTagFreeHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpCallInterceptRoutine
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpExtrasGet
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpSegFreeInternal
 *     RtlpHpSizeHeap
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceRemoveStack
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 */

_BOOL8 __fastcall RtlpHpFreeHeapSlow(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // ebp
  unsigned __int64 v7; // rax
  int v8; // ebp
  int v9; // edx
  _BOOL8 v10; // rsi
  __int64 v12; // rcx
  __int64 v13; // r10
  __int64 v14; // rax
  int v15; // eax
  unsigned __int64 v16; // rdx
  char v17; // cl
  unsigned __int64 v18; // r8
  __int64 v19; // r8
  unsigned __int64 v20; // r9
  int v21; // eax
  int v22; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v22 = 0;
  if ( (a3 & 0x20) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v7 = RtlpHpExtrasGet((_RTL_SRWLOCK *)a1, a2, a3, 0LL);
      if ( v7 - 1 <= 0xFFFFFFFFFFFFFFFDuLL && (*(_BYTE *)(v7 + 2) & 0xF) != 0 )
      {
        __writegsqword(0x1858u, 0LL);
        v8 = RtlpCallInterceptRoutine(*(_BYTE *)(v7 + 2) & 0xF, (HANDLE)a1, a2, 3, v7 + 16);
        __writegsqword(0x1858u, a1 + 20);
        v9 = *(_DWORD *)(a1 + 20);
        if ( (v9 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
        {
          RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v9);
        }
        if ( v8 < 0 )
        {
          goto LABEL_7;
        }
        v3 = v22;
      }
    }
  }
  if ( (a3 & 0x2000) != 0 && RtlpHpSizeHeap(a1, a2, a3) == -1 )
  {
    RtlpLogHeapFailure(9, a1, a2, 0LL, 0LL, 0LL);
LABEL_7:
    LODWORD(v10) = 0;
    return v10;
  }
  if ( RtlpHpStackLoggingEnabled(a1) )
  {
    RtlpHpStackTraceRemoveStack(v12, a2);
  }
  if ( (_WORD)a2 )
  {
    v13 = a1 + 320;
LABEL_19:
    v16 = *(_QWORD *)v13 & a2;
    if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v16 + 0x10) ^ v16) == v13 )
    {
      v17 = *(_BYTE *)(v13 + 8);
      v18 = v16 + 32 * ((unsigned __int64)(unsigned int)(a2 - v16) >> v17);
      v19 = -32LL * *(unsigned __int8 *)(v18 + 26) + v18;
      v20 = v16 + ((__int64)(v19 - v16) >> 5 << v17);
      if ( *(_BYTE *)(v19 + 24) + (v20 == a2) == 11 )
      {
        v21 = RtlpHpLfhContextFree(*(_QWORD *)(v13 + 24), v20, a2);
        v3 = 2;
      }
      else
      {
        v21 = RtlpHpSegFreeInternal(v13, a2, v19, &v22);
        v3 = v22;
      }
      LODWORD(v10) = v21;
    }
    else
    {
      RtlpLogHeapFailure(9, *(_QWORD *)(v13 + 56), a2, 0LL, 0LL, 0LL);
      LODWORD(v10) = 0;
    }
    goto LABEL_23;
  }
  v14 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3950, 2 * ((a2 - qword_1801D3948) >> 20));
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 != 2 )
    {
      v13 = a1 + 320;
      if ( v15 == 1 )
      {
        v13 = a1 + 512;
      }
      goto LABEL_19;
    }
  }
  v3 = 3;
  v10 = RtlpHpLargeFree(a1, a2) != 0;
LABEL_23:
  if ( *(char *)(a1 + 20) < 0 && v10 )
  {
    RtlpLogHeapFreeEvent(a1, a2, v3);
  }
  return v10;
}
