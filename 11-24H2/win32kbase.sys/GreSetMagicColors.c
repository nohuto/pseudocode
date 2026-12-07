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

__int64 __fastcall GreSetMagicColors(HDC a1, struct tagPALETTEENTRY a2, unsigned int a3)
{
  unsigned int v4; // r13d
  unsigned int v6; // r15d
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rcx
  _ERESOURCE **v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  _ERESOURCE *v13; // rsi
  struct _GRETHREAD *v14; // rax
  struct _GRETHREAD *v15; // r12
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  int v18; // r8d
  int v19; // eax
  char v20; // cl
  __int64 v21; // rcx
  __int64 SessionState; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  _ERESOURCE **v25; // rcx
  __int64 v26; // rax
  _QWORD *v27; // rcx
  int v28; // edx
  int v29; // r12d
  __int64 v30; // rcx
  unsigned int MatchFromPalentry; // eax
  __int64 v32; // r8
  unsigned int v33; // ecx
  int v34; // r9d
  unsigned int v35; // eax
  _ERESOURCE *v36; // rdi
  struct _GRETHREAD *v37; // rax
  bool v38; // zf
  _ERESOURCE *v39; // rbx
  struct _GRETHREAD *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  struct _GRETHREAD *v43; // rax
  __int64 v45; // [rsp+30h] [rbp-D0h] BYREF
  _ERESOURCE **v46; // [rsp+38h] [rbp-C8h] BYREF
  _ERESOURCE *v47; // [rsp+40h] [rbp-C0h] BYREF
  HSEMAPHORE v48; // [rsp+48h] [rbp-B8h] BYREF
  HSEMAPHORE v49; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+58h] [rbp-A8h] BYREF
  struct OBJECT *v51[5]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v52[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v53[4]; // [rsp+A8h] [rbp-58h] BYREF
  char v54; // [rsp+C8h] [rbp-38h]
  __int128 v55; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-20h]
  int v57; // [rsp+E8h] [rbp-18h]
  char v58[80]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  __int64 v61; // [rsp+1A8h] [rbp+A8h] BYREF

  v4 = 0;
  LODWORD(v61) = 0;
  v6 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v51, a1);
  if ( v51[0] )
  {
    v46 = (_ERESOURCE **)v51[2];
    if ( a3 - 8 > 1 && a3 - 246 > 1 )
    {
LABEL_71:
      if ( v54 )
      {
        XDCOBJ::vUnlockNoNullSet(v51);
      }
      v51[0] = 0LL;
      PopThreadGuardedObject(v53);
      XDCOBJ::vUnlockNoNullSet(v51);
      PopThreadGuardedObject(v52);
      return v4;
    }
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v50);
    if ( (*(_DWORD *)&a2 & 0xFD000000) != 0 )
    {
LABEL_70:
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v50,
        v7);
      goto LABEL_71;
    }
    v47 = 0LL;
    v8 = *((_QWORD *)v51[0] + 6);
    v45 = v8;
    if ( v8 && !PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v45) && (*(_DWORD *)(v8 + 40) & 0x8000) == 0 )
    {
      v10 = *(_ERESOURCE ***)(W32GetSessionState(v9) + 88);
      v47 = *v10 + 11;
      GreAcquireSemaphore<2,>(v10, v11, v12);
    }
    v13 = *(_ERESOURCE **)(v8 + 56);
    GreAcquireSemaphoreInternal(v13);
    v14 = GreGetCurrentThreadCrossSessionCheck();
    v15 = v14;
    if ( v14 )
    {
      v16 = *(_QWORD *)v14;
      if ( (*(_QWORD *)v14 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v16 & 0x10) == 0 )
      {
        v17 = 0LL;
        v18 = 37;
        do
        {
          v19 = v17;
          if ( !_bittest64(&v16, v17) )
          {
            v19 = v18;
          }
          ++v17;
          v18 = v19;
        }
        while ( v17 < 0x40 );
        if ( v19 > 4 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v16, v17);
        }
      }
      v20 = *((_BYTE *)v15 + 12);
      *((_BYTE *)v15 + 12) = v20 + 1;
      if ( !v20 )
      {
        *(_QWORD *)v15 |= 0x10uLL;
      }
    }
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v58);
    v60 = 0LL;
    v59 = 0LL;
    v55 = 0LL;
    DEVLOCKOBJ::bPrepareTrgDco((DEVLOCKOBJ *)&v55, 0LL);
    v57 = 1;
    if ( (*(_DWORD *)(v8 + 40) & 1) != 0 )
    {
      SessionState = W32GetSessionState(v21);
      v24 = *(_QWORD *)(v8 + 48);
      v25 = *(_ERESOURCE ***)(SessionState + 88);
      *(_QWORD *)&v55 = v24;
      v56 = v8;
      if ( (_ERESOURCE *)v24 == &(*v25)[11] )
      {
        v57 |= 0x100000u;
        GreAcquireSemaphore<2,>(v25, v24, v23);
      }
      else
      {
        GreAcquireSemaphore<8,PDEVOBJ>(v8, v24, v23);
      }
    }
    if ( _bittest((const signed __int32 *)(v8 + 2156), 8u) )
    {
      v29 = v61;
    }
    else
    {
      if ( (*(_DWORD *)(v8 + 40) & 0x20000) == 0 )
      {
LABEL_64:
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v55);
        if ( v13 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v13, v42);
          v43 = GreGetCurrentThreadCrossSessionCheck();
          if ( v43 )
          {
            v38 = (*((_BYTE *)v43 + 12))-- == 1;
            if ( v38 )
            {
              *(_QWORD *)v43 &= ~0x10uLL;
            }
          }
          GreReleaseSemaphoreSharedInternal(v13);
        }
        NEEDGRELOCK::vUnlock(&v47, v41, v42);
        goto LABEL_70;
      }
      v26 = *(_QWORD *)(v8 + 1784);
      v27 = *(_QWORD **)v26;
      v28 = *(_DWORD *)(v26 + 16);
      while ( 1 )
      {
        v8 = v27[6];
        v45 = v8;
        if ( _bittest((const signed __int32 *)(v8 + 2156), 8u) )
        {
          break;
        }
        v27 = (_QWORD *)*v27;
        if ( !--v28 )
        {
          goto LABEL_64;
        }
      }
      v29 = 1;
    }
    v61 = *(_QWORD *)(v8 + 1792);
    SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v49, v46);
    SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v48, v46);
    v46 = *(_ERESOURCE ***)(*(_QWORD *)(W32GetSessionState(v30) + 88) + 3768LL);
    MatchFromPalentry = XEPALOBJ::ulGetMatchFromPalentry((ULONG_PTR *)&v46, a2);
    if ( MatchFromPalentry != -1 )
    {
      v33 = MatchFromPalentry + 236;
      if ( MatchFromPalentry < 0xA )
      {
        v33 = MatchFromPalentry;
      }
      if ( v33 == a3 )
      {
        if ( !v29 )
        {
          v4 = 1;
LABEL_49:
          v36 = (_ERESOURCE *)v48;
          if ( v48 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v48, v32);
            v37 = GreGetCurrentThreadCrossSessionCheck();
            if ( v37 )
            {
              v38 = (*((_BYTE *)v37 + 21))-- == 1;
              if ( v38 )
              {
                *(_QWORD *)v37 &= ~0x2000uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v36);
          }
          if ( v6 && (*(_DWORD *)(v8 + 40) & 0x400) == 0 )
          {
            if ( *(_QWORD *)(v8 + 1752) )
            {
              (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(v8 + 1752))(
                *(_QWORD *)(*(_QWORD *)(v8 + 24) + 1784LL),
                &v61,
                0LL,
                0LL,
                *(_DWORD *)(v61 + 28));
            }
            else
            {
              v4 = 0;
            }
          }
          v39 = (_ERESOURCE *)v49;
          if ( v49 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v49, v32);
            v40 = GreGetCurrentThreadCrossSessionCheck();
            if ( v40 )
            {
              v38 = (*((_BYTE *)v40 + 18))-- == 1;
              if ( v38 )
              {
                *(_QWORD *)v40 &= ~0x400uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v39);
          }
          goto LABEL_64;
        }
      }
      else if ( v33 - 8 > 1 && v33 - 246 > 1 )
      {
        if ( a3 == 8 )
        {
          v34 = 12639424;
        }
        else if ( a3 == 9 )
        {
          v34 = 15780518;
        }
        else
        {
          v34 = 10789024;
          if ( a3 == 246 )
          {
            v34 = 15793151;
          }
        }
        v35 = bSetMagicColor((__int64)&v45, v61, a3, v34);
        goto LABEL_48;
      }
    }
    v35 = bSetMagicColor((__int64)&v45, v61, a3, *(_DWORD *)&a2);
    v4 = v35;
LABEL_48:
    v6 = v35;
    goto LABEL_49;
  }
  if ( v54 )
  {
    XDCOBJ::vUnlockNoNullSet(v51);
  }
  v51[0] = 0LL;
  PopThreadGuardedObject(v53);
  XDCOBJ::vUnlockNoNullSet(v51);
  PopThreadGuardedObject(v52);
  return 0LL;
}
