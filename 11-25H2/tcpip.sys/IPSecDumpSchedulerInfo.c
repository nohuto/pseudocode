/*
 * XREFs of IPSecDumpSchedulerInfo
 * Callers:
 *     IPSecInitializePacketBatchQueue
 * Callees:
 *     WPP_SF_dIdddddd
 */

__int64 __fastcall IPSecDumpSchedulerInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int8 *v4; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  v3 = 0;
  v4 = (unsigned __int8 *)&unk_14022E3AC;
  do
  {
    v5 = *(_QWORD *)(v4 - 28);
    if ( v5 )
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        LODWORD(v12) = *v4;
        LODWORD(v11) = *((_DWORD *)v4 - 1);
        LODWORD(v10) = *((_DWORD *)v4 - 2);
        LODWORD(v9) = *((_DWORD *)v4 - 3);
        LODWORD(v8) = *((_DWORD *)v4 - 4);
        LODWORD(v7) = *((_DWORD *)v4 - 5);
        result = WPP_SF_dIdddddd(WPP_GLOBAL_Control->Logger, v5, a3, v3, v5, v7, v8, v9, v10, v11, v12);
      }
    }
    ++v3;
    v4 += 32;
  }
  while ( v3 < 0x32 );
  return result;
}
