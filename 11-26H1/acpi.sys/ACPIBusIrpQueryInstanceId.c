/*
 * XREFs of ACPIBusIrpQueryInstanceId
 * Callers:
 *     ACPIBusIrpQueryId
 * Callees:
 *     ACPIAllocateBuffer
 *     ACPIGet
 *     memmove
 *     RtlStringCbPrintfW
 *     WPP_RECORDER_SF_qdLqss
 */

__int64 __fastcall ACPIBusIrpQueryInstanceId(_QWORD *a1, SIZE_T *a2, __int64 *a3)
{
  PVOID v6; // rax
  void *v7; // rbp
  unsigned int v8; // ebx
  SIZE_T v9; // rsi
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rdx
  PVOID Pool2; // rax
  __int64 *v14; // rdx
  const char *v15; // rax
  const char *v16; // rcx
  __int64 v17; // r8
  int v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+28h] [rbp-50h]
  int v21; // [rsp+30h] [rbp-48h]
  void *Src; // [rsp+80h] [rbp+8h] BYREF
  size_t cbDest; // [rsp+88h] [rbp+10h] BYREF

  Src = 0LL;
  cbDest = 0LL;
  v6 = ACPIAllocateBuffer(a2, (__int64)a3, 0x294uLL);
  *a1 = v6;
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_2;
  }
  v9 = *a2;
  v10 = ACPIGet(a3, 1145656671, 268959894, 0LL, 0, 0LL, 0LL, (__int64)&Src, (__int64)&cbDest);
  v8 = v10;
  if ( v10 != -1073741661 )
  {
    if ( v10 < 0 )
    {
      if ( v10 == -1073741772 )
      {
        goto LABEL_19;
      }
      goto LABEL_13;
    }
    goto LABEL_10;
  }
  v11 = a3[77];
  if ( v11 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( *(_BYTE *)(v11 + v12) );
    cbDest = 2 * v12 + 2;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, cbDest, 'SpcA');
    Src = Pool2;
    if ( !Pool2 )
    {
LABEL_2:
      v8 = -1073741670;
      goto LABEL_13;
    }
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)Pool2, cbDest, L"%S", a3[77]);
    v8 = 0;
LABEL_10:
    if ( v9 >= cbDest )
    {
      memmove(v7, Src, cbDest);
      goto LABEL_19;
    }
    goto LABEL_2;
  }
LABEL_13:
  v14 = 0LL;
  v15 = byte_140073290;
  v16 = byte_140073290;
  if ( a3 )
  {
    v17 = a3[1];
    v14 = a3;
    if ( (v17 & 0x200000000000LL) != 0 )
    {
      v15 = (const char *)a3[76];
      if ( (v17 & 0x400000000000LL) != 0 )
      {
        v16 = (const char *)a3[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v14,
      (__int64)&WPP_RECORDER_INITIALIZED,
      0x27u,
      v19,
      v20,
      v21,
      v8,
      (char)v14,
      v15,
      v16);
  }
LABEL_19:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 'SpcA');
  }
  return v8;
}
