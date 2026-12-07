/*
 * XREFs of NtGdiBRUSHOBJ_hGetColorTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     BRUSHOBJ_hGetColorTransform
 */

HANDLE __fastcall NtGdiBRUSHOBJ_hGetColorTransform(__int64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  HANDLE ColorTransform; // rbx
  BRUSHOBJ *v5; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v7; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, CurrentThread);
  ColorTransform = 0LL;
  if ( v7 )
  {
    v5 = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>(v7, a1);
    if ( v5 )
    {
      ColorTransform = BRUSHOBJ_hGetColorTransform(v5);
    }
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return ColorTransform;
}
