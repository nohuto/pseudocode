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

void __fastcall SURFMEM::~SURFMEM(struct _BASEOBJECT **this, __int64 a2, __int64 a3, __int64 a4)
{
  struct _BASEOBJECT *v4; // rbx
  __int64 SessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  struct _BASEOBJECT *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  void *v13; // rbx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx
  PEPROCESS *v26; // r14
  _QWORD *v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int128 v33; // [rsp+40h] [rbp-19h]
  __int128 v34; // [rsp+58h] [rbp-1h] BYREF
  __int128 v35; // [rsp+68h] [rbp+Fh]
  __int128 v36; // [rsp+78h] [rbp+1Fh]
  void *v37; // [rsp+C0h] [rbp+67h] BYREF
  _ERESOURCE *v38; // [rsp+C8h] [rbp+6Fh] BYREF

  v4 = *this;
  if ( *this )
  {
    if ( ((_BYTE)this[1] & 1) != 0 )
    {
      SessionState = W32GetSessionState(this, a2, a3, a4);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v4, 0LL);
    }
    else if ( HmgRemoveObject(*(_QWORD *)v4, *((_DWORD *)this + 3) != 0, 1LL, 1LL, 5, 0LL) )
    {
      if ( ((_BYTE)this[1] & 8) != 0 && *((_QWORD *)*this + 16) )
      {
        v37 = (void *)*((_QWORD *)*this + 16);
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v37, v7, v8, v9);
        *((_QWORD *)*this + 16) = 0LL;
      }
      if ( *((_DWORD *)this + 3) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*this, v7, v8, v9);
      }
      v10 = *this;
      v11 = *((unsigned __int16 *)*this + 51);
      v12 = (_QWORD *)*((_QWORD *)*this + 9);
      v13 = (void *)*((_QWORD *)*this + 31);
      v14 = *((_OWORD *)*this + 18);
      v34 = *((_OWORD *)*this + 17);
      v15 = *((_OWORD *)v10 + 19);
      v35 = v14;
      v16 = *(_OWORD *)((char *)v10 + 584);
      v36 = v15;
      v33 = *(_OWORD *)((char *)v10 + 600);
      if ( (v11 & 8) != 0 )
      {
        if ( (*((_DWORD *)v10 + 28) & 0x40000) != 0 && v12 )
        {
          if ( (v11 & 0x80u) == 0LL )
          {
            EngFreeUserMem(v12);
          }
          else
          {
            if ( *((_QWORD *)GreGetCurrentThread() + 8) )
            {
              v20 = (_QWORD *)*((_QWORD *)&v16 + 1);
              if ( DWORD2(v33) )
              {
                v20 = v12;
              }
              v34 = 0uLL;
              v35 = (unsigned __int64)v20;
              *(_QWORD *)&v36 = 0LL;
              DWORD2(v36) = 1;
              Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v34, v17, v18, v19);
              *(_QWORD *)&v34 = 0LL;
              *((_QWORD *)&v35 + 1) = 0LL;
              if ( DWORD2(v33) )
              {
                v12 = (_QWORD *)*((_QWORD *)&v16 + 1);
              }
              *((_QWORD *)&v34 + 1) = 0LL;
              *(_QWORD *)&v35 = v12;
              *(_QWORD *)&v36 = 0LL;
              DWORD2(v36) = 2;
              Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v34, v21, v22, v23);
            }
            if ( (_QWORD)v16 )
            {
              v37 = (void *)v16;
              Gre::SectionObj::~SectionObj(&v37);
            }
            else
            {
              GrepCaptureLiveMemoryDump(0x190u, 68LL, 2LL, 0LL, 0LL, 0);
            }
          }
        }
      }
      else if ( (v11 & 0x800) != 0 )
      {
        v24 = W32GetSessionState(v11, v7, v8, v9);
        SEMOBJ<36>::SEMOBJ<36>(&v38, *(_ERESOURCE ***)(v24 + 88));
        v26 = (PEPROCESS *)*((_QWORD *)*this + 33);
        if ( v26 )
        {
          PsGetCurrentProcessWin32Process(v25);
          v27 = (_QWORD *)((char *)*this + 528);
          v28 = (_QWORD *)*v27;
          if ( (_QWORD *)*v27 != v27 )
          {
            if ( (_QWORD *)v28[1] != v27 || (v29 = (_QWORD *)*((_QWORD *)*this + 67), (_QWORD *)*v29 != v27) )
            {
              __fastfail(3u);
            }
            *v29 = v28;
            v28[1] = v29;
          }
          if ( v12 && v13 )
          {
            v30 = (unsigned int)GrepW32PidFromW32Process(v26);
            Gre::MapViewOfSectionObj::Unmap(v30, v12);
          }
        }
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v34);
        if ( v13 )
        {
          v37 = v13;
          Gre::SectionObj::~SectionObj(&v37);
        }
        SEMOBJ<36>::vUnlock(&v38, v31, v32);
      }
      else if ( (v11 & 0x10) != 0 )
      {
        vFreeKernelSection(v12, v7, v8, v9);
      }
      SURFACE_Free(*this, v7, v8, v9);
    }
    else
    {
      *((_WORD *)*this + 7) |= 0x40u;
      if ( *((_DWORD *)this + 3) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*this, v7, v8, v9);
      }
      HmgDecrementShareReferenceCountEx(*this, 0LL);
    }
  }
}
