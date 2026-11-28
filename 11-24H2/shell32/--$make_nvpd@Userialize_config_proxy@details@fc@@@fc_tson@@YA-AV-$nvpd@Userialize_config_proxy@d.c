/*
 * XREFs of ??$make_nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@YA?AV?$nvpd@Userialize_config_proxy@details@fc@@@0@PEBD$$QEAUserialize_config_proxy@details@fc@@00W4nvpd_flags@0@@Z @ 0x180267D8C
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x1802F4A88 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc_tson::make_nvpd<fc::details::serialize_config_proxy>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v8; // rdx
  __int64 result; // rax

  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_BYTE *)(a2 + v6) );
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(a4 + v8) );
  }
  else
  {
    LOWORD(v8) = 0;
  }
  if ( a5 )
  {
    do
      ++v5;
    while ( *(_BYTE *)(a5 + v5) );
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  *(_BYTE *)(a1 + 8) = v6;
  *(_QWORD *)(a1 + 16) = *a3;
  result = a1;
  *(_DWORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 57) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 32) = a4;
  *(_WORD *)(a1 + 40) = v8;
  *(_QWORD *)(a1 + 48) = a5;
  *(_BYTE *)(a1 + 56) = v5;
  return result;
}
