/*
 * XREFs of NtGdiBRUSHOBJ_pvAllocRbrush
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?BRUSHOBJ_pvAllocRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

PVOID __fastcall NtGdiBRUSHOBJ_pvAllocRbrush(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  struct _GRETHREAD *CurrentThread; // rax
  PVOID v5; // rbx
  struct _BRUSHOBJ *v6; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v9; // [rsp+40h] [rbp-58h]

  v2 = a2;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8, CurrentThread);
  v5 = 0LL;
  if ( v9 )
  {
    v6 = (struct _BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>(v9, a1);
    if ( v6 )
    {
      v5 = BRUSHOBJ_pvAllocRbrushUMPD(v6, v2);
    }
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
  return v5;
}
