/*
 * XREFs of PsspValidateWin32WalkMarker @ 0x1800E6884
 * Callers:
 *     PssWalkMarkerFree @ 0x1800E6740 (PssWalkMarkerFree.c)
 *     PssWalkMarkerSeek @ 0x1800E67A0 (PssWalkMarkerSeek.c)
 *     PssWalkMarkerTell @ 0x1800E67F0 (PssWalkMarkerTell.c)
 *     PssWalkMarkerRewind @ 0x1800E6840 (PssWalkMarkerRewind.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PsspValidateWin32WalkMarker(unsigned int *a1, void *a2)
{
  unsigned int v4; // ebx
  EXCEPTION_RECORD ExceptionRecord; // [rsp+50h] [rbp-C8h] BYREF

  memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  if ( a1 )
  {
    v4 = *a1;
    if ( v4 == 1297568592 )
      return 0LL;
    memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
    ExceptionRecord.ExceptionCode = -1073741816;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.ExceptionRecord = 0LL;
    ExceptionRecord.ExceptionAddress = a2;
    ExceptionRecord.NumberParameters = 4;
    ExceptionRecord.ExceptionInformation[0] = (ULONG_PTR)a1;
    ExceptionRecord.ExceptionInformation[1] = 0LL;
    ExceptionRecord.ExceptionInformation[2] = v4;
    ExceptionRecord.ExceptionInformation[3] = 1297568592LL;
    RtlRaiseException(&ExceptionRecord);
  }
  return 3221225480LL;
}
