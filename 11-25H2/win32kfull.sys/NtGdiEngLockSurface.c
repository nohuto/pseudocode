/*
 * XREFs of NtGdiEngLockSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?TryLockSurface@UMPDOBJ@@SAPEAU_SURFOBJ@@PEAUHSURF__@@@Z
 */

struct _SURFOBJ *__fastcall NtGdiEngLockSurface(HSURF a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct _SURFOBJ *v3; // rbx
  _BYTE v5[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, CurrentThread);
  v3 = 0LL;
  if ( v6 )
  {
    v3 = UMPDOBJ::TryLockSurface(a1);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return v3;
}
