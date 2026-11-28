/*
 * XREFs of IPSecDumpSchedulerInfo @ 0x14018DDAC
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1401897BC (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     WPP_SF_dIdddddd @ 0x14018E6E8 (WPP_SF_dIdddddd.c)
 */

PDEVICE_OBJECT *__fastcall IPSecDumpSchedulerInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int8 *v4; // rbx
  __int64 v5; // rdx
  PDEVICE_OBJECT *result; // rax

  v3 = 0;
  v4 = (unsigned __int8 *)&unk_14022E3AC;
  do
  {
    v5 = *(_QWORD *)(v4 - 28);
    if ( v5 )
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        result = (PDEVICE_OBJECT *)WPP_SF_dIdddddd(
                                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                                     v5,
                                     a3,
                                     v3,
                                     v5,
                                     *((_DWORD *)v4 - 5),
                                     *((_DWORD *)v4 - 4),
                                     *((_DWORD *)v4 - 3),
                                     *((_DWORD *)v4 - 2),
                                     *((_DWORD *)v4 - 1),
                                     *v4);
      }
    }
    ++v3;
    v4 += 32;
  }
  while ( v3 < 0x32 );
  return result;
}
