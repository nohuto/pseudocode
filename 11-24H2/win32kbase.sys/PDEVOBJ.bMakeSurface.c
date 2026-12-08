/*
 * XREFs of ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 * Callees:
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?HmgShareLockCheck2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vFilterDriverHooks@PDEVOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bSpEnableSprites
 *     GreMovePointer
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     vEnableSynchronize
 */

__int64 __fastcall PDEVOBJ::bMakeSurface(PDEVOBJ *this, struct HOBJ__ *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  struct _BASEOBJECT *v7; // rax
  __int64 v8; // rcx
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  void (__fastcall *v20)(__int64, __int64); // rax
  __int64 (__fastcall *v22)(_QWORD); // rax
  _OWORD v23[2]; // [rsp+20h] [rbp-59h] BYREF
  struct _BASEOBJECT *v24; // [rsp+40h] [rbp-39h]
  _BYTE v25[96]; // [rsp+50h] [rbp-29h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)this + 2544LL) )
  {
    return 1LL;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v25);
  if ( a2
    || (v22 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)this + 2704LL)) != 0LL
    && (a2 = (struct HOBJ__ *)v22(*(_QWORD *)(*(_QWORD *)this + 1784LL))) != 0LL )
  {
    v6 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v5) + 88);
    memset(v23, 0, sizeof(v23));
    PushThreadGuardedObject(
      v23,
      (__int64)v23,
      (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
    v7 = HmgShareLockCheck2(v6, a2, 5);
    v24 = v7;
    if ( v7 )
    {
      *((_DWORD *)v7 + 28) |= 0x80000000;
      HmgIncrementShareReferenceCount(v24);
      *(_QWORD *)(*(_QWORD *)this + 2544LL) = v24;
      if ( !*((_DWORD *)v24 + 24) )
      {
        *((_DWORD *)v24 + 24) = *(_DWORD *)(*(_QWORD *)this + 2092LL);
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 2544LL) + 128LL) = *(_QWORD *)(*(_QWORD *)this + 1792LL);
      if ( (*(_DWORD *)(*(_QWORD *)this + 1808LL) & 0x8000000) != 0 )
      {
        *((_DWORD *)v24 + 28) |= 0x80000u;
      }
      HmgShareLockEx(**(_QWORD **)(*(_QWORD *)this + 1792LL), 8, 0);
      v8 = *(unsigned int *)(*(_QWORD *)this + 40LL);
      if ( (v8 & 1) != 0 )
      {
        v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 24) + 1672LL);
        if ( v9 )
        {
          if ( v9() >= 0 )
          {
            GreMovePointer(*(_QWORD *)this, v10, v11, v12);
          }
        }
      }
      PDEVOBJ::vFilterDriverHooks(this);
      v16 = (unsigned int)bSpEnableSprites(*(_QWORD *)this, v13, v14, v15);
      vEnableSynchronize(*(_QWORD *)this, v17, v18, v19);
      v20 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)this + 1760LL);
      if ( v20 )
      {
        v20(
          (*(_QWORD *)(*(_QWORD *)this + 2544LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 2544LL) != 0LL),
          4LL);
      }
      if ( v24 )
      {
        HmgDecrementShareReferenceCountEx(v24, 0LL);
      }
      v2 = v16;
    }
    PopThreadGuardedObject(v23);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v25);
    return v2;
  }
  else
  {
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v25);
    return 0LL;
  }
}
