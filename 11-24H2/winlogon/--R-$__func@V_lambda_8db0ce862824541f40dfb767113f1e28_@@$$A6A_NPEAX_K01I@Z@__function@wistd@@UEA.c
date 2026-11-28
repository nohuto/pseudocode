/*
 * XREFs of ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x140007680
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1400077D0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140007FC8 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1400633AC (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x140063670 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 */

char __fastcall wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  size_t v7; // r14
  void *v8; // r13
  unsigned int v9; // r15d
  void *v10; // r12
  size_t v11; // rbp
  _BYTE *v12; // rdi
  char v13; // bl
  unsigned __int64 v14; // rdx
  void *v16[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v17[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = *a3;
  v8 = *a2;
  v9 = *a6;
  v10 = *a4;
  v11 = *a5;
  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_12;
  v12 = *(_BYTE **)(a1 + 24);
  v13 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v12,
         v8,
         v7,
         *a4,
         v11,
         *a6) )
  {
    goto LABEL_12;
  }
  v14 = v7 + v11 + 32;
  if ( *((_QWORD *)v12 + 3) )
  {
    if ( v12[58] )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v12 + 24), v14);
  }
  else
  {
    *(_OWORD *)v16 = 0LL;
    *(_OWORD *)v17 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v16, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v12,
        v16[0],
        0LL,
        (char *)v17[0] - (char *)v16[0]);
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(v12 + 48, &v17[1]);
      v12[58] = 1;
    }
    if ( v17[1] )
      MemoryFree(v17[1]);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v12,
         v8,
         v7,
         v10,
         v11,
         v9) )
  {
LABEL_12:
    v13 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v13;
}
