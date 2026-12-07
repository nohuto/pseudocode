/*
 * XREFs of NtGdiFONTOBJ_pxoGetXform
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

struct _XFORMOBJ *__fastcall NtGdiFONTOBJ_pxoGetXform(struct _FONTOBJ *a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct _XFORMOBJ *FONTOBJXform; // rbx
  _BYTE v6[32]; // [rsp+20h] [rbp-78h] BYREF
  UMPDOBJ *v7; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread((__int64)a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, CurrentThread);
  FONTOBJXform = 0LL;
  if ( v7 )
  {
    FONTOBJXform = UMPDOBJ::GetFONTOBJXform(v7, a1);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return FONTOBJXform;
}
