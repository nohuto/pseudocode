/*
 * XREFs of ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 * Callers:
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?vSetPID@SURFREF@@QEAAXK@Z
 *     GreDwmUseDeviceBitmaps
 */

__int64 __fastcall SpCreateSurface(__int64 a1, SIZEL a2, struct tagSIZE *a3)
{
  Gre::Base *v6; // rcx
  unsigned int v7; // edi
  LONG cy; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  struct SURFACE *v18; // [rsp+80h] [rbp-80h] BYREF
  char v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  _DWORD v21[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  _BYTE v24[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-30h]
  _BYTE v26[144]; // [rsp+E0h] [rbp-20h] BYREF
  SIZEL v27; // [rsp+1A8h] [rbp+A8h] BYREF

  v27 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 96LL) && (unsigned int)GreDwmUseDeviceBitmaps(v6)
    || (unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v27) )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v26, (struct PDEVOBJ *)&v27);
    CreateCompatibleSurface((__int64)v24, a2, 6u, 0LL, a3->cx, a3->cy, 1u, 0, 1, 1, 0, 0, 0, 0, 0, 0LL);
    if ( v25 )
    {
      SURFREF::vSetPID((SURFREF *)v24, 0LL, v10);
      GreMarkUndeletableBitmap(*(_QWORD *)(v25 + 32));
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
      *(_QWORD *)(a1 + 32) = v25;
      v25 = 0LL;
      SURFREF::~SURFREF((SURFREF *)v24);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v26, v11);
      return a1;
    }
    SURFREF::~SURFREF((SURFREF *)v24);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v26, v12);
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  LODWORD(v17) = 0;
  LODWORD(v16) = 0;
  LODWORD(v15) = 1;
  LODWORD(v14) = 1;
  v21[1] = a3->cx;
  cy = a3->cy;
  LODWORD(v13) = 0;
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  v21[3] = 0;
  v23 = 2049LL;
  v21[0] = 6;
  v21[2] = cy;
  v22 = 0LL;
  if ( (unsigned int)SURFMEM::bCreateDIB((__int64)&v18, (__int64)v21, 0LL, 0LL, v13, 0LL, 0LL, v14, v15, v16, v17) )
  {
    *((SIZEL *)v18 + 6) = a2;
    v19 |= 1u;
    *((_DWORD *)v18 + 28) |= 0x800u;
    EtwPhysicalSurfCreateEvent(*((_QWORD *)v18 + 4), 0LL, 0LL, v7);
    SURFREF::SURFREF((SURFREF *)a1, v18);
  }
  else
  {
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  SURFMEM::~SURFMEM((__int64)&v18);
  return a1;
}
