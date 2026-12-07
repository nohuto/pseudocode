/*
 * XREFs of CmpInitCallbacks
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmInitializeProcessorCallbacks
 *     ExInitializeSystemLookasideList
 *     RtlInitUnicodeString
 *     RtlRaiseStatus
 */

__int64 CmpInitCallbacks()
{
  unsigned int v0; // ebx
  __int64 result; // rax

  v0 = 0;
  CmpCallBackCount = 0;
  qword_140EF7E38 = (__int64)&CallbackListHead;
  CallbackListHead = (__int64)&CallbackListHead;
  CmpCallbackListLock = 0LL;
  CmpContextListLock = 0LL;
  CallbackListDeleteEvent = 0LL;
  RtlInitUnicodeString(&CmLegacyAltitude, L"425000");
  CmpCallbackCookie = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( ((unsigned __int8)&CmpCallbackContextSList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  CmpCallbackContextSList = 0LL;
  ExInitializeSystemLookasideList(
    (__int64)&CmpCallbackContextLookasideList,
    1,
    48,
    1768115523,
    64,
    (__int64)&ExSystemLookasideListHead);
  result = (unsigned int)KeNumberProcessors_0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    do
    {
      CmInitializeProcessorCallbacks(*((_QWORD *)&KiProcessorBlock + v0));
      result = (unsigned int)KeNumberProcessors_0;
      ++v0;
    }
    while ( v0 < (unsigned int)KeNumberProcessors_0 );
  }
  return result;
}
