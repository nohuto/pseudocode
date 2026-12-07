/*
 * XREFs of NtGdiEngDeleteSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?ValidUmpdHsurfAndUnSecure@@YAHPEAUHSURF__@@@Z
 */

__int64 __fastcall NtGdiEngDeleteSurface(HSURF a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  _BYTE v5[120]; // [rsp+20h] [rbp-78h] BYREF

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, CurrentThread);
  v3 = 0;
  if ( (unsigned int)ValidUmpdHsurfAndUnSecure((__int64)a1) )
  {
    v3 = EngDeleteSurface(a1);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return v3;
}
