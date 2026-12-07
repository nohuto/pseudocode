/*
 * XREFs of NtGdiXFORMOBJ_iGetXform
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XFORMOBJ@@@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 *     XFORMOBJ_iGetXform
 */

__int64 __fastcall NtGdiXFORMOBJ_iGetXform(__int64 a1, volatile void *a2)
{
  ULONG Xform; // edi
  struct _GRETHREAD *CurrentThread; // rax
  XFORMOBJ *v6; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v9; // [rsp+40h] [rbp-78h]
  __int128 Source; // [rsp+90h] [rbp-28h] BYREF
  __int64 v11; // [rsp+A0h] [rbp-18h]

  Xform = -1;
  Source = 0LL;
  v11 = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8, CurrentThread);
  if ( v9 )
  {
    v6 = (XFORMOBJ *)UMPDOBJ::GetDDIOBJ<_XFORMOBJ>(v9, a1);
    if ( v6 )
    {
      Xform = XFORMOBJ_iGetXform(v6, (XFORML *)((unsigned __int64)&Source & -(__int64)(a2 != 0LL)));
      if ( Xform != -1 )
      {
        if ( a2 )
        {
          if ( (unsigned __int64)a2 >= MmUserProbeAddress )
          {
            a2 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(a2, &Source, 0x18uLL);
        }
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
    return Xform;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
    return 0xFFFFFFFFLL;
  }
}
