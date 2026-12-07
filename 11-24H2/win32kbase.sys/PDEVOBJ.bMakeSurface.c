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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  int (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  void (__fastcall *v23)(__int64, __int64); // rax
  __int64 (__fastcall *v25)(_QWORD); // rax
  _OWORD v26[2]; // [rsp+20h] [rbp-59h] BYREF
  struct _BASEOBJECT *v27; // [rsp+40h] [rbp-39h]
  _BYTE v28[96]; // [rsp+50h] [rbp-29h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)this + 2544LL) )
  {
    return 1LL;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v28);
  if ( a2
    || (v25 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)this + 2704LL)) != 0LL
    && (a2 = (struct HOBJ__ *)v25(*(_QWORD *)(*(_QWORD *)this + 1784LL))) != 0LL )
  {
    v6 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v5) + 88);
    memset(v26, 0, sizeof(v26));
    PushThreadGuardedObject(
      v26,
      (__int64)v26,
      (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
    v7 = HmgShareLockCheck2(v6, a2, 5);
    v27 = v7;
    if ( v7 )
    {
      *((_DWORD *)v7 + 28) |= 0x80000000;
      HmgIncrementShareReferenceCount(v27);
      *(_QWORD *)(*(_QWORD *)this + 2544LL) = v27;
      if ( !*((_DWORD *)v27 + 24) )
      {
        *((_DWORD *)v27 + 24) = *(_DWORD *)(*(_QWORD *)this + 2092LL);
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 2544LL) + 128LL) = *(_QWORD *)(*(_QWORD *)this + 1792LL);
      if ( (*(_DWORD *)(*(_QWORD *)this + 1808LL) & 0x8000000) != 0 )
      {
        *((_DWORD *)v27 + 28) |= 0x80000u;
      }
      HmgShareLockEx(**(_QWORD **)(*(_QWORD *)this + 1792LL), 8, 0);
      v11 = *(unsigned int *)(*(_QWORD *)this + 40LL);
      if ( (v11 & 1) != 0 )
      {
        v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v8, v9, v10) + 24) + 1672LL);
        if ( v12 )
        {
          if ( v12() >= 0 )
          {
            GreMovePointer(*(_QWORD *)this, v13, v14, v15);
          }
        }
      }
      PDEVOBJ::vFilterDriverHooks(this);
      v19 = (unsigned int)bSpEnableSprites(*(_QWORD *)this, v16, v17, v18);
      vEnableSynchronize(*(_QWORD *)this, v20, v21, v22);
      v23 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)this + 1760LL);
      if ( v23 )
      {
        v23(
          (*(_QWORD *)(*(_QWORD *)this + 2544LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 2544LL) != 0LL),
          4LL);
      }
      if ( v27 )
      {
        HmgDecrementShareReferenceCountEx(v27, 0LL);
      }
      v2 = v19;
    }
    PopThreadGuardedObject(v26);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v28);
    return v2;
  }
  else
  {
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v28);
    return 0LL;
  }
}
