/*
 * XREFs of ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 * Callers:
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callees:
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 *     GreUpdateSprite
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall bSpDwmUpdateCursor(
        Gre::Base *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _BLENDFUNCTION *a6)
{
  unsigned int v6; // r14d
  struct Gre::Base::SESSION_GLOBALS *v10; // r15
  struct DWMSPRITE *v11; // rbx
  Gre::Base *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  struct SFMLOGICALSURFACE *v15; // r14
  __int64 v16; // rdx
  char *v17; // rsi
  char *v18; // r15
  unsigned int updated; // eax
  __int64 v20; // rax
  struct SFMLOGICALSURFACE *v21; // rcx
  int v23; // [rsp+70h] [rbp-39h]
  struct SFMLOGICALSURFACE *v24; // [rsp+80h] [rbp-29h] BYREF
  _OWORD v25[2]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-1h]
  int v27; // [rsp+B0h] [rbp+7h]
  unsigned int v28; // [rsp+100h] [rbp+57h] BYREF
  int v29; // [rsp+118h] [rbp+6Fh] BYREF
  int v30; // [rsp+11Ch] [rbp+73h]

  v30 = HIDWORD(a4);
  v29 = 33488896;
  v6 = 0;
  v10 = Gre::Base::Globals(a1);
  v11 = 0LL;
  Gre::Base::Globals(v12);
  if ( !a1 || (LOBYTE(v13) = 15, v11 = (struct DWMSPRITE *)HmgShareLockCheck((__int64)a1, v13), v14 = 1, !v11) )
  {
    v14 = 0;
  }
  if ( v14 )
  {
    v24 = (struct SFMLOGICALSURFACE *)*((_QWORD *)v11 + 19);
    v15 = v24;
    v28 = 0;
    memset(v25, 0, sizeof(v25));
    PushThreadGuardedObject(
      (__int64)v25,
      (__int64)v25,
      (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
    v26 = 0LL;
    v27 = 1;
    if ( v24 && *(_QWORD *)v24 )
    {
      LOBYTE(v16) = 18;
      v26 = HmgLock(*(_QWORD *)v24, v16);
    }
    if ( v11 != (struct DWMSPRITE *)-88LL )
    {
      GreAcquirePushLockExclusive((__int64)v11 + 88);
    }
    if ( !a3 || a2 )
    {
      v17 = (char *)v24 + 256;
      if ( v24 != (struct SFMLOGICALSURFACE *)-256LL )
      {
        GreAcquirePushLockExclusive((__int64)v24 + 256);
      }
      v18 = (char *)v10 + 136;
      updated = bSpDwmUpdateMaskCursor(*(Gre::Base **)(*(_QWORD *)v18 + 176LL), v11, v24, a2, a3, a5, &v28, &v24);
    }
    else
    {
      v17 = (char *)v24 + 256;
      if ( v24 != (struct SFMLOGICALSURFACE *)-256LL )
      {
        GreAcquirePushLockExclusive((__int64)v24 + 256);
      }
      *((_DWORD *)v11 + 37) &= ~4u;
      v18 = (char *)v10 + 136;
      updated = bSpDwmUpdateSpriteShape(
                  *(Gre::Base **)(*(_QWORD *)v18 + 176LL),
                  v11,
                  v15,
                  a3,
                  a5,
                  (struct PALETTE *)a3[1].hdev,
                  &v28,
                  0LL,
                  &v24);
    }
    v6 = updated;
    if ( v17 )
    {
      GreReleasePushLockExclusive((__int64)v17);
    }
    if ( v11 != (struct DWMSPRITE *)-88LL )
    {
      GreReleasePushLockExclusive((__int64)v11 + 88);
    }
    if ( v6 )
    {
      if ( a6 )
      {
        v29 = (int)*a6;
      }
      v6 = GreUpdateSprite(
             *(Gre::Base **)(*(_QWORD *)v18 + 176LL),
             0LL,
             *(_QWORD **)v11,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             0,
             (struct _BLENDFUNCTION *)&v29,
             0x21200002u,
             0LL,
             0LL,
             1,
             v23,
             0);
      if ( v11 != (struct DWMSPRITE *)-88LL )
      {
        GreAcquirePushLockExclusive((__int64)v11 + 88);
      }
      v20 = SFMLOGICALSURFACE::uiCookie(*((SFMLOGICALSURFACE **)v11 + 19));
      bSpDwmNotifyDirty(*(_QWORD *)v11, v21, v28, v20);
      if ( v11 != (struct DWMSPRITE *)-88LL )
      {
        GreReleasePushLockExclusive((__int64)v11 + 88);
      }
    }
    SFMLOGICALSURFACEREF_vDestructor((__int64)v25);
    PopThreadGuardedObject((__int64)v25);
  }
  if ( v11 )
  {
    DEC_SHARE_REF_CNT((__int64)v11);
  }
  return v6;
}
