/*
 * XREFs of ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ?log_failure@?$shared_data@$00$00$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 *     ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 *     ?log_failure@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z
 */

char __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::push_back(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rdx
  char result; // al
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) < v2 )
  {
    goto LABEL_5;
  }
  v5 = 2 * v2;
  if ( !v2 )
  {
    v5 = 10LL;
  }
  result = tip2::vector_nothrow<wil::StoredFailureInfo>::reserve((void **)a1, v5);
  if ( result )
  {
LABEL_5:
    v7 = *(_QWORD *)a1 + 168LL * *(_QWORD *)(a1 + 16);
    *(_OWORD *)v7 = *(_OWORD *)a2;
    *(_OWORD *)(v7 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v7 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v7 + 48) = *(_OWORD *)(a2 + 48);
    *(_OWORD *)(v7 + 64) = *(_OWORD *)(a2 + 64);
    *(_OWORD *)(v7 + 80) = *(_OWORD *)(a2 + 80);
    *(_OWORD *)(v7 + 96) = *(_OWORD *)(a2 + 96);
    *(_OWORD *)(v7 + 112) = *(_OWORD *)(a2 + 112);
    *(_OWORD *)(v7 + 128) = *(_OWORD *)(a2 + 128);
    *(_QWORD *)(v7 + 144) = *(_QWORD *)(a2 + 144);
    *(_QWORD *)(v7 + 152) = *(_QWORD *)(a2 + 152);
    *(_QWORD *)(v7 + 160) = *(_QWORD *)(a2 + 160);
    result = 1;
    *(_QWORD *)(a2 + 152) = 0LL;
    *(_QWORD *)(a2 + 160) = 0LL;
    ++*(_QWORD *)(a1 + 16);
  }
  return result;
}
