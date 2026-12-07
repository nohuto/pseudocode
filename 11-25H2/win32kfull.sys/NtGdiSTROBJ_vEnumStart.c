/*
 * XREFs of NtGdiSTROBJ_vEnumStart
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_STROBJ@@@UMPDOBJ@@QEAAPEAU_STROBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiSTROBJ_vEnumStart(__int64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  unsigned __int64 v5; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v7; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, CurrentThread);
  v3 = 0;
  if ( v7 )
  {
    v5 = UMPDOBJ::GetDDIOBJ<_STROBJ>(v7, a1);
    if ( v5 )
    {
      *(_QWORD *)(v5 + 48) = 0LL;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return v3;
}
