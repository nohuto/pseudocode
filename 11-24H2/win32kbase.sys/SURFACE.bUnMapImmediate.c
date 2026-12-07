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
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  void *v9; // rdi
  int v10; // eax
  _ERESOURCE *v11; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)SURFACE::bRedirectionBitmap(this) && _bittest16((const signed __int16 *)(v2 + 102), 0xBu) )
  {
    v11 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v2) + 88) + 936LL);
    GreAcquireSemaphoreInternal(v11);
    GrepAcquireLockValidate<36>();
    if ( *((_QWORD *)this + 33) )
    {
      v6 = (_QWORD *)((char *)this + 528);
      v7 = *((_QWORD *)this + 66);
      if ( *(SURFACE **)(v7 + 8) != (SURFACE *)((char *)this + 528)
        || (v8 = (_QWORD *)*((_QWORD *)this + 67), (_QWORD *)*v8 != v6) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      *((_QWORD *)this + 67) = (char *)this + 528;
      *v6 = v6;
      v9 = (void *)*((_QWORD *)this + 9);
      if ( v9 )
      {
        v10 = (unsigned int)GrepW32PidFromW32Process(*((PEPROCESS **)this + 33));
        Gre::MapViewOfSectionObj::Unmap(v10, v9);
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
    SEMOBJ<36>::vUnlock(&v11, v3, v4);
  }
  return 1LL;
}
