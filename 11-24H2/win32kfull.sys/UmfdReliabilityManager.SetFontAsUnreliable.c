/*
 * XREFs of ?SetFontAsUnreliable@UmfdReliabilityManager@@YAXUUMFD_RELIABILITY_KEY@@@Z
 * Callers:
 *     ?RecordUnhandledException@UmfdHostLifeTimeManager@@SAXPEBVFontDriverDdiRequest@@@Z
 * Callees:
 *     ?Insert@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEAA_NAEBKAEBUSFontReliabilityInfo@UmfdReliabilityManager@@@Z
 *     ?LookUp@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEAA_NAEBKPEAUSFontReliabilityInfo@UmfdReliabilityManager@@@Z
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

void __fastcall UmfdReliabilityManager::SetFontAsUnreliable(unsigned int a1, int a2)
{
  __int64 SessionState; // rax
  NSInstrumentation::CPrioritizedWriterLock *v4; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  v5 = 0;
  v6 = a1;
  v4 = *(NSInstrumentation::CPrioritizedWriterLock **)(*(_QWORD *)(SessionState + 96) + 24296LL);
  if ( NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::LookUp(
         v4,
         &v6,
         &v5)
    && v5 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Repeated fault in the same font file");
  }
  v5 = 1;
  v6 = a1;
  if ( !NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::Insert(
          v4,
          &v6,
          &v5) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Unable to record font fault");
  }
}
