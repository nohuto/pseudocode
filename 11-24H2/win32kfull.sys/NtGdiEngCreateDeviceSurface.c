/*
 * XREFs of NtGdiEngCreateDeviceSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?ValidUmpdSizl@@YAHUtagSIZE@@_N@Z
 */

HSURF __fastcall NtGdiEngCreateDeviceSurface(DHSURF dhsurf, SIZEL a2, int a3)
{
  struct _GRETHREAD *CurrentThread; // rax
  int v7; // edx
  int v8; // ecx
  HSURF DeviceSurface; // rbx
  _BYTE v11[112]; // [rsp+20h] [rbp-78h] BYREF

  CurrentThread = GreGetCurrentThread((__int64)dhsurf, *(_QWORD *)&a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11, CurrentThread);
  if ( UmpdSecurityGateNoUmpdObj(v8, v7) && !ValidUmpdSizl(a2, 0) || (unsigned int)(a3 - 1) > 7 )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 0LL;
  }
  else
  {
    DeviceSurface = EngCreateDeviceSurface(dhsurf, a2, a3 | 0x8000u);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return DeviceSurface;
  }
}
