/*
 * XREFs of NtGdiMakeObjectXferable
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?bPrepareDCForXfer@XFERDCOBJ@@SAHPEAUHDC__@@K@Z
 */

__int64 __fastcall NtGdiMakeObjectXferable(__int64 a1, int a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v7);
  if ( (BYTE2(a1) & 0x1F) == 1 && (unsigned int)XFERDCOBJ::bPrepareDCForXfer(a1, a2) )
  {
    LOBYTE(v4) = BYTE2(a1) & 0x1F;
    v5 = HmgMarkXferable(a1, v4);
    if ( v7 )
    {
      GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v7);
    }
    return v5;
  }
  else
  {
    if ( v7 )
    {
      GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v7);
    }
    return 0LL;
  }
}
