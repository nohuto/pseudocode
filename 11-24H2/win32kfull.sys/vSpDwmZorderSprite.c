/*
 * XREFs of ?vSpDwmZorderSprite@@YAXPEAUHSPRITE__@@0@Z
 * Callers:
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     GreZorderSprite
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     DwmAsyncZorderSprite
 */

void __fastcall vSpDwmZorderSprite(__int64 a1, __int64 a2)
{
  Gre::Base *v4; // rcx
  __int64 v5; // rdx
  Gre::Base *v6; // rcx
  __int64 v7; // rdx
  OBJECT *v8; // rax
  Gre::Base *v9; // rcx
  Gre::Base *v10; // rdx
  Gre::Base **v11; // rax
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 v13; // r8
  struct Gre::Base::SESSION_GLOBALS *v14; // r9
  unsigned __int64 v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  void *v19; // rax
  __int64 v20; // rax
  _OWORD v21[2]; // [rsp+20h] [rbp-50h] BYREF
  OBJECT *v22; // [rsp+40h] [rbp-30h]
  _OWORD v23[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+68h] [rbp-8h]

  memset(v21, 0, sizeof(v21));
  PushThreadGuardedObject(
    (__int64)v21,
    (__int64)v21,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v22 = 0LL;
  Gre::Base::Globals(v4);
  if ( a1 )
  {
    LOBYTE(v5) = 15;
    v22 = (OBJECT *)HmgLock(a1, v5);
  }
  memset(v23, 0, sizeof(v23));
  PushThreadGuardedObject(
    (__int64)v23,
    (__int64)v23,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v24 = 0LL;
  Gre::Base::Globals(v6);
  if ( a2 )
  {
    LOBYTE(v7) = 15;
    v8 = (OBJECT *)HmgLock(a2, v7);
    v24 = (__int64)v8;
  }
  else
  {
    v8 = (OBJECT *)v24;
  }
  if ( v22 )
  {
    v9 = (Gre::Base *)(((unsigned __int64)v22 + 24) & -(__int64)(v22 != 0LL));
    v10 = *(Gre::Base **)v9;
    if ( *(Gre::Base **)(*(_QWORD *)v9 + 8LL) == v9 )
    {
      v11 = *(Gre::Base ***)((((unsigned __int64)v22 + 24) & -(__int64)(v22 != 0LL)) + 8);
      if ( *v11 == v9 )
      {
        *v11 = v10;
        *((_QWORD *)v10 + 1) = v11;
        v12 = Gre::Base::Globals(v9);
        v13 = v24;
        v14 = v12;
        v15 = (unsigned __int64)v22 + 24;
        if ( v24 )
        {
          v16 = (_QWORD *)(v15 & -(__int64)(v22 != 0LL));
          v13 = -v24;
          v17 = (_QWORD *)((v24 + 24) & -(__int64)(v24 != 0));
          v18 = *v17;
          if ( *(_QWORD **)(*v17 + 8LL) == v17 )
          {
            *v16 = v18;
            v16[1] = v17;
            *(_QWORD *)(v18 + 8) = v16;
            *v17 = v16;
LABEL_11:
            v19 = (void *)UserReferenceDwmApiPort(v17, v16, v13, v14);
            DwmAsyncZorderSprite(v19, a1, a2);
            v8 = (OBJECT *)v24;
            goto LABEL_12;
          }
        }
        else
        {
          v20 = *((_QWORD *)v12 + 17) + 80LL;
          v16 = (_QWORD *)(v15 & -(__int64)(v22 != 0LL));
          v17 = *(_QWORD **)v20;
          if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) == v20 )
          {
            *v16 = v17;
            v16[1] = v20;
            v17[1] = v16;
            *(_QWORD *)v20 = v16;
            goto LABEL_11;
          }
        }
      }
    }
    __fastfail(3u);
  }
LABEL_12:
  if ( v8 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v8);
  }
  v24 = 0LL;
  PopThreadGuardedObject((__int64)v23);
  if ( v22 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v22);
  }
  v22 = 0LL;
  PopThreadGuardedObject((__int64)v21);
}
