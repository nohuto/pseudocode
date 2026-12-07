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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  struct _BASEOBJECT *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  int (*v15)(void); // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  void (__fastcall *v26)(__int64, __int64); // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 (__fastcall *v31)(_QWORD); // rax
  _OWORD v32[2]; // [rsp+20h] [rbp-59h] BYREF
  struct _BASEOBJECT *v33; // [rsp+40h] [rbp-39h]
  _BYTE v34[96]; // [rsp+50h] [rbp-29h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)this + 2544LL) )
  {
    return 1LL;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v34);
  if ( a2
    || (v31 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)this + 2704LL)) != 0LL
    && (a2 = (struct HOBJ__ *)v31(*(_QWORD *)(*(_QWORD *)this + 1784LL))) != 0LL )
  {
    v9 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v6, v5, v7, v8) + 88);
    memset(v32, 0, sizeof(v32));
    PushThreadGuardedObject(
      v32,
      (__int64)v32,
      (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
    v10 = HmgShareLockCheck2(v9, a2, 5);
    v33 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 28) |= 0x80000000;
      HmgIncrementShareReferenceCount(v33);
      *(_QWORD *)(*(_QWORD *)this + 2544LL) = v33;
      if ( !*((_DWORD *)v33 + 24) )
      {
        *((_DWORD *)v33 + 24) = *(_DWORD *)(*(_QWORD *)this + 2092LL);
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 2544LL) + 128LL) = *(_QWORD *)(*(_QWORD *)this + 1792LL);
      if ( (*(_DWORD *)(*(_QWORD *)this + 1808LL) & 0x8000000) != 0 )
      {
        *((_DWORD *)v33 + 28) |= 0x80000u;
      }
      HmgShareLockEx(**(_QWORD **)(*(_QWORD *)this + 1792LL), 8, 0);
      v14 = *(unsigned int *)(*(_QWORD *)this + 40LL);
      if ( (v14 & 1) != 0 )
      {
        v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v11, v12, v13) + 24) + 1672LL);
        if ( v15 )
        {
          if ( v15() >= 0 )
          {
            GreMovePointer(*(_QWORD *)this, v16, v17, v18);
          }
        }
      }
      PDEVOBJ::vFilterDriverHooks(this);
      v22 = (unsigned int)bSpEnableSprites(*(_QWORD *)this, v19, v20, v21);
      vEnableSynchronize(*(_QWORD *)this, v23, v24, v25);
      v26 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)this + 1760LL);
      if ( v26 )
      {
        v26(
          (*(_QWORD *)(*(_QWORD *)this + 2544LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 2544LL) != 0LL),
          4LL);
      }
      if ( v33 )
      {
        HmgDecrementShareReferenceCountEx(v33, 0LL);
      }
      v2 = v22;
    }
    PopThreadGuardedObject(v32);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(
      (ThreadRestrictNewHandlesRegion *)v34,
      v27,
      v28,
      v29);
    return v2;
  }
  else
  {
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v34, v5, v7, v8);
    return 0LL;
  }
}
