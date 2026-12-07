/*
 * XREFs of NtGdiPATHOBJ_vGetBounds
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiPATHOBJ_vGetBounds(__int64 a1, __int64 a2)
{
  volatile void *v2; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  PATHOBJ *v5; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v8; // [rsp+40h] [rbp-78h]
  _RECTFX prectfx; // [rsp+90h] [rbp-28h] BYREF

  v2 = (volatile void *)a2;
  prectfx = 0LL;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7, CurrentThread);
  if ( v8 )
  {
    v5 = (PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>(v8, a1);
    if ( v5 )
    {
      PATHOBJ_vGetBounds(v5, &prectfx);
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v2, &prectfx, 0x10uLL);
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
    return 0LL;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
    return 3221225485LL;
  }
}
