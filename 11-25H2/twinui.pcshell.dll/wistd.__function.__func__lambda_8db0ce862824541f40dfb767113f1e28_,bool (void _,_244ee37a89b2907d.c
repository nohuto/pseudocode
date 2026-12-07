/*
 * XREFs of ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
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
  __int64 v12; // rdi
  char v13; // bl
  unsigned __int64 v15; // rdx
  void *v16; // rdx
  void *v17[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+40h] [rbp-38h] BYREF

  v7 = *a3;
  v8 = *a2;
  v9 = *a6;
  v10 = *a4;
  v11 = *a5;
  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
  {
    goto LABEL_3;
  }
  v12 = *(_QWORD *)(a1 + 24);
  v13 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v12,
         v8,
         v7,
         *a4,
         v11,
         *a6) )
  {
    goto LABEL_3;
  }
  v15 = v7 + v11 + 32;
  if ( *(_QWORD *)(v12 + 24) )
  {
    if ( *(_BYTE *)(v12 + 58) )
    {
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v12 + 24), v15);
    }
  }
  else
  {
    *(_OWORD *)v17 = 0LL;
    v18 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v17, v15 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (void **)v12,
        (_WORD *)v17[0],
        0LL,
        (const char *)(v18 - (unsigned __int64)v17[0]));
      v16 = (void *)*((_QWORD *)&v18 + 1);
      *((_QWORD *)&v18 + 1) = 0LL;
      wistd::unique_ptr<void,wil::process_heap_deleter>::reset((void **)(v12 + 48), v16);
      *(_BYTE *)(v12 + 58) = 1;
    }
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset((void **)&v18 + 1, 0LL);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v12,
         v8,
         v7,
         v10,
         v11,
         v9) )
  {
LABEL_3:
    v13 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v13;
}
