/*
 * XREFs of IopPopulateCopyWriteWorkerData
 * Callers:
 *     NtCopyFileChunk
 * Callees:
 *     IopAllocateAndPopulateWriteIrp
 *     IopValidateAndGetWriteParameters
 *     memset_0
 */

__int64 __fastcall IopPopulateCopyWriteWorkerData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        void *a7,
        struct _KTHREAD **a8,
        _DWORD *a9,
        char a10,
        LIST_ENTRY *a11)
{
  __int64 result; // rax
  struct _KTHREAD *v16; // [rsp+38h] [rbp-71h] BYREF
  char v17; // [rsp+42h] [rbp-67h]
  __int64 v18; // [rsp+48h] [rbp-61h]
  struct _LIST_ENTRY *v19; // [rsp+50h] [rbp-59h]
  __int64 v20; // [rsp+58h] [rbp-51h]
  __int64 v21; // [rsp+60h] [rbp-49h]
  __int64 v22; // [rsp+68h] [rbp-41h]
  __int64 v23; // [rsp+70h] [rbp-39h]
  __int64 v24; // [rsp+78h] [rbp-31h]
  int v25; // [rsp+80h] [rbp-29h]
  __int64 v26; // [rsp+88h] [rbp-21h]
  int v27; // [rsp+90h] [rbp-19h]
  __int128 v28; // [rsp+98h] [rbp-11h]
  int v29; // [rsp+A8h] [rbp-1h]
  __int64 v30; // [rsp+B0h] [rbp+7h]
  __int64 v31; // [rsp+B8h] [rbp+Fh]

  memset_0(&v16, 0, 0x88uLL);
  v18 = a1;
  v31 = a6;
  v17 = 1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = a2;
  v24 = a3;
  v25 = a4;
  v26 = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = -1073741824;
  v30 = 0LL;
  result = IopValidateAndGetWriteParameters(&v16, a7, a8, a9, a10);
  if ( (int)result >= 0 )
  {
    a11->Blink = v19;
    return IopAllocateAndPopulateWriteIrp((__int64)&v16, (IRP **)a11);
  }
  return result;
}
