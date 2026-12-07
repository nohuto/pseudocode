/*
 * XREFs of RIMTransformCoordinatesFromDigitizer
 * Callers:
 *     <none>
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMTransformCoordinates
 *     RIMTransformPhysicalPointToScreen
 *     RIMTransformPointerDevicePointToPhysical
 */

void __fastcall RIMTransformCoordinatesFromDigitizer(__int64 a1, int *a2, __int64 *a3, __int64 a4)
{
  int v8; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 *v10; // [rsp+60h] [rbp+8h] BYREF

  v9[0] = 0LL;
  v8 = 0;
  if ( !a1 )
  {
    LODWORD(v10) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2343);
  }
  if ( (*(_DWORD *)(a1 + 256) & 0x80u) != 0 && *(_QWORD *)(a1 + 552) )
  {
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
      (RIMLOCKExclusiveIfNeeded *)&v10,
      (struct RIMLOCK *)(*(_QWORD *)(a1 + 392) + 104LL));
    if ( a2 )
    {
      RIMTransformCoordinates(*(_QWORD *)(a1 + 552), 0, a2, v9, &v8);
      RIMTransformPointerDevicePointToPhysical(*(_QWORD *)(a1 + 552), *(_QWORD *)a2, (__int64)a3);
    }
    RIMTransformPhysicalPointToScreen(*(_QWORD *)(a1 + 552), a3, a4, 0LL);
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v10);
  }
}
