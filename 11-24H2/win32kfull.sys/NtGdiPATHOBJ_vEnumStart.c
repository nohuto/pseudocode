/*
 * XREFs of NtGdiPATHOBJ_vEnumStart
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiPATHOBJ_vEnumStart(__int64 a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  _BYTE v8[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v9; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8, CurrentThread);
  v4 = 0;
  if ( v9 )
  {
    v5 = UMPDOBJ::GetDDIOBJ<_PATHOBJ>(v9, a1);
    if ( v5 && ((*(_DWORD *)(v6 + 444) & 0x100) == 0 || *(_QWORD *)(v5 + 8)) )
    {
      PATHOBJ_vEnumStart((PATHOBJ *)v5);
    }
  }
  else
  {
    v4 = -1073741811;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
  return v4;
}
