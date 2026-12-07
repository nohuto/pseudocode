/*
 * XREFs of ?iWndObjSetupExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?Escape@PDEVOBJ@@QEAAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?fBlockExtEscape@@YAHAEAVXDCOBJ@@@Z
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 */

__int64 __fastcall iWndObjSetupExtEscape(
        struct XDCOBJ *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        void *a6)
{
  __int64 v11; // rdx
  __int64 v12; // rdx
  struct _SURFOBJ *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 DeviceHdev; // rax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  Gre::Base *v23; // rcx
  struct _RECTL v24; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v25[144]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+100h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) )
  {
    EngSetLastError(6u);
    return 0LL;
  }
  UserEnterUserCritSec();
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v25);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v25, (__int64)a1, 0LL) )
  {
    EngSetLastError(0xEu);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25, v12);
    UserLeaveUserCritSec();
    return 0LL;
  }
  if ( (unsigned int)fBlockExtEscape(a1, v11) )
  {
    goto LABEL_16;
  }
  v14 = *(_QWORD *)a1;
  v15 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v16 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
  v26 = v15;
  v17 = (v16 + 24) & -(__int64)(v16 != 0);
  v18 = v15;
  v13 = (struct _SURFOBJ *)v17;
  if ( (*(_DWORD *)(v15 + 40) & 0x20000) != 0 )
  {
    v24 = *(struct _RECTL *)(v14 + 1032);
    DeviceHdev = hdevFindDeviceHdev((_QWORD *)v15, &v24, 0LL);
    v13 = (struct _SURFOBJ *)v17;
    v18 = v15;
    if ( DeviceHdev )
    {
      if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) == *(_QWORD *)(v15 + 2544) )
      {
        v13 = (struct _SURFOBJ *)((*(_QWORD *)(DeviceHdev + 2544) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(DeviceHdev + 2544) >> 64));
      }
      else
      {
        v13 = (struct _SURFOBJ *)v17;
      }
      v26 = DeviceHdev;
      v18 = DeviceHdev;
    }
  }
  if ( !*(_QWORD *)(v18 + 2872) )
  {
LABEL_16:
    v20 = 0;
  }
  else
  {
    v20 = PDEVOBJ::Escape((PDEVOBJ *)&v26, v13, a2, a3, a4, a5, a6);
    v23 = *(Gre::Base **)(W32GetSessionState(v22, v21) + 96);
    if ( *((_DWORD *)v23 + 1204) )
    {
      *((_DWORD *)v23 + 1204) = 0;
      vForceClientRgnUpdate(v23);
    }
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25, (__int64)v13);
  UserLeaveUserCritSec();
  return v20;
}
