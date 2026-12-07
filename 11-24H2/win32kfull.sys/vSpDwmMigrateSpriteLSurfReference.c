/*
 * XREFs of ?vSpDwmMigrateSpriteLSurfReference@@YAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@PEAVSURFACE@@1@Z
 * Callers:
 *     vSpDwmMigrateSpriteLSurfReferenceWrap
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     DwmAsyncUpdateSprite
 */

void __fastcall vSpDwmMigrateSpriteLSurfReference(
        _QWORD *a1,
        struct SFMLOGICALSURFACE *this,
        struct SURFACE *a3,
        int **a4)
{
  __int64 v4; // rdi
  struct _SURFOBJ *v5; // r14
  int v9; // r12d
  Gre::Base *v10; // rcx
  __int64 v11; // rdx
  Gre::Base *v12; // rcx
  HDEV v13; // rdx
  DWMSPRITE *v14; // r13
  HDEV v15; // rdx
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  __int64 v18; // r9
  int *v19; // rcx
  int v20; // ecx
  __int64 v21; // r14
  int v22; // ebx
  int v23; // edx
  int v24; // esi
  __int64 v25; // rcx
  __int64 v26; // rdi
  int v27; // ebx
  __int64 v28; // rdx
  int v29; // ebx
  void *v30; // rax
  __int64 v31; // [rsp+60h] [rbp-9h]
  _OWORD v32[2]; // [rsp+68h] [rbp-1h] BYREF
  DWMSPRITE *v33; // [rsp+88h] [rbp+1Fh]
  int *v34; // [rsp+D8h] [rbp+6Fh] BYREF
  int v35; // [rsp+E0h] [rbp+77h]

  v4 = *((_QWORD *)this + 37);
  v5 = (struct _SURFOBJ *)((char *)a3 + 24);
  v31 = v4;
  memset(v32, 0, sizeof(v32));
  v9 = 0;
  PushThreadGuardedObject(
    (__int64)v32,
    (__int64)v32,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v33 = 0LL;
  Gre::Base::Globals(v10);
  if ( v4 )
  {
    LOBYTE(v11) = 15;
    v33 = (DWMSPRITE *)HmgLock(v4, v11);
  }
  Gre::Base::Globals(v12);
  v14 = v33;
  if ( v33 )
  {
    DWMSPRITE::SetLogicalSurface(v33, v13, 0LL);
    DWMSPRITE::SetLogicalSurface(v14, v15, (struct SFMLOGICALSURFACE *)a4);
    SFMLOGICALSURFACE::SetShape(this, a1, 0LL);
    SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)a4, a1, v5);
    if ( a4[16] )
    {
      v34 = a4[16];
      RGNOBJ::vSet((__int64)&v34);
      *((_DWORD *)a4 + 63) &= ~2u;
    }
    *((_DWORD *)a4 + 63) |= 8u;
    v17 = Gre::Base::Globals(v16);
    SFMLOGICALSURFACE::StartSfmStateTracking(
      (SFMLOGICALSURFACE *)a4,
      (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1,
      *((struct SfmState **)v17 + 529));
    v19 = a4[23];
    if ( v19 )
    {
      v35 = v19[8];
      LODWORD(v34) = v19[9];
      if ( (v19[23] & 1) != 0 )
      {
        v9 = 2;
      }
      else if ( (v19[22] & 0x800) != 0 )
      {
        v9 = 1;
      }
    }
    else
    {
      v35 = 0;
      LODWORD(v34) = 0;
    }
    v20 = *((_DWORD *)v14 + 37);
    v21 = *((_QWORD *)v14 + 13);
    v22 = v20 & 0xE;
    *((_QWORD *)v14 + 13) = 0LL;
    v23 = v20 & 0x40;
    v24 = *((_DWORD *)v14 + 31);
    v25 = v20 & 1;
    v26 = (__int64)*a4;
    v27 = v23 | (4 * v22);
    v28 = *((_DWORD *)a4 + 63) & 1;
    v29 = v25 | *((_DWORD *)a4 + 63) & 0xC | (2 * (v28 | v27));
    v30 = (void *)UserReferenceDwmApiPort(v25, v28, 1LL, v18);
    DwmAsyncUpdateSprite(v30, v31, v26, v29, (__int64)v14 + 72, 0LL, v9, v35, (int)v34, v24 >= 1, v21);
    *((_DWORD *)a4 + 63) &= ~8u;
    if ( v33 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v33);
    }
  }
  v33 = 0LL;
  PopThreadGuardedObject((__int64)v32);
}
