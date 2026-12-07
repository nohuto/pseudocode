/*
 * XREFs of ?MonitorFromHdev@@YAPEAUtagMONITOR@@PEAX@Z
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     UserGetMonitorDC
 * Callees:
 *     <none>
 */

struct tagMONITOR *__fastcall MonitorFromHdev(void *a1, __int64 a2)
{
  struct tagMONITOR *result; // rax

  for ( result = *(struct tagMONITOR **)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480) + 112LL);
        result && *((void **)result + 10) != a1;
        result = (struct tagMONITOR *)*((_QWORD *)result + 7) )
  {
    ;
  }
  return result;
}
