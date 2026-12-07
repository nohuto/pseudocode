/*
 * XREFs of ?bUnMapImmediate@SURFACE@@QEAAHXZ
 * Callers:
 *     ?bUnMapImmediate@SURFREFVIEW@@QEAAHXZ
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 *     ?vUnlockSimple@W32PIDLOCK@@QEAAXXZ
 *     ?vUnlockSingleThread@W32PIDLOCK@@QEAAXXZ
 */

__int64 __fastcall SURFACE::bUnMapImmediate(SURFACE *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  void *v12; // rdi
  int v13; // eax
  _ERESOURCE *v14; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)SURFACE::bRedirectionBitmap(this) && _bittest16((const signed __int16 *)(v3 + 102), 0xBu) )
  {
    v14 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v3, v2, v4, v5) + 88) + 936LL);
    GreAcquireSemaphoreInternal(v14);
    GrepAcquireLockValidate<36>();
    if ( *((_QWORD *)this + 33) )
    {
      v9 = (_QWORD *)((char *)this + 528);
      v10 = *((_QWORD *)this + 66);
      if ( *(SURFACE **)(v10 + 8) != (SURFACE *)((char *)this + 528)
        || (v11 = (_QWORD *)*((_QWORD *)this + 67), (_QWORD *)*v11 != v9) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      *((_QWORD *)this + 67) = (char *)this + 528;
      *v9 = v9;
      v12 = (void *)*((_QWORD *)this + 9);
      if ( v12 )
      {
        v13 = (unsigned int)GrepW32PidFromW32Process(*((PEPROCESS **)this + 33));
        Gre::MapViewOfSectionObj::Unmap(v13, v12);
      }
    }
    if ( (*((_DWORD *)this + 29) & 1) == 0 )
    {
      *((_QWORD *)this + 9) = 0LL;
      *((_QWORD *)this + 10) = 0LL;
    }
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 32) = 0LL;
    W32PIDLOCK::vUnlockSingleThread((SURFACE *)((char *)this + 272));
    W32PIDLOCK::vUnlockSimple((SURFACE *)((char *)this + 272));
    SEMOBJ<36>::vUnlock(&v14, v6, v7);
  }
  return 1LL;
}
