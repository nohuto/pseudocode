/*
 * XREFs of NtGdiCLIPOBJ_ppoGetPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GetCLIPOBJPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

struct _PATHOBJ *__fastcall NtGdiCLIPOBJ_ppoGetPath(struct _CLIPOBJ *a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct _PATHOBJ *CLIPOBJPath; // rbx
  _BYTE v6[32]; // [rsp+20h] [rbp-78h] BYREF
  UMPDOBJ *v7; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread((__int64)a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, CurrentThread);
  CLIPOBJPath = 0LL;
  if ( v7 )
  {
    CLIPOBJPath = UMPDOBJ::GetCLIPOBJPath(v7, a1);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return CLIPOBJPath;
}
