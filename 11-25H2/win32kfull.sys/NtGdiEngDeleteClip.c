/*
 * XREFs of NtGdiEngDeleteClip
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?DeleteCLIPOBJ@UMPDOBJ@@QEAAXPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiEngDeleteClip(struct _CLIPOBJ *a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  _BYTE v5[32]; // [rsp+20h] [rbp-78h] BYREF
  UMPDOBJ *v6; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, CurrentThread);
  v3 = 0;
  if ( v6 )
  {
    UMPDOBJ::DeleteCLIPOBJ(v6, a1);
  }
  else
  {
    v3 = -1073741811;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return v3;
}
