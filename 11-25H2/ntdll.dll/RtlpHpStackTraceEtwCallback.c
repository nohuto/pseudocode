/*
 * XREFs of RtlpHpStackTraceEtwCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlQueryHeapInformation
 */

void __fastcall RtlpHpStackTraceEtwCallback(LPCGUID SourceId, ULONG IsEnabled, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  unsigned __int64 v4; // rax
  _DWORD *v5; // rdi
  signed __int32 v6; // ebx
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  _DWORD HeapInformation[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h]
  __int64 (__fastcall *v10)(void *, size_t); // [rsp+50h] [rbp-20h]
  _DWORD *v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+60h] [rbp-10h]

  if ( IsEnabled == 2 )
  {
    v12 = 0;
    HeapInformation[1] = 0;
    v7 = RtlpHpEnvHandle;
    v4 = RtlpHpMetadataAlloc(0x4010uLL, 0x4010uLL, 0, &v7);
    v5 = (_DWORD *)v4;
    if ( v4 )
    {
      v6 = _InterlockedIncrement(&RtlpHpStackTraceLogInstance);
      memset_thunk_772440563353939046((void *)(v4 + 4), 0, 0x400CuLL);
      *v5 = v6;
      v9 = -1LL;
      HeapInformation[0] = 2;
      v11 = v5;
      v10 = RtlpHpStackTraceEventWriter;
      RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)5, HeapInformation, 0x28uLL, 0LL);
      v7 = RtlpHpEnvHandle;
      RtlpHpMetadataFree((unsigned __int64)v5, &v7);
    }
  }
}
