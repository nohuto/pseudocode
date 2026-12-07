/*
 * XREFs of ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     GreSelectPalette
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vMakeNoXlate@XEPALOBJ@@QEAAXXZ
 *     ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     EtwTraceGreLockReleaseSemaphore
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

HPALETTE __fastcall GrepSelectPalette(struct XDCOBJ *a1, _ERESOURCE *a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  _ERESOURCE **v7; // r15
  _ERESOURCE *v8; // rdi
  struct _GRETHREAD *v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  struct _GRETHREAD *v13; // rbx
  __int64 v14; // rcx
  char v15; // cl
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  bool v21; // zf
  __int64 v22; // rbx
  HPALETTE v23; // rbp
  __int64 SessionState; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  struct _GRETHREAD *v27; // rax
  struct _GRETHREAD *v29; // rax
  __int64 v30; // r15
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // r8
  int v39; // eax
  __int64 CurrentProcessWin32Process; // rax
  _ERESOURCE *v41[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v42; // [rsp+70h] [rbp+8h] BYREF
  __int64 v43; // [rsp+88h] [rbp+20h] BYREF

  v4 = a3;
  v7 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v8 = *v7 + 3;
  GreAcquireSemaphoreInternal(v8);
  v9 = GreGetCurrentThreadCrossSessionCheck();
  v13 = v9;
  if ( v9 )
  {
    v14 = *(_QWORD *)v9;
    if ( (*(_QWORD *)v9 & 0xFFFFFFFFFFFFE000uLL) != 0 && (v14 & 0x2000) == 0 )
    {
      v10 = 0LL;
      LODWORD(v11) = 37;
      do
      {
        v39 = v10;
        if ( !_bittest64(&v14, v10) )
        {
          v39 = v11;
        }
        ++v10;
        v11 = (unsigned int)v39;
      }
      while ( v10 < 0x40 );
      if ( v39 > 13 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v10, (unsigned int)v39);
      }
    }
    v15 = *((_BYTE *)v13 + 21);
    *((_BYTE *)v13 + 21) = v15 + 1;
    if ( !v15 )
    {
      *(_QWORD *)v13 |= 0x2000uLL;
    }
  }
  LOBYTE(v10) = 8;
  v16 = HmgShareLockCheck((__int64)a2, v10, v11, v12);
  v21 = *(_QWORD *)a1 == 0LL;
  v22 = v16;
  v42 = v16;
  if ( !v21 )
  {
    if ( !v16 )
    {
      goto LABEL_19;
    }
    if ( (*(_DWORD *)(v16 + 24) & 0x100) != 0 )
    {
      if ( !v4 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18);
        if ( CurrentProcessWin32Process )
        {
          v18 = -*(_QWORD *)CurrentProcessWin32Process;
          v17 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v17;
        }
        v7[458] = (_ERESOURCE *)CurrentProcessWin32Process;
        v7[457] = a2;
      }
      v23 = *(HPALETTE *)(*(_QWORD *)a1 + 80LL);
      if ( v23 == (HPALETTE)a2 )
      {
        SessionState = W32GetSessionState(v18, v17, v19, v20);
        HmgDecrementShareReferenceCountExFastOpt(
          *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88),
          (struct _BASEOBJECT *)v22,
          0LL);
        if ( !v8 )
        {
          return v23;
        }
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(v25, &LockRelease, v26, v8, L"Palette");
        }
LABEL_12:
        v27 = GreGetCurrentThreadCrossSessionCheck();
        if ( v27 )
        {
          v21 = (*((_BYTE *)v27 + 21))-- == 1;
          if ( v21 )
          {
            *(_QWORD *)v27 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v8);
        return v23;
      }
      v43 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
      if ( v22 == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v18, v17, v19, v20) + 88) + 3768LL)
        || (v30 = *(_QWORD *)(*(_QWORD *)a1 + 48LL), *(_QWORD *)(v22 + 48) == v30) )
      {
LABEL_28:
        SEMOBJ<20>::SEMOBJ<20>(v41);
        XEPALOBJ::vRemoveFromList((XEPALOBJ *)&v43, a1);
        *(_QWORD *)(*(_QWORD *)a1 + 80LL) = a2;
        *(_QWORD *)(*(_QWORD *)a1 + 88LL) = v22;
        v34 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
        *(_DWORD *)(v34 + 152) |= 0xFu;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL)
          && v22 != *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v34, v31, v32, v33) + 88) + 3768LL) )
        {
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 176LL) = a2;
        }
        XEPALOBJ::vAddToList((XEPALOBJ *)&v42, a1);
        SEMOBJ<20>::vUnlock(v41, v35, v36);
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v22, 0LL);
        if ( !v8 )
        {
          return v23;
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v8, v37);
        goto LABEL_12;
      }
      if ( !*(_DWORD *)(v22 + 56) )
      {
        XEPALOBJ::vMakeNoXlate((XEPALOBJ *)&v42);
        *(_QWORD *)(v22 + 48) = v30;
        goto LABEL_28;
      }
      HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v22, 0LL);
      if ( v8 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v8, v38);
LABEL_21:
        v29 = GreGetCurrentThreadCrossSessionCheck();
        if ( v29 )
        {
          v21 = (*((_BYTE *)v29 + 21))-- == 1;
          if ( v21 )
          {
            *(_QWORD *)v29 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v8);
        return 0LL;
      }
      return 0LL;
    }
  }
  if ( v16 )
  {
    HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v16, 0LL);
  }
LABEL_19:
  if ( v8 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v18, &LockRelease, v19, v8, L"Palette");
    }
    goto LABEL_21;
  }
  return 0LL;
}
