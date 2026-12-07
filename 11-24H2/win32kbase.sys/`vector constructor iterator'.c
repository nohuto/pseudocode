/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 * Callers:
 *     ??0CConnection@DirectComposition@@AEAA@XZ
 *     ??0CMouseProcessor@@IEAA@XZ
 *     ??0CRIMBase@@IEAA@K@Z
 *     ??0IOCPDispatcher@@IEAA@XZ
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ??0RawMouseEvent@CMouseProcessor@@QEAA@XZ
 *     _guard_dispatch_icall
 */

void __fastcall `vector constructor iterator'(
        CMouseProcessor::RawMouseEvent *this,
        __int64 a2,
        __int64 a3,
        CMouseProcessor::RawMouseEvent *(__fastcall *a4)(CMouseProcessor::RawMouseEvent *this))
{
  do
  {
    --a3;
    if ( a4 == CMouseProcessor::RawMouseEvent::RawMouseEvent )
    {
      CMouseProcessor::RawMouseEvent::RawMouseEvent(this);
    }
    else
    {
      a4(this);
    }
    this = (CMouseProcessor::RawMouseEvent *)((char *)this + a2);
  }
  while ( a3 );
}
