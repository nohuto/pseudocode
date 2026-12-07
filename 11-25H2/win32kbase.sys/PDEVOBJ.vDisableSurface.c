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

void __fastcall PDEVOBJ::vDisableSurface(PDEVOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  char v5; // r14
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  struct _BASEOBJECT *v12; // rsi
  __int64 v13; // r9
  void (__fastcall *v14)(_QWORD); // rax
  int v15; // eax
  struct _BASEOBJECT *v16; // rcx
  __int64 v17; // rsi
  void (__fastcall *v18)(__int64); // rax
  _OWORD v19[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _BASEOBJECT *v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+70h] [rbp+20h] BYREF

  v4 = *(_QWORD *)this;
  v5 = a2;
  v21 = v4;
  if ( (*(_DWORD *)(v4 + 40) & 0x80000) == 0 && (int)IsvDisableSynchronizeSupported((__int64)this, a2, a3, a4) >= 0 )
  {
    vDisableSynchronize(*(_QWORD *)this, a2, a3, a4);
  }
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 24) + 1800LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v17 = *(_QWORD *)this;
      v18 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24) + 1808LL);
      if ( v18 )
      {
        v18(v17);
      }
    }
  }
  v12 = *(struct _BASEOBJECT **)(*(_QWORD *)this + 2544LL);
  if ( !v12 || !v5 )
  {
    *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
    return;
  }
  memset(v19, 0, sizeof(v19));
  PushThreadGuardedObject(
    v19,
    (__int64)v19,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v20 = v12;
  HmgIncrementShareReferenceCount(v12);
  HmgDecrementShareReferenceCountEx(*(struct _BASEOBJECT **)(*(_QWORD *)this + 2544LL), 0LL);
  *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
  if ( !(unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v21) )
  {
    v15 = SURFACE::bDeleteSurface((__int64)v20, 0LL, 0LL, v13);
    v16 = v20;
    if ( v15 )
    {
      v16 = 0LL;
    }
    v20 = v16;
    goto LABEL_15;
  }
  HmgDecrementShareReferenceCountEx(v20, 0LL);
  v20 = 0LL;
  v14 = *(void (__fastcall **)(_QWORD))(v4 + 2712);
  if ( v14 )
  {
    v14(*(_QWORD *)(*(_QWORD *)this + 1784LL));
    v16 = v20;
LABEL_15:
    if ( v16 )
    {
      HmgDecrementShareReferenceCountEx(v16, 0LL);
    }
  }
  PopThreadGuardedObject(v19);
}
