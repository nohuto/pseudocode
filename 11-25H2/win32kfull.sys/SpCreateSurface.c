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

__int64 __fastcall SpCreateSurface(__int64 a1, SIZEL a2, LONG *a3)
{
  Gre::Base *v6; // rcx
  unsigned int v7; // edi
  LONG v8; // eax
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h]
  struct SURFACE *v16; // [rsp+80h] [rbp-80h] BYREF
  char v17; // [rsp+88h] [rbp-78h]
  int v18; // [rsp+8Ch] [rbp-74h]
  _DWORD v19[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  _BYTE v22[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-30h]
  _BYTE v24[144]; // [rsp+E0h] [rbp-20h] BYREF
  SIZEL v25; // [rsp+1A8h] [rbp+A8h] BYREF

  v25 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetSessionState)(a1, a2) + 96) + 96LL)
    && (unsigned int)GreDwmUseDeviceBitmaps(v6)
    || (unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v25) )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v24, (struct PDEVOBJ *)&v25);
    CreateCompatibleSurface((__int64)v22, a2, 6u, 0LL, *a3, a3[1], 1u, 0, 1, 1, 0, 0, 0, 0, 0, 0LL);
    if ( v23 )
    {
      SURFREF::vSetPID((SURFREF *)v22, 0LL, v10);
      GreMarkUndeletableBitmap(*(_QWORD *)(v23 + 32));
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
      *(_QWORD *)(a1 + 32) = v23;
      v23 = 0LL;
      SURFREF::~SURFREF((SURFREF *)v22);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24);
      return a1;
    }
    SURFREF::~SURFREF((SURFREF *)v22);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24);
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  LODWORD(v15) = 0;
  LODWORD(v14) = 0;
  LODWORD(v13) = 1;
  LODWORD(v12) = 1;
  v19[1] = *a3;
  v8 = a3[1];
  LODWORD(v11) = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v19[3] = 0;
  v21 = 2049LL;
  v19[0] = 6;
  v19[2] = v8;
  v20 = 0LL;
  if ( (unsigned int)SURFMEM::bCreateDIB((__int64)&v16, (__int64)v19, 0LL, 0LL, v11, 0LL, 0LL, v12, v13, v14, v15) )
  {
    *((SIZEL *)v16 + 6) = a2;
    v17 |= 1u;
    *((_DWORD *)v16 + 28) |= 0x800u;
    EtwPhysicalSurfCreateEvent(*((_QWORD *)v16 + 4), 0LL, 0LL, v7);
    SURFREF::SURFREF((SURFREF *)a1, v16);
  }
  else
  {
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  SURFMEM::~SURFMEM((__int64)&v16);
  return a1;
}
