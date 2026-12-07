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

struct _XFORMOBJ *__fastcall NtGdiFONTOBJ_pxoGetXform(struct _FONTOBJ *a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct _XFORMOBJ *FONTOBJXform; // rbx
  _BYTE v5[32]; // [rsp+20h] [rbp-78h] BYREF
  UMPDOBJ *v6; // [rsp+40h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, CurrentThread);
  FONTOBJXform = 0LL;
  if ( v6 )
  {
    FONTOBJXform = UMPDOBJ::GetFONTOBJXform(v6, a1);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return FONTOBJXform;
}
