/*
 * XREFs of ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 * Callers:
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     vUnreferencePdevWorker
 * Callees:
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     _guard_dispatch_icall
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     IsvDisableSynchronizeSupported
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     vDisableSynchronize
 */

void __fastcall PDEVOBJ::vDisableSurface(PDEVOBJ *this, char a2)
{
  __int64 v2; // rbx
  int (*v5)(void); // rax
  struct _BASEOBJECT *v6; // rsi
  void (__fastcall *v7)(_QWORD); // rax
  int v8; // eax
  struct _BASEOBJECT *v9; // rcx
  __int64 v10; // rsi
  void (__fastcall *v11)(__int64); // rax
  _OWORD v12[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _BASEOBJECT *v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF

  v2 = *(_QWORD *)this;
  v14 = v2;
  if ( (*(_DWORD *)(v2 + 40) & 0x80000) == 0 && (int)IsvDisableSynchronizeSupported() >= 0 )
  {
    vDisableSynchronize(*(_QWORD *)this);
  }
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1800LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v10 = *(_QWORD *)this;
      v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1808LL);
      if ( v11 )
      {
        v11(v10);
      }
    }
  }
  v6 = *(struct _BASEOBJECT **)(*(_QWORD *)this + 2544LL);
  if ( !v6 || !a2 )
  {
    *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
    return;
  }
  memset(v12, 0, sizeof(v12));
  PushThreadGuardedObject(
    v12,
    (__int64)v12,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v13 = v6;
  HmgIncrementShareReferenceCount(v6);
  HmgDecrementShareReferenceCountEx(*(struct _BASEOBJECT **)(*(_QWORD *)this + 2544LL), 0LL);
  *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
  if ( !(unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v14) )
  {
    v8 = SURFACE::bDeleteSurface((__int64)v13, 0, 0);
    v9 = v13;
    if ( v8 )
    {
      v9 = 0LL;
    }
    v13 = v9;
    goto LABEL_15;
  }
  HmgDecrementShareReferenceCountEx(v13, 0LL);
  v13 = 0LL;
  v7 = *(void (__fastcall **)(_QWORD))(v2 + 2712);
  if ( v7 )
  {
    v7(*(_QWORD *)(*(_QWORD *)this + 1784LL));
    v9 = v13;
LABEL_15:
    if ( v9 )
    {
      HmgDecrementShareReferenceCountEx(v9, 0LL);
    }
  }
  PopThreadGuardedObject(v12);
}
