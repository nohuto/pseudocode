/*
 * XREFs of ??1SURFMEM@@QEAA@XZ
 * Callers:
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     ?EngCreateLockedBitmap@@YAPEAU_SURFOBJ@@UtagSIZE@@JKKPEAX@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?hbmCreateDriverSurface@@YAPEAUHBITMAP__@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     EngCreateRedirectionDeviceBitmap
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0?$SEMOBJ@$0CE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     EngFreeUserMem
 *     HmgDecrementShareReferenceCountEx
 *     HmgRemoveObject
 *     SURFACE_Free
 */

void __fastcall SURFMEM::~SURFMEM(struct _BASEOBJECT **this)
{
  struct _BASEOBJECT *v1; // rbx
  __int64 SessionState; // rax
  struct _BASEOBJECT *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  void *v7; // rbx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  PEPROCESS *v14; // r14
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int128 v21; // [rsp+40h] [rbp-19h]
  __int128 v22; // [rsp+58h] [rbp-1h] BYREF
  __int128 v23; // [rsp+68h] [rbp+Fh]
  __int128 v24; // [rsp+78h] [rbp+1Fh]
  void *v25; // [rsp+C0h] [rbp+67h] BYREF
  _ERESOURCE *v26; // [rsp+C8h] [rbp+6Fh] BYREF

  v1 = *this;
  if ( *this )
  {
    if ( ((_BYTE)this[1] & 1) != 0 )
    {
      SessionState = W32GetSessionState(this);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v1, 0LL);
    }
    else if ( HmgRemoveObject(*(_QWORD *)v1, *((_DWORD *)this + 3) != 0, 1, 1, 5, 0LL) )
    {
      if ( ((_BYTE)this[1] & 8) != 0 && *((_QWORD *)*this + 16) )
      {
        v25 = (void *)*((_QWORD *)*this + 16);
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v25);
        *((_QWORD *)*this + 16) = 0LL;
      }
      if ( *((_DWORD *)this + 3) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*this);
      }
      v4 = *this;
      v5 = *((unsigned __int16 *)*this + 51);
      v6 = (_QWORD *)*((_QWORD *)*this + 9);
      v7 = (void *)*((_QWORD *)*this + 31);
      v8 = *((_OWORD *)*this + 18);
      v22 = *((_OWORD *)*this + 17);
      v9 = *((_OWORD *)v4 + 19);
      v23 = v8;
      v10 = *(_OWORD *)((char *)v4 + 584);
      v24 = v9;
      v21 = *(_OWORD *)((char *)v4 + 600);
      if ( (v5 & 8) != 0 )
      {
        if ( (*((_DWORD *)v4 + 28) & 0x40000) != 0 && v6 )
        {
          if ( (v5 & 0x80u) == 0LL )
          {
            EngFreeUserMem(v6);
          }
          else
          {
            if ( *((_QWORD *)GreGetCurrentThread() + 8) )
            {
              v11 = (_QWORD *)*((_QWORD *)&v10 + 1);
              if ( DWORD2(v21) )
              {
                v11 = v6;
              }
              v22 = 0uLL;
              v23 = (unsigned __int64)v11;
              *(_QWORD *)&v24 = 0LL;
              DWORD2(v24) = 1;
              Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v22);
              *(_QWORD *)&v22 = 0LL;
              *((_QWORD *)&v23 + 1) = 0LL;
              if ( DWORD2(v21) )
              {
                v6 = (_QWORD *)*((_QWORD *)&v10 + 1);
              }
              *((_QWORD *)&v22 + 1) = 0LL;
              *(_QWORD *)&v23 = v6;
              *(_QWORD *)&v24 = 0LL;
              DWORD2(v24) = 2;
              Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v22);
            }
            if ( (_QWORD)v10 )
            {
              v25 = (void *)v10;
              Gre::SectionObj::~SectionObj(&v25);
            }
            else
            {
              GrepCaptureLiveMemoryDump(0x190u, 68LL, 2LL, 0LL, 0LL, 0);
            }
          }
        }
      }
      else if ( (v5 & 0x800) != 0 )
      {
        v12 = W32GetSessionState(v5);
        SEMOBJ<36>::SEMOBJ<36>(&v26, *(_ERESOURCE ***)(v12 + 88));
        v14 = (PEPROCESS *)*((_QWORD *)*this + 33);
        if ( v14 )
        {
          PsGetCurrentProcessWin32Process(v13);
          v15 = (_QWORD *)((char *)*this + 528);
          v16 = (_QWORD *)*v15;
          if ( (_QWORD *)*v15 != v15 )
          {
            if ( (_QWORD *)v16[1] != v15 || (v17 = (_QWORD *)*((_QWORD *)*this + 67), (_QWORD *)*v17 != v15) )
            {
              __fastfail(3u);
            }
            *v17 = v16;
            v16[1] = v17;
          }
          if ( v6 && v7 )
          {
            v18 = (unsigned int)GrepW32PidFromW32Process(v14);
            Gre::MapViewOfSectionObj::Unmap(v18, v6);
          }
        }
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v22);
        if ( v7 )
        {
          v25 = v7;
          Gre::SectionObj::~SectionObj(&v25);
        }
        SEMOBJ<36>::vUnlock(&v26, v19, v20);
      }
      else if ( (v5 & 0x10) != 0 )
      {
        vFreeKernelSection(v6);
      }
      SURFACE_Free(*this);
    }
    else
    {
      *((_WORD *)*this + 7) |= 0x40u;
      if ( *((_DWORD *)this + 3) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*this);
      }
      HmgDecrementShareReferenceCountEx(*this, 0LL);
    }
  }
}
