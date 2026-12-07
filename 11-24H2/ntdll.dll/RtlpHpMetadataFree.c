/*
 * XREFs of RtlpHpMetadataFree
 * Callers:
 *     RtlpFlsHeapFree
 *     RtlpFreeHeapMetadata
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpHeapDestroy
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLargeFree
 *     RtlpHpPerHeapStackTraceCleanup
 *     RtlpHpStackDbFreeRoutine
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceEtwCallback
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpTagRunOnceInit
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpSegFreeInternal
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 */

void __fastcall RtlpHpMetadataFree(unsigned __int64 a1, _QWORD *a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v5; // rsi
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // r10
  unsigned __int64 v10; // rdx
  char v11; // cl
  unsigned __int64 v12; // r8
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (unsigned __int8)BYTE1(*a2);
  v15 = 0;
  v5 = qword_1801D71D8[2 * (unsigned int)dword_180184D08[v3]];
  if ( (_WORD)a1 )
  {
    v6 = 0;
  }
  else
  {
    v7 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3950, 2 * ((a1 - qword_1801D3948) >> 20));
    if ( !v7 || (v6 = v7 - 1, (_DWORD)v7 == 3) )
    {
      RtlpHpLargeFree(v5, a1);
      v2 = 3;
      goto LABEL_10;
    }
  }
  v8 = 512LL;
  if ( v6 != 1 )
  {
    v8 = 320LL;
  }
  v9 = v5 + v8;
  v10 = *(_QWORD *)v9 & a1;
  if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v10 + 0x10) ^ v10) == v9 )
  {
    v11 = *(_BYTE *)(v9 + 8);
    v12 = v10 + 32 * ((unsigned __int64)(unsigned int)(a1 - v10) >> v11);
    v13 = -32LL * *(unsigned __int8 *)(v12 + 26) + v12;
    v14 = v10 + ((__int64)(v13 - v10) >> 5 << v11);
    if ( *(_BYTE *)(v13 + 24) + (v14 == a1) == 11 )
    {
      RtlpHpLfhContextFree(*(_QWORD *)(v9 + 24), v14, a1);
      v2 = 2;
    }
    else
    {
      RtlpHpSegFreeInternal(v9, a1, v13, &v15);
      v2 = v15;
    }
  }
  else
  {
    RtlpLogHeapFailure(9, *(_QWORD *)(v9 + 56), a1, 0LL, 0LL, 0LL);
  }
LABEL_10:
  if ( *(char *)(v5 + 20) < 0 )
  {
    RtlpLogHeapFreeEvent(v5, a1, v2);
  }
}
