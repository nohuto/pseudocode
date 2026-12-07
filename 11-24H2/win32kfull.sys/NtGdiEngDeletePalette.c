/*
 * XREFs of NtGdiEngDeletePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiEngDeletePalette(__int64 a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v4; // ebx
  _BYTE v6[120]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v7; // [rsp+A8h] [rbp+10h] BYREF

  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6, CurrentThread);
  EPALOBJ::EPALOBJ((EPALOBJ *)&v7, a1);
  if ( v7 && (*(_DWORD *)(v7 + 24) & 0x2000000) != 0 )
  {
    v4 = EngDeletePaletteInternal((__int64)&v7);
  }
  else
  {
    v4 = 0;
  }
  EPALOBJ::~EPALOBJ((EPALOBJ *)&v7);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v6);
  return v4;
}
