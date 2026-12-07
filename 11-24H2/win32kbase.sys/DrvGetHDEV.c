/*
 * XREFs of DrvGetHDEV
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     DrvGetDeviceFromName
 */

struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *__fastcall DrvGetHDEV(
        const UNICODE_STRING *a1)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v1; // rdi
  __int64 v2; // rcx
  __int64 DeviceFromName; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *i; // rbx
  __int64 v8; // rax
  _ERESOURCE *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    DeviceFromName = DrvGetDeviceFromName(a1);
    if ( DeviceFromName )
    {
      v4 = *(_QWORD *)(W32GetSessionState(v2) + 88);
      v10 = *(_ERESOURCE **)v4;
      GreAcquireSemaphoreInternal(v10);
      GrepAcquireLockValidate<19>();
      for ( i = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v4 + 3848);
            i;
            i = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)i )
      {
        v8 = *((_QWORD *)i + 321);
        if ( v8 && v8 == DeviceFromName && (*((_DWORD *)i + 10) & 0x400) == 0 )
        {
          PDEV::IncrementClientReferenceCount((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)i);
          v1 = i;
          break;
        }
      }
      SEMOBJ<19>::vUnlock(&v10, v5, v6);
    }
  }
  return v1;
}
