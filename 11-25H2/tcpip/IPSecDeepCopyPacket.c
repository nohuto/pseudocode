/*
 * XREFs of IPSecDeepCopyPacket @ 0x140272684
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x14027229C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecPendOrCopyPacket @ 0x140272368 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IpGetSessionInformationCopy @ 0x1400CE2E8 (IpGetSessionInformationCopy.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x14012B114 (IpGetPacketFromRequestContext.c)
 */

__int64 __fastcall IPSecDeepCopyPacket(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rbx
  int SessionInformationCopy; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 PacketFromRequestContext; // rax

  v3 = (__int64 *)(a2 + 24);
  v5 = 0LL;
  SessionInformationCopy = IpGetSessionInformationCopy((__int64 *)(a2 + 24));
  if ( SessionInformationCopy )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"IpGetSessionInformationCopy", SessionInformationCopy);
    v5 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecDeepCopyPacket", 6737LL);
  }
  else
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v3);
    if ( a3 )
      *(_DWORD *)(IpSecGetSecurityContext(PacketFromRequestContext) + 512) = 1;
  }
  return v5;
}
