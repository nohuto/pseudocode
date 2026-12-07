/*
 * XREFs of GreSetMagicColors
 * Callers:
 *     NtGdiSetMagicColors
 *     SetSysColor
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 *     ?bPrepareTrgDco@DEVLOCKOBJ@@QEAAHPEAVXDCOBJ@@@Z
 *     ?bSetMagicColor@@YAHAEAVPDEVOBJ@@VXEPALOBJ@@KT_PAL_ULONG@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?ulGetMatchFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSetMagicColors(HDC a1, struct tagPALETTEENTRY a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r13d
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _ERESOURCE **v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  _ERESOURCE *v22; // rsi
  struct _GRETHREAD *v23; // rax
  unsigned __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  struct _GRETHREAD *v27; // r12
  __int64 v28; // rcx
  int v29; // eax
  char v30; // cl
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 SessionState; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  _ERESOURCE **v40; // rcx
  __int64 v41; // rax
  _QWORD *v42; // rcx
  int v43; // r12d
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  unsigned int MatchFromPalentry; // eax
  unsigned int v49; // ecx
  __int64 v50; // r9
  unsigned int v51; // eax
  _ERESOURCE *v52; // rdi
  struct _GRETHREAD *v53; // rax
  bool v54; // zf
  _ERESOURCE *v55; // rbx
  struct _GRETHREAD *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  struct _GRETHREAD *v59; // rax
  __int64 v61; // [rsp+30h] [rbp-D0h] BYREF
  _ERESOURCE **v62; // [rsp+38h] [rbp-C8h] BYREF
  _ERESOURCE *v63; // [rsp+40h] [rbp-C0h] BYREF
  HSEMAPHORE v64; // [rsp+48h] [rbp-B8h] BYREF
  HSEMAPHORE v65; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+58h] [rbp-A8h] BYREF
  struct OBJECT *v67[5]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v68[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v69[4]; // [rsp+A8h] [rbp-58h] BYREF
  char v70; // [rsp+C8h] [rbp-38h]
  __int128 v71; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v72; // [rsp+E0h] [rbp-20h]
  int v73; // [rsp+E8h] [rbp-18h]
  char v74[80]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v75; // [rsp+140h] [rbp+40h]
  __int64 v76; // [rsp+148h] [rbp+48h]
  __int64 v77; // [rsp+1A8h] [rbp+A8h] BYREF

  v5 = 0;
  LODWORD(v77) = 0;
  v6 = a3;
  v7 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v67, a1, a3, a4);
  if ( v67[0] )
  {
    v62 = (_ERESOURCE **)v67[2];
    if ( v6 - 8 > 1 && v6 - 246 > 1 )
    {
LABEL_71:
      if ( v70 )
      {
        XDCOBJ::vUnlockNoNullSet(v67);
      }
      v67[0] = 0LL;
      PopThreadGuardedObject(v69);
      XDCOBJ::vUnlockNoNullSet(v67);
      PopThreadGuardedObject(v68);
      return v5;
    }
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v66, v8, v9, v10);
    if ( (*(_DWORD *)&a2 & 0xFD000000) != 0 )
    {
LABEL_70:
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v66,
        v12);
      goto LABEL_71;
    }
    v63 = 0LL;
    v14 = *((_QWORD *)v67[0] + 6);
    v61 = v14;
    if ( v14 && !PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v61, v11, v12, v13) && (*(_DWORD *)(v14 + 40) & 0x8000) == 0 )
    {
      v19 = *(_ERESOURCE ***)(W32GetSessionState(v16, v15, v17, v18) + 88);
      v63 = *v19 + 11;
      GreAcquireSemaphore<2,>(v19, v20, v21);
    }
    v22 = *(_ERESOURCE **)(v14 + 56);
    GreAcquireSemaphoreInternal(v22);
    v23 = GreGetCurrentThreadCrossSessionCheck();
    v27 = v23;
    if ( v23 )
    {
      v28 = *(_QWORD *)v23;
      if ( (*(_QWORD *)v23 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v28 & 0x10) == 0 )
      {
        v24 = 0LL;
        LODWORD(v25) = 37;
        do
        {
          v29 = v24;
          if ( !_bittest64(&v28, v24) )
          {
            v29 = v25;
          }
          ++v24;
          v25 = (unsigned int)v29;
        }
        while ( v24 < 0x40 );
        if ( v29 > 4 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v28, v24, (unsigned int)v29);
        }
      }
      v30 = *((_BYTE *)v27 + 12);
      *((_BYTE *)v27 + 12) = v30 + 1;
      if ( !v30 )
      {
        *(_QWORD *)v27 |= 0x10uLL;
      }
    }
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v74, v24, v25, v26);
    v76 = 0LL;
    v75 = 0LL;
    v71 = 0LL;
    DEVLOCKOBJ::bPrepareTrgDco((DEVLOCKOBJ *)&v71, 0LL, v31, v32);
    v73 = 1;
    if ( (*(_DWORD *)(v14 + 40) & 1) != 0 )
    {
      SessionState = W32GetSessionState(v34, v33, v35, v36);
      v39 = *(_QWORD *)(v14 + 48);
      v40 = *(_ERESOURCE ***)(SessionState + 88);
      *(_QWORD *)&v71 = v39;
      v72 = v14;
      if ( (_ERESOURCE *)v39 == &(*v40)[11] )
      {
        v73 |= 0x100000u;
        GreAcquireSemaphore<2,>(v40, v39, v38);
      }
      else
      {
        GreAcquireSemaphore<8,PDEVOBJ>(v14, v39, v38);
      }
    }
    if ( _bittest((const signed __int32 *)(v14 + 2156), 8u) )
    {
      v43 = v77;
    }
    else
    {
      if ( (*(_DWORD *)(v14 + 40) & 0x20000) == 0 )
      {
LABEL_64:
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v71, v33, v35, v36);
        if ( v22 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v22, v58);
          v59 = GreGetCurrentThreadCrossSessionCheck();
          if ( v59 )
          {
            v54 = (*((_BYTE *)v59 + 12))-- == 1;
            if ( v54 )
            {
              *(_QWORD *)v59 &= ~0x10uLL;
            }
          }
          GreReleaseSemaphoreSharedInternal(v22);
        }
        NEEDGRELOCK::vUnlock(&v63, v57, v58);
        goto LABEL_70;
      }
      v41 = *(_QWORD *)(v14 + 1784);
      v42 = *(_QWORD **)v41;
      LODWORD(v33) = *(_DWORD *)(v41 + 16);
      while ( 1 )
      {
        v14 = v42[6];
        v61 = v14;
        if ( _bittest((const signed __int32 *)(v14 + 2156), 8u) )
        {
          break;
        }
        v42 = (_QWORD *)*v42;
        v33 = (unsigned int)(v33 - 1);
        if ( !(_DWORD)v33 )
        {
          goto LABEL_64;
        }
      }
      v43 = 1;
    }
    v77 = *(_QWORD *)(v14 + 1792);
    SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v65, v62);
    SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v64, v62);
    v62 = *(_ERESOURCE ***)(*(_QWORD *)(W32GetSessionState(v45, v44, v46, v47) + 88) + 3768LL);
    MatchFromPalentry = XEPALOBJ::ulGetMatchFromPalentry((ULONG_PTR *)&v62, a2);
    if ( MatchFromPalentry != -1 )
    {
      v49 = MatchFromPalentry + 236;
      if ( MatchFromPalentry < 0xA )
      {
        v49 = MatchFromPalentry;
      }
      if ( v49 == v6 )
      {
        if ( !v43 )
        {
          v5 = 1;
LABEL_49:
          v52 = (_ERESOURCE *)v64;
          if ( v64 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v64, v35);
            v53 = GreGetCurrentThreadCrossSessionCheck();
            if ( v53 )
            {
              v54 = (*((_BYTE *)v53 + 21))-- == 1;
              if ( v54 )
              {
                *(_QWORD *)v53 &= ~0x2000uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v52);
          }
          if ( v7 && (*(_DWORD *)(v14 + 40) & 0x400) == 0 )
          {
            if ( *(_QWORD *)(v14 + 1752) )
            {
              (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(v14 + 1752))(
                *(_QWORD *)(*(_QWORD *)(v14 + 24) + 1784LL),
                &v77,
                0LL,
                0LL,
                *(_DWORD *)(v77 + 28));
            }
            else
            {
              v5 = 0;
            }
          }
          v55 = (_ERESOURCE *)v65;
          if ( v65 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v65, v35);
            v56 = GreGetCurrentThreadCrossSessionCheck();
            if ( v56 )
            {
              v54 = (*((_BYTE *)v56 + 18))-- == 1;
              if ( v54 )
              {
                *(_QWORD *)v56 &= ~0x400uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v55);
          }
          goto LABEL_64;
        }
      }
      else if ( v49 - 8 > 1 && v49 - 246 > 1 )
      {
        if ( v6 == 8 )
        {
          v50 = 12639424LL;
        }
        else if ( v6 == 9 )
        {
          v50 = 15780518LL;
        }
        else
        {
          v50 = 10789024LL;
          if ( v6 == 246 )
          {
            v50 = 15793151LL;
          }
        }
        v51 = bSetMagicColor((__int64)&v61, v77, v6, v50);
        goto LABEL_48;
      }
    }
    v51 = bSetMagicColor((__int64)&v61, v77, v6, *(unsigned int *)&a2);
    v5 = v51;
LABEL_48:
    v7 = v51;
    goto LABEL_49;
  }
  if ( v70 )
  {
    XDCOBJ::vUnlockNoNullSet(v67);
  }
  v67[0] = 0LL;
  PopThreadGuardedObject(v69);
  XDCOBJ::vUnlockNoNullSet(v67);
  PopThreadGuardedObject(v68);
  return 0LL;
}
