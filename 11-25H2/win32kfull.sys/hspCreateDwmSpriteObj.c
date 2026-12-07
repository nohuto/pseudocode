/*
 * XREFs of ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?hlsurfCreateLogicalSurfaceObject@@YAPEAUHLSURF__@@QEAUHDEV__@@KPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     __security_check_cookie
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall hspCreateDwmSpriteObj(Gre::Base *a1, __int64 a2, HDEV a3, int a4)
{
  HDEV v5; // r12
  __int64 v7; // rbx
  struct Gre::Base::SESSION_GLOBALS *v8; // r15
  __int64 Object; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  Gre::Base *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  RTL_GENERIC_TABLE *v21; // rcx
  __int64 LogicalSurfaceObject; // rsi
  __int64 v23; // rdx
  HDEV v24; // rdx
  HDEV v25; // rdx
  __int64 NeighborSprite; // r12
  Gre::Base *v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  BOOLEAN NewElement[8]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD Buffer[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h]
  _OWORD v37[2]; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT *v38; // [rsp+60h] [rbp-A0h]
  _OWORD v39[2]; // [rsp+68h] [rbp-98h] BYREF
  OBJECT *v40; // [rsp+88h] [rbp-78h]
  _OWORD v41[2]; // [rsp+90h] [rbp-70h] BYREF
  struct SFMLOGICALSURFACE *v42; // [rsp+B0h] [rbp-50h]
  int v43; // [rsp+B8h] [rbp-48h]
  Gre::Base *v44; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v45; // [rsp+C8h] [rbp-38h]
  _BYTE v46[96]; // [rsp+E0h] [rbp-20h] BYREF

  Buffer[0] = a3;
  v45 = 0LL;
  v36 = a2;
  v5 = a3;
  v7 = 0LL;
  v8 = Gre::Base::Globals(a1);
  Object = AllocateObject(160LL, 15LL);
  v10 = Object;
  if ( !Object )
  {
    return v7;
  }
  v11 = (_QWORD *)(Object + 24);
  NewElement[0] = 0;
  *(_QWORD *)(Object + 32) = Object + 24;
  *(_QWORD *)(Object + 24) = Object + 24;
  v12 = *((_QWORD *)v8 + 17);
  v39[0] = 0LL;
  ++*(_DWORD *)(v12 + 96);
  v39[1] = 0LL;
  PushThreadGuardedObject(
    (__int64)v39,
    (__int64)v39,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v13) = 15;
  v40 = 0LL;
  if ( !HmgInsertObjectInternal(v10, 9LL, v13) )
  {
    goto LABEL_14;
  }
  v15 = *(_QWORD *)v10;
  LOBYTE(v14) = 15;
  v40 = (OBJECT *)v10;
  NewElement[0] = 1;
  HmgMarkUndeletable(v15, v14);
  v16 = *((_QWORD *)v8 + 17);
  v17 = *(Gre::Base **)(v16 + 144);
  if ( !v17 )
  {
    v18 = *(_QWORD **)(v16 + 88);
    v19 = v16 + 80;
    if ( *v18 != v19 )
    {
      goto LABEL_5;
    }
    *v11 = v19;
    v11[1] = v18;
    *v18 = v11;
    *(_QWORD *)(v19 + 8) = v11;
    goto LABEL_8;
  }
  NeighborSprite = hspGetNeighborSprite(v17, 0, 0);
  if ( NeighborSprite )
  {
    memset(v37, 0, sizeof(v37));
    PushThreadGuardedObject(
      (__int64)v37,
      (__int64)v37,
      (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
    v38 = 0LL;
    Gre::Base::Globals(v28);
    LOBYTE(v29) = 15;
    v38 = (OBJECT *)HmgLock(NeighborSprite, v29);
    v30 = ((unsigned __int64)v38 + 24) & -(__int64)(v38 != 0LL);
    v31 = *(_QWORD *)v30;
    if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) == v30 )
    {
      *v11 = v31;
      v11[1] = v30;
      *(_QWORD *)(v31 + 8) = v11;
      *(_QWORD *)v30 = v11;
      if ( v38 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v38);
      }
      v38 = 0LL;
      PopThreadGuardedObject((__int64)v37);
      goto LABEL_7;
    }
LABEL_5:
    __fastfail(3u);
  }
  v32 = *((_QWORD *)v8 + 17) + 80LL;
  v33 = *(_QWORD *)v32;
  if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32 )
  {
    goto LABEL_5;
  }
  *v11 = v33;
  v11[1] = v32;
  *(_QWORD *)(v33 + 8) = v11;
  *(_QWORD *)v32 = v11;
LABEL_7:
  v5 = (HDEV)Buffer[0];
LABEL_8:
  if ( a1 )
  {
    v20 = *(_QWORD *)v10;
    *(_QWORD *)(v10 + 40) = a1;
    v21 = (RTL_GENERIC_TABLE *)*((_QWORD *)v8 + 17);
    Buffer[1] = v20;
    Buffer[0] = a1;
    RtlInsertElementGenericTable(v21, Buffer, 0x10u, NewElement);
  }
  if ( !NewElement[0] )
  {
    goto LABEL_29;
  }
  EtwDwmSpriteCreateEvent((__int64)a1, *(_QWORD *)v10);
  v44 = a1;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v46);
  LogicalSurfaceObject = hlsurfCreateLogicalSurfaceObject(
                           v5,
                           (unsigned int)(a4 != 0) + 4,
                           (struct _CD_HLSURF_CREATIONCONTEXT *)&v44);
  if ( LogicalSurfaceObject )
  {
    memset(v41, 0, sizeof(v41));
    PushThreadGuardedObject(
      (__int64)v41,
      (__int64)v41,
      (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v23) = 18;
    v42 = 0LL;
    v43 = 0;
    v42 = (struct SFMLOGICALSURFACE *)HmgLock(LogicalSurfaceObject, v23);
    DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v10, v24, v42);
    SFMLOGICALSURFACEREF_vDestructor((__int64)v41);
    PopThreadGuardedObject((__int64)v41);
  }
  else
  {
    NewElement[0] = 0;
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v46);
LABEL_14:
  if ( !NewElement[0] )
  {
LABEL_29:
    if ( *(_WORD *)(v10 + 12) == 0xFFFF )
    {
      OBJECT::ReportOverflow(v10, 2LL);
    }
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
  }
  if ( v40 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v40);
  }
  PopThreadGuardedObject((__int64)v39);
  if ( NewElement[0] )
  {
    GreInitializePushLock(v10 + 88);
    v7 = *(_QWORD *)v10;
    *(_QWORD *)(v10 + 48) = v36;
  }
  else
  {
    LOBYTE(v25) = 1;
    vspDestroyDwmSpriteObjInternal(v5, v25, (struct DWMSPRITE *)v10);
  }
  return v7;
}
