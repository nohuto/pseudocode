/*
 * XREFs of GreUpdateSpriteClipRgn
 * Callers:
 *     SelectWindowRgn
 *     xxxSetLayeredWindow
 * Callees:
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vSpDwmFlushSpriteClipRgnChange@@YAXPEAVSFMLOGICALSURFACE@@@Z
 *     IsDwmActive
 *     UserGetWindowRect
 */

void __fastcall GreUpdateSpriteClipRgn(Gre::Base *a1, Gre::Base *a2, __int64 a3, int a4)
{
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  Gre::Base *v9; // rcx
  __int64 v10; // rbx
  Gre::Base *v11; // rcx
  __int64 v12; // rdx
  OBJECT *v13; // r14
  __int64 v14; // rsi
  __int64 *v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-59h] BYREF
  __int64 v17; // [rsp+30h] [rbp-51h] BYREF
  _OWORD v18[2]; // [rsp+38h] [rbp-49h] BYREF
  OBJECT *v19; // [rsp+58h] [rbp-29h]
  __int128 v20; // [rsp+60h] [rbp-21h] BYREF
  OBJECT *v21; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v22[40]; // [rsp+78h] [rbp-9h] BYREF
  int v23; // [rsp+A0h] [rbp+1Fh]
  _BYTE v24[8]; // [rsp+A8h] [rbp+27h] BYREF
  _BYTE v25[8]; // [rsp+B0h] [rbp+2Fh] BYREF
  _BYTE v26[16]; // [rsp+B8h] [rbp+37h] BYREF

  v8 = Gre::Base::Globals(a1);
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v24, v8, (__int64)a1, 0);
  if ( !IsDwmActive(v9) )
  {
    goto LABEL_32;
  }
  RGNOBJAPI::RGNOBJAPI((__int64)&v21, a3, 0LL, 0LL);
  memset(v18, 0, sizeof(v18));
  PushThreadGuardedObject(
    (__int64)v18,
    (__int64)v18,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v19 = 0LL;
  v10 = DWMSPRITEREF::hspLookupWindow(a2);
  Gre::Base::Globals(v11);
  if ( v10 )
  {
    LOBYTE(v12) = 15;
    v19 = (OBJECT *)HmgLock(v10, v12);
  }
  v13 = v19;
  if ( v19 )
  {
    if ( v19 != (OBJECT *)-88LL )
    {
      GreAcquirePushLockExclusive((__int64)v19 + 88);
    }
    v14 = *((_QWORD *)v13 + 19);
    if ( v14 != -256 )
    {
      GreAcquirePushLockExclusive(v14 + 256);
    }
    if ( v21 && (unsigned int)UserGetWindowRect(*((_QWORD *)v13 + 5), &v20) )
    {
      if ( !*(_QWORD *)(v14 + 88) )
      {
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v16);
        if ( v16 )
        {
          *(_QWORD *)(v14 + 88) = v16;
        }
      }
      if ( !*(_QWORD *)(v14 + 88) )
      {
        goto LABEL_19;
      }
      v17 = *(_QWORD *)(v14 + 88);
      if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v17, (__int64)&v21) )
      {
        goto LABEL_19;
      }
      LODWORD(v16) = -(int)v20;
      HIDWORD(v16) = -DWORD1(v20);
      if ( (unsigned int)RGNOBJ::bOffset((__int64)&v17, (__int64)&v16) )
      {
        if ( (*((_DWORD *)v13 + 37) & 0x20) != 0 )
        {
          RGNOBJ::vScale(
            (__int64)&v17,
            _mm_unpacklo_ps((__m128)*((unsigned int *)v13 + 35), (__m128)*((unsigned int *)v13 + 36)).m128_i64[0]);
        }
        *(_QWORD *)(v14 + 88) = v17;
        goto LABEL_18;
      }
      v15 = &v17;
    }
    else
    {
      if ( !*(_QWORD *)(v14 + 88) )
      {
        goto LABEL_19;
      }
      v16 = *(_QWORD *)(v14 + 88);
      v15 = &v16;
    }
    RGNOBJ::vDeleteRGNOBJ((__int64)v15);
    *(_QWORD *)(v14 + 88) = 0LL;
LABEL_18:
    *(_DWORD *)(v14 + 252) |= 0x20u;
LABEL_19:
    if ( v14 != -256 )
    {
      GreReleasePushLockExclusive(v14 + 256);
    }
    if ( (*(_DWORD *)(v14 + 252) & 1) == 0 || !a4 )
    {
      vSpDwmFlushSpriteClipRgnChange((struct SFMLOGICALSURFACE *)v14);
    }
    if ( v13 != (OBJECT *)-88LL )
    {
      GreReleasePushLockExclusive((__int64)v13 + 88);
    }
  }
  if ( v19 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v19);
  }
  v19 = 0LL;
  PopThreadGuardedObject((__int64)v18);
  if ( !v23 )
  {
    RGNOBJ::UpdateUserRgn((__int64)&v21);
  }
  if ( v21 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v21);
  }
  PopThreadGuardedObject((__int64)v22);
LABEL_32:
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v26);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v25);
}
