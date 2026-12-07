/*
 * XREFs of ?_Dequeue@CMouseQueue@CMouseProcessor@@AEAAXPEAURawMouseEvent@2@@Z
 * Callers:
 *     ?DequeueMouseEvents@CMouseProcessor@@AEAA_KPEAURawMouseEvent@1@@Z
 * Callees:
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::CMouseQueue::_Dequeue(
        CMouseProcessor::CMouseQueue *this,
        struct CMouseProcessor::RawMouseEvent *a2)
{
  char *v4; // rcx
  char *v5; // rbx

  if ( !*((_WORD *)this + 1729) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7704);
  }
  v4 = (char *)this + 216 * ((*((_BYTE *)this + 3456) - *((_BYTE *)this + 3458) + 1) & 0xF);
  *(_OWORD *)a2 = *(_OWORD *)v4;
  *((_OWORD *)a2 + 1) = *((_OWORD *)v4 + 1);
  *((_OWORD *)a2 + 2) = *((_OWORD *)v4 + 2);
  *((_OWORD *)a2 + 3) = *((_OWORD *)v4 + 3);
  *((_OWORD *)a2 + 4) = *((_OWORD *)v4 + 4);
  *((_OWORD *)a2 + 5) = *((_OWORD *)v4 + 5);
  *((_OWORD *)a2 + 6) = *((_OWORD *)v4 + 6);
  v5 = (char *)a2 + 128;
  *((_OWORD *)v5 - 1) = *((_OWORD *)v4 + 7);
  *(_OWORD *)v5 = *((_OWORD *)v4 + 8);
  *((_OWORD *)v5 + 1) = *((_OWORD *)v4 + 9);
  *((_OWORD *)v5 + 2) = *((_OWORD *)v4 + 10);
  *((_OWORD *)v5 + 3) = *((_OWORD *)v4 + 11);
  *((_OWORD *)v5 + 4) = *((_OWORD *)v4 + 12);
  *((_QWORD *)v5 + 10) = *((_QWORD *)v4 + 26);
  memset(v4, 0, 0xD8uLL);
  if ( --*((_WORD *)this + 1729) >= 0x10u )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7712);
  }
}
