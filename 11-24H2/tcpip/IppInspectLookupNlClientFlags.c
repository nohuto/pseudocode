/*
 * XREFs of IppInspectLookupNlClientFlags @ 0x1400F5070
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x140140048 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401656B0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

char __fastcall IppInspectLookupNlClientFlags(int a1, unsigned int a2, char a3)
{
  unsigned int v3; // eax
  _QWORD *v4; // rdx
  __int64 v5; // rax

  v3 = 257;
  if ( !a3 )
    v3 = a2;
  if ( v3 > 0x104 )
    return 0;
  _mm_lfence();
  v4 = &unk_14021BB30;
  if ( a1 )
    v4 = &unk_1402224E0;
  v5 = v4[9 * (int)v3];
  if ( v5 )
    return *(_BYTE *)(*(_QWORD *)(v5 + 40) + 14LL);
  else
    return 0;
}
