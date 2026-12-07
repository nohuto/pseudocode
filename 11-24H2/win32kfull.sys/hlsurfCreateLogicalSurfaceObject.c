/*
 * XREFs of ?hlsurfCreateLogicalSurfaceObject@@YAPEAUHLSURF__@@QEAUHDEV__@@KPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 * Callers:
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 * Callees:
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 *     ?Initialize@SFMLOGICALSURFACE@@QEAAHPEAUHWND__@@IIU_LUID@@W4_HLSURF_DISPOSITION@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?SpNotifyLSurface@@YAJPEAUHDEV__@@PEAUHLSURF__@@HKPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 */

__int64 __fastcall hlsurfCreateLogicalSurfaceObject(_QWORD *a1, unsigned int a2, struct _CD_HLSURF_CREATIONCONTEXT *a3)
{
  __int64 Object; // rax
  __int64 v7; // rdi
  __int64 *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  _OWORD v12[2]; // [rsp+30h] [rbp-38h] BYREF
  OBJECT *v13; // [rsp+50h] [rbp-18h]

  Object = AllocateObject(304LL, 18LL);
  v7 = 0LL;
  v8 = (__int64 *)Object;
  if ( Object
    && (unsigned int)SFMLOGICALSURFACE::Initialize(
                       Object,
                       *(_QWORD *)a3,
                       *((_DWORD *)a3 + 2),
                       *((_DWORD *)a3 + 3),
                       *((_QWORD *)a3 + 2),
                       1) )
  {
    memset(v12, 0, sizeof(v12));
    PushThreadGuardedObject(
      (__int64)v12,
      (__int64)v12,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    v13 = 0LL;
    LOBYTE(v9) = 18;
    if ( HmgInsertObjectInternal((__int64)v8, 9LL, v9) )
    {
      v7 = *v8;
      v10 = *v8;
      v13 = (OBJECT *)v8;
      if ( (int)SpNotifyLSurface(a1, v10, 1, a2, a3) >= 0 )
      {
        v8[3] = (__int64)a1;
      }
      EtwLogicalSurfCreateEvent(v7, a2);
    }
    else
    {
      bhLSurfDestroyLogicalSurfaceObject((struct SFMLOGICALSURFACE *)v8, 0);
    }
    if ( v13 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v13);
    }
    PopThreadGuardedObject((__int64)v12);
  }
  return v7;
}
