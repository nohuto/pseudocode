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
  __int64 v12; // rcx
  int (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  void (__fastcall *v24)(__int64, __int64); // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 (__fastcall *v29)(_QWORD); // rax
  _OWORD v30[2]; // [rsp+20h] [rbp-59h] BYREF
  struct _BASEOBJECT *v31; // [rsp+40h] [rbp-39h]
  _BYTE v32[96]; // [rsp+50h] [rbp-29h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)this + 2544LL) )
  {
    return 1LL;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v32);
  if ( a2
    || (v29 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)this + 2704LL)) != 0LL
    && (a2 = (struct HOBJ__ *)v29(*(_QWORD *)(*(_QWORD *)this + 1784LL))) != 0LL )
  {
    v9 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v6, v5, v7, v8) + 88);
    memset(v30, 0, sizeof(v30));
    PushThreadGuardedObject(
      v30,
      (__int64)v30,
      (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
    v10 = HmgShareLockCheck2(v9, a2, 5);
    v31 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 28) |= 0x80000000;
      HmgIncrementShareReferenceCount(v31);
      *(_QWORD *)(*(_QWORD *)this + 2544LL) = v31;
      if ( !*((_DWORD *)v31 + 24) )
      {
        *((_DWORD *)v31 + 24) = *(_DWORD *)(*(_QWORD *)this + 2092LL);
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 2544LL) + 128LL) = *(_QWORD *)(*(_QWORD *)this + 1792LL);
      if ( (*(_DWORD *)(*(_QWORD *)this + 1808LL) & 0x8000000) != 0 )
      {
        *((_DWORD *)v31 + 28) |= 0x80000u;
      }
      HmgShareLockEx(**(_QWORD **)(*(_QWORD *)this + 1792LL), 8, 0);
      v12 = *(unsigned int *)(*(_QWORD *)this + 40LL);
      if ( (v12 & 1) != 0 )
      {
        v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11) + 24) + 1672LL);
        if ( v13 )
        {
          if ( v13() >= 0 )
          {
            GreMovePointer(*(_QWORD *)this, v14, v15, v16);
          }
        }
      }
      PDEVOBJ::vFilterDriverHooks(this);
      v20 = (unsigned int)bSpEnableSprites(*(_QWORD *)this, v17, v18, v19);
      vEnableSynchronize(*(_QWORD *)this, v21, v22, v23);
      v24 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)this + 1760LL);
      if ( v24 )
      {
        v24(
          (*(_QWORD *)(*(_QWORD *)this + 2544LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 2544LL) != 0LL),
          4LL);
      }
      if ( v31 )
      {
        HmgDecrementShareReferenceCountEx(v31, 0LL);
      }
      v2 = v20;
    }
    PopThreadGuardedObject(v30);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(
      (ThreadRestrictNewHandlesRegion *)v32,
      v25,
      v26,
      v27);
    return v2;
  }
  else
  {
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v32, v5, v7, v8);
    return 0LL;
  }
}
