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

struct _CLIPOBJ *NtGdiEngCreateClip()
{
  struct _GRETHREAD *CurrentThread; // rax
  struct _CLIPOBJ *CLIPOBJ; // rbx
  _BYTE v3[32]; // [rsp+20h] [rbp-78h] BYREF
  UMPDOBJ *v4; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v3, CurrentThread);
  CLIPOBJ = 0LL;
  if ( v4 )
  {
    CLIPOBJ = UMPDOBJ::CreateCLIPOBJ(v4);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v3);
  return CLIPOBJ;
}
