/*
 * XREFs of NtGdiXLATEOBJ_hGetColorTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     XLATEOBJ_hGetColorTransform
 */

HANDLE __fastcall NtGdiXLATEOBJ_hGetColorTransform(__int64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  HANDLE ColorTransform; // rbx
  XLATEOBJ *v4; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v7; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, CurrentThread);
  ColorTransform = 0LL;
  if ( v7 )
  {
    v4 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>(v7, a1);
    if ( v4 )
    {
      ColorTransform = XLATEOBJ_hGetColorTransform(v4);
    }
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return ColorTransform;
}
