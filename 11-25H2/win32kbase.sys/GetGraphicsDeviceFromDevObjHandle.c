/*
 * XREFs of ?GetGraphicsDeviceFromDevObjHandle@@YAPEAUtagGRAPHICS_DEVICE@@QEAX@Z
 * Callers:
 *     ?W32kCddInitPdev@@YAJQEAUHDEV__@@QEAXPEAIPEAPEAU_devicemodeW@@PEAPEAX@Z
 *     EngQueryW32kCddInterface
 * Callees:
 *     <none>
 */

struct tagGRAPHICS_DEVICE *__fastcall GetGraphicsDeviceFromDevObjHandle(
        void *const a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct tagGRAPHICS_DEVICE *result; // rax

  for ( result = *(struct tagGRAPHICS_DEVICE **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1096LL);
        result && *((void *const *)result + 17) != a1;
        result = (struct tagGRAPHICS_DEVICE *)*((_QWORD *)result + 16) )
  {
    ;
  }
  return result;
}
