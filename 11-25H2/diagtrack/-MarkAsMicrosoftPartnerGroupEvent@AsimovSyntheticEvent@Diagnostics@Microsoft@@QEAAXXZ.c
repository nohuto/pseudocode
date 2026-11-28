/*
 * XREFs of ?MarkAsMicrosoftPartnerGroupEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E6AA4
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F814C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsMicrosoftPartnerGroupEvent(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  __int16 v1; // [rsp+8h] [rbp+8h]

  LOBYTE(v1) = 1;
  *(_OWORD *)((char *)this + 1080) = s_microsoftPartnerGroupId;
  HIBYTE(v1) = ((unsigned __int16)(qword_180473112 - 3) <= 1u) + 1;
  *(_WORD *)((char *)this + 289) = v1;
}
