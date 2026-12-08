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
  __int64 v6; // rcx
  struct _BASEOBJECT *v7; // rsi
  void (__fastcall *v8)(_QWORD); // rax
  int v9; // eax
  struct _BASEOBJECT *v10; // rcx
  __int64 v11; // rsi
  void (__fastcall *v12)(__int64); // rax
  _OWORD v13[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _BASEOBJECT *v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF

  v2 = *(_QWORD *)this;
  v15 = v2;
  if ( (*(_DWORD *)(v2 + 40) & 0x80000) == 0 && (int)IsvDisableSynchronizeSupported() >= 0 )
  {
    vDisableSynchronize(*(_QWORD *)this);
  }
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this) + 24) + 1800LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v11 = *(_QWORD *)this;
      v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 24) + 1808LL);
      if ( v12 )
      {
        v12(v11);
      }
    }
  }
  v7 = *(struct _BASEOBJECT **)(*(_QWORD *)this + 2544LL);
  if ( !v7 || !a2 )
  {
    *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
    return;
  }
  memset(v13, 0, sizeof(v13));
  PushThreadGuardedObject(
    v13,
    (__int64)v13,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v14 = v7;
  HmgIncrementShareReferenceCount(v7);
  HmgDecrementShareReferenceCountEx(*(struct _BASEOBJECT **)(*(_QWORD *)this + 2544LL), 0LL);
  *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
  if ( !(unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v15) )
  {
    v9 = SURFACE::bDeleteSurface((__int64)v14, 0, 0);
    v10 = v14;
    if ( v9 )
    {
      v10 = 0LL;
    }
    v14 = v10;
    goto LABEL_15;
  }
  HmgDecrementShareReferenceCountEx(v14, 0LL);
  v14 = 0LL;
  v8 = *(void (__fastcall **)(_QWORD))(v2 + 2712);
  if ( v8 )
  {
    v8(*(_QWORD *)(*(_QWORD *)this + 1784LL));
    v10 = v14;
LABEL_15:
    if ( v10 )
    {
      HmgDecrementShareReferenceCountEx(v10, 0LL);
    }
  }
  PopThreadGuardedObject(v13);
}
