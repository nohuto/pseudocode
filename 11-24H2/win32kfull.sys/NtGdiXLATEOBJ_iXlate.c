/*
 * XREFs of NtGdiXLATEOBJ_iXlate
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     XLATEOBJ_iXlate
 */

__int64 __fastcall NtGdiXLATEOBJ_iXlate(__int64 a1, __int64 a2)
{
  ULONG v2; // edi
  struct _GRETHREAD *CurrentThread; // rax
  ULONG v5; // ebx
  XLATEOBJ *v7; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v9; // [rsp+40h] [rbp-58h]

  v2 = a2;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8, CurrentThread);
  v5 = 0;
  if ( v9 )
  {
    v7 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>(v9, a1);
    if ( v7 )
    {
      v5 = XLATEOBJ_iXlate(v7, v2);
    }
  }
  else
  {
    v5 = -1;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
  return v5;
}
