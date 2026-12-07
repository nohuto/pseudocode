/*
 * XREFs of GreRealizePalette
 * Callers:
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     xxxRealizePalette
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0NEEDPDEVPOINTERLOCK@@QEAA@PEAUHDEV__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?ptransMatchAPal@@YAPEAU_TRANSLATE@@PEAVDC@@VXEPALOBJ@@1HPEAK2@Z
 *     ?RestoreAttributes@XDCOBJ@@AEAAXXZ
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall GreRealizePalette(HDC a1)
{
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 CurrentProcessWin32Process; // rax
  int v8; // eax
  _DWORD *v9; // rdx
  HDC v10; // rbx
  _QWORD *v11; // rax
  void *v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  HDC v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rdx
  int v23; // eax
  _DWORD *v24; // rdx
  HDC v25; // rbx
  _QWORD *v26; // r8
  void *v27; // rcx
  _DWORD *v28; // rcx
  __int64 matched; // rax
  HDC v30; // rdi
  struct _GRETHREAD *v31; // rax
  void (__fastcall *v33)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  _DWORD *v34; // r8
  unsigned int v35; // r9d
  unsigned int v36; // ebx
  __int64 v38; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+38h] [rbp-C8h]
  __int64 v42; // [rsp+40h] [rbp-C0h]
  _QWORD *v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+70h] [rbp-90h]
  OBJECT *v48[10]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v52[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v53; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54[5]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v55[32]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v56[40]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v57[176]; // [rsp+170h] [rbp+70h] BYREF
  int v58; // [rsp+238h] [rbp+138h] BYREF
  int v59; // [rsp+240h] [rbp+140h] BYREF
  __int64 v60; // [rsp+248h] [rbp+148h] BYREF

  v59 = 0;
  v58 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v54, (__int64)a1);
  if ( !v54[0] )
  {
    goto LABEL_94;
  }
  v3 = Gre::Base::Globals(v2);
  v45 = *(_QWORD *)(v54[0] + 48);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v53);
  NEEDGRELOCK::vLock((__int64)v52, (__int64)&v45);
  NEEDPDEVPOINTERLOCK::NEEDPDEVPOINTERLOCK((NEEDPDEVPOINTERLOCK *)&v51, *(_QWORD **)(v54[0] + 48));
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v57, (struct PDEVOBJ *)&v45);
  v4 = v45;
  v5 = *(_QWORD *)(v45 + 1792);
  v44 = v5;
  v43 = *(_QWORD **)(v54[0] + 88);
  v6 = *v43;
  if ( (*(_DWORD *)(v45 + 2156) & 0x100) != 0 )
  {
    SEMOBJ<13>::SEMOBJ<13>(&v50, v3);
    if ( v6 == *((_QWORD *)v3 + 457) )
    {
      goto LABEL_99;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v54[0] + 976) + 208LL) != 1
      || ((unsigned __int16)v6 | ((unsigned int)v6 >> 8) & 0xFF0000) != ((unsigned __int16)*((_DWORD *)v3 + 914) | (*((_DWORD *)v3 + 914) >> 8) & 0xFF0000) )
    {
      goto LABEL_100;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( *((_QWORD *)v3 + 458) == CurrentProcessWin32Process )
    {
LABEL_99:
      if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v43) )
      {
        v22 = v43[9];
        if ( !v22 || v22 != v43[10] || (v23 = XEPALOBJ::ulTime((XEPALOBJ *)&v44), *v24 != v23) )
        {
          SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v60);
          v25 = (HDC)v43[5];
          while ( v25 )
          {
            if ( v25 == a1 )
            {
              *(_DWORD *)(*(_QWORD *)(v54[0] + 976) + 152LL) |= 0xFu;
              v25 = *(HDC *)(v54[0] + 984);
            }
            else
            {
              DCOBJ::DCOBJ((DCOBJ *)v48, (__int64)v25);
              if ( !v48[0] )
              {
                DCOBJ::~DCOBJ((DCOBJ *)v48);
                goto LABEL_67;
              }
              *(_DWORD *)(*((_QWORD *)v48[0] + 122) + 152LL) = *(_DWORD *)(*(_QWORD *)(v54[0] + 976) + 152LL) | 0xF;
              v25 = (HDC)*((_QWORD *)v48[0] + 123);
              XDCOBJ::RestoreAttributes((XDCOBJ *)v48);
              v48[0] = 0LL;
              DCOBJ::~DCOBJ((DCOBJ *)v48);
            }
          }
          v26 = v43;
          v27 = (void *)v43[11];
          if ( v27 )
          {
            if ( v27 != (void *)v43[9] )
            {
              Win32FreePool(v27);
              v26 = v43;
            }
            v26[11] = 0LL;
            v26 = v43;
          }
          v28 = (_DWORD *)v26[9];
          if ( v28 && !*v28 )
          {
            if ( (_DWORD *)v26[10] != v28 )
            {
              Win32FreePool(v28);
              v26 = v43;
            }
            v26[9] = 0LL;
            v26 = v43;
          }
          if ( v26[9] )
          {
            vMatchAPal(v54[0], v44, (__int64)v26, (__int64)&v58, (__int64)&v59);
          }
          else
          {
            matched = ptransMatchAPal((__int64)v28, v44, (__int64)v26, 1, &v58, &v59);
            v43[9] = matched;
          }
          v43[11] = v43[10];
          v43[10] = v43[9];
LABEL_67:
          v30 = (HDC)v43[5];
          while ( v30 != v25 )
          {
            if ( v30 != a1 )
            {
              DCOBJ::DCOBJ((DCOBJ *)v48, (__int64)v30);
              OBJECT::InterlockedDecrementExclusiveLockCount(v48[0]);
              v30 = (HDC)*((_QWORD *)v48[0] + 123);
              DCOBJ::~DCOBJ((DCOBJ *)v48);
            }
          }
          v21 = v60;
          goto LABEL_72;
        }
      }
    }
    else
    {
LABEL_100:
      if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v43) )
      {
        if ( !v43[10] || (v8 = XEPALOBJ::ulTime((XEPALOBJ *)&v44), *v9 != v8) )
        {
          SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v49);
          v10 = (HDC)v43[5];
          while ( v10 )
          {
            if ( v10 == a1 )
            {
              *(_DWORD *)(*(_QWORD *)(v54[0] + 976) + 152LL) |= 0xFu;
              v10 = *(HDC *)(v54[0] + 984);
            }
            else
            {
              DCOBJ::DCOBJ((DCOBJ *)v48, (__int64)v10);
              if ( !v48[0] )
              {
                DCOBJ::~DCOBJ((DCOBJ *)v48);
                goto LABEL_38;
              }
              *(_DWORD *)(*((_QWORD *)v48[0] + 122) + 152LL) = *(_DWORD *)(*(_QWORD *)(v54[0] + 976) + 152LL) | 0xF;
              v10 = (HDC)*((_QWORD *)v48[0] + 123);
              XDCOBJ::RestoreAttributes((XDCOBJ *)v48);
              v48[0] = 0LL;
              DCOBJ::~DCOBJ((DCOBJ *)v48);
            }
          }
          v11 = v43;
          v12 = (void *)v43[11];
          if ( v12 )
          {
            if ( v12 != (void *)v43[9] )
            {
              Win32FreePool(v12);
              v11 = v43;
            }
            v11[11] = 0LL;
            v11 = v43;
          }
          v13 = (_DWORD *)v11[9];
          if ( v13 && !*v13 )
          {
            if ( (_DWORD *)v11[10] != v13 )
            {
              Win32FreePool(v13);
              v11 = v43;
            }
            v11[9] = 0LL;
            v11 = v43;
          }
          if ( !v11[9] )
          {
            LODWORD(v42) = 1;
            LODWORD(v41) = 2048;
            v47 = 0;
            v46 = 0LL;
            LODWORD(v40) = 0;
            LODWORD(v39) = 0;
            LODWORD(v38) = 0;
            if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                                 (__int64)&v46,
                                 1LL,
                                 *(unsigned int *)(v44 + 28),
                                 0LL,
                                 v38,
                                 v39,
                                 v40,
                                 v41,
                                 v42) )
            {
              v14 = *(unsigned int *)(v44 + 28);
              v15 = *(_DWORD *)(v46 + 28);
              if ( (unsigned int)v14 >= v15 )
              {
                v14 = v15;
              }
              memmove(*(void **)(v46 + 112), *(const void **)(v44 + 112), 4 * v14);
              *(_DWORD *)(v46 + 60) = *(_DWORD *)(v44 + 60);
              *(_DWORD *)(v46 + 24) = *(_DWORD *)(v44 + 24);
              XEPALOBJ::vComputeCallTables((__int64)&v46);
              v17 = ptransMatchAPal(v16, v46, (__int64)v43, 1, &v60, &v60);
              v43[9] = v17;
            }
            PALMEMOBJ::~PALMEMOBJ((__int64)&v46);
            v11 = v43;
          }
          v18 = v11[10];
          v11[11] = v18;
          if ( v43[9] )
          {
            v19 = ptransMatchAPal(v18, v44, (__int64)v43, 0, &v58, &v59);
            v43[10] = v19;
            if ( !v43[10] )
            {
              v43[10] = v43[9];
            }
          }
          else
          {
            v43[10] = 0LL;
          }
LABEL_38:
          v20 = (HDC)v43[5];
          while ( v20 != v10 )
          {
            if ( v20 != a1 )
            {
              DCOBJ::DCOBJ((DCOBJ *)v48, (__int64)v20);
              OBJECT::InterlockedDecrementExclusiveLockCount(v48[0]);
              v20 = (HDC)*((_QWORD *)v48[0] + 123);
              DCOBJ::~DCOBJ((DCOBJ *)v48);
            }
          }
          v21 = v49;
LABEL_72:
          if ( v21 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v21);
            v31 = GreGetCurrentThreadCrossSessionCheck();
            if ( v31 )
            {
              if ( (*((_BYTE *)v31 + 28))-- == 1 )
              {
                *(_QWORD *)v31 &= ~0x100000uLL;
              }
              if ( !*(_QWORD *)v31 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v21);
          }
        }
      }
    }
    SEMOBJ<13>::vUnlock(&v50);
    v4 = v45;
    v5 = v44;
  }
  if ( v58 )
  {
    if ( (*(_DWORD *)(v4 + 40) & 0x400) == 0 )
    {
      v33 = *(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(v4 + 1752);
      if ( v33 )
      {
        v33(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 1784LL), &v44, 0LL, 0LL, *(_DWORD *)(v5 + 28));
        v5 = v44;
      }
    }
    if ( *(_DWORD *)(v5 + 28) == 256 )
    {
      v34 = &aPalHalftone;
      v35 = 0;
      while ( 1 )
      {
        v4 = (unsigned int)(*v34 ^ *(_DWORD *)((char *)v34 + *(_QWORD *)(v5 + 112) - (_QWORD)&aPalHalftone));
        if ( (v4 & 0xFFFFFF) != 0 )
        {
          break;
        }
        ++v35;
        ++v34;
        if ( v35 >= 0x100 )
        {
          if ( v35 == 256 )
          {
            *(_DWORD *)(v5 + 24) |= 0x100000u;
            goto LABEL_91;
          }
          break;
        }
      }
      *(_DWORD *)(v5 + 24) &= ~0x100000u;
    }
  }
LABEL_91:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v57, v4);
  if ( v51 )
  {
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v51);
  }
  NEEDGRELOCK::vUnlock((__int64)v52);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v53);
LABEL_94:
  v36 = v59 | (v58 << 16);
  if ( v56[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v54);
  }
  v54[0] = 0LL;
  PopThreadGuardedObject((__int64)v56);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v54);
  PopThreadGuardedObject((__int64)v55);
  return v36;
}
