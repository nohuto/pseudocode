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

HPALETTE __fastcall GrepSelectPalette(struct XDCOBJ *a1, _ERESOURCE *a2, int a3)
{
  _ERESOURCE **v6; // r15
  _ERESOURCE *v7; // rdi
  struct _GRETHREAD *v8; // rax
  struct _GRETHREAD *v9; // rbx
  __int64 v10; // rcx
  char v11; // cl
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  bool v15; // zf
  __int64 v16; // rbx
  HPALETTE v17; // rbp
  __int64 SessionState; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  struct _GRETHREAD *v21; // rax
  struct _GRETHREAD *v23; // rax
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r8
  unsigned __int64 v30; // rdx
  int v31; // r8d
  int v32; // eax
  __int64 CurrentProcessWin32Process; // rax
  _ERESOURCE *v34[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v35; // [rsp+70h] [rbp+8h] BYREF
  __int64 v36; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v7 = *v6 + 3;
  GreAcquireSemaphoreInternal(v7);
  v8 = GreGetCurrentThreadCrossSessionCheck();
  v9 = v8;
  if ( v8 )
  {
    v10 = *(_QWORD *)v8;
    if ( (*(_QWORD *)v8 & 0xFFFFFFFFFFFFE000uLL) != 0 && (v10 & 0x2000) == 0 )
    {
      v30 = 0LL;
      v31 = 37;
      do
      {
        v32 = v30;
        if ( !_bittest64(&v10, v30) )
        {
          v32 = v31;
        }
        ++v30;
        v31 = v32;
      }
      while ( v30 < 0x40 );
      if ( v32 > 13 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v30);
      }
    }
    v11 = *((_BYTE *)v9 + 21);
    *((_BYTE *)v9 + 21) = v11 + 1;
    if ( !v11 )
    {
      *(_QWORD *)v9 |= 0x2000uLL;
    }
  }
  v12 = HmgShareLockCheck((__int64)a2, 8);
  v15 = *(_QWORD *)a1 == 0LL;
  v16 = v12;
  v35 = v12;
  if ( !v15 )
  {
    if ( !v12 )
    {
      goto LABEL_19;
    }
    if ( (*(_DWORD *)(v12 + 24) & 0x100) != 0 )
    {
      if ( !a3 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
        if ( CurrentProcessWin32Process )
        {
          v13 = -*(_QWORD *)CurrentProcessWin32Process;
          CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        v6[458] = (_ERESOURCE *)CurrentProcessWin32Process;
        v6[457] = a2;
      }
      v17 = *(HPALETTE *)(*(_QWORD *)a1 + 80LL);
      if ( v17 == (HPALETTE)a2 )
      {
        SessionState = W32GetSessionState(v13);
        HmgDecrementShareReferenceCountExFastOpt(
          *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88),
          (struct _BASEOBJECT *)v16,
          0LL);
        if ( !v7 )
        {
          return v17;
        }
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(v19, &LockRelease, v20, v7, L"Palette");
        }
LABEL_12:
        v21 = GreGetCurrentThreadCrossSessionCheck();
        if ( v21 )
        {
          v15 = (*((_BYTE *)v21 + 21))-- == 1;
          if ( v15 )
          {
            *(_QWORD *)v21 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v7);
        return v17;
      }
      v36 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
      if ( v16 == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v13) + 88) + 3768LL)
        || (v24 = *(_QWORD *)(*(_QWORD *)a1 + 48LL), *(_QWORD *)(v16 + 48) == v24) )
      {
LABEL_28:
        SEMOBJ<20>::SEMOBJ<20>(v34);
        XEPALOBJ::vRemoveFromList((XEPALOBJ *)&v36, a1);
        *(_QWORD *)(*(_QWORD *)a1 + 80LL) = a2;
        *(_QWORD *)(*(_QWORD *)a1 + 88LL) = v16;
        v25 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
        *(_DWORD *)(v25 + 152) |= 0xFu;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL)
          && v16 != *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v25) + 88) + 3768LL) )
        {
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 176LL) = a2;
        }
        XEPALOBJ::vAddToList((XEPALOBJ *)&v35, a1);
        SEMOBJ<20>::vUnlock(v34, v26, v27);
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v16, 0LL);
        if ( !v7 )
        {
          return v17;
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v7, v28);
        goto LABEL_12;
      }
      if ( !*(_DWORD *)(v16 + 56) )
      {
        XEPALOBJ::vMakeNoXlate((XEPALOBJ *)&v35);
        *(_QWORD *)(v16 + 48) = v24;
        goto LABEL_28;
      }
      HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v16, 0LL);
      if ( v7 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v7, v29);
LABEL_21:
        v23 = GreGetCurrentThreadCrossSessionCheck();
        if ( v23 )
        {
          v15 = (*((_BYTE *)v23 + 21))-- == 1;
          if ( v15 )
          {
            *(_QWORD *)v23 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v7);
        return 0LL;
      }
      return 0LL;
    }
  }
  if ( v12 )
  {
    HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v12, 0LL);
  }
LABEL_19:
  if ( v7 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v13, &LockRelease, v14, v7, L"Palette");
    }
    goto LABEL_21;
  }
  return 0LL;
}
