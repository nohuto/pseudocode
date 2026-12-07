/*
 * XREFs of NtGdiEngCreateClip
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?CreateCLIPOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

struct _CLIPOBJ *__fastcall NtGdiEngCreateClip(__int64 a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct _CLIPOBJ *CLIPOBJ; // rbx
  _BYTE v5[32]; // [rsp+20h] [rbp-78h] BYREF
  UMPDOBJ *v6; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, CurrentThread);
  CLIPOBJ = 0LL;
  if ( v6 )
  {
    CLIPOBJ = UMPDOBJ::CreateCLIPOBJ(v6);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return CLIPOBJ;
}
