/*
 * XREFs of GreGetDxSharedSurface
 * Callers:
 *     ?GetRenderAdapterLuidForWindow@@YA_NPEAUHWND__@@PEAU_LUID@@@Z
 *     CreateOrGetRedirectionBitmap
 *     DxgkEngGetRedirBitmapSharedHandle
 *     NtUserHwndQueryRedirectionInfo
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreGetDxSharedSurface(
        Gre::Base *a1,
        _QWORD *a2,
        struct _LUID *a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  unsigned int v10; // ebp
  Gre::Base *v11; // rcx
  __int64 v12; // r13
  Gre::Base *v13; // rcx
  __int64 v14; // rdx
  Gre::Base *v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rsi
  struct Gre::Base::SESSION_GLOBALS *v18; // rbp
  __int64 v19; // rbx
  _QWORD *v20; // rax
  Gre::Base *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rbp
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  struct _LUID *v34; // r14
  struct _LUID *v35; // rcx
  struct _LUID v36; // rax
  char v37; // al
  __int64 v38; // rcx
  struct _GRETHREAD *v39; // rax
  __int64 v42; // r14
  _QWORD Buffer[10]; // [rsp+28h] [rbp-50h] BYREF

  v10 = -1071775733;
  if ( !*((_QWORD *)Gre::Base::Globals(a1) + 17) )
  {
    return v10;
  }
  v12 = *(_QWORD *)Gre::Base::Globals(v11) + 520LL;
  GreAcquireSemaphoreSharedInternal(v12);
  GrepAcquireLockValidate<7>();
  if ( !*((_QWORD *)Gre::Base::Globals(v13) + 17) || (unsigned int)UserIsWindowWithNoRedirectionBitmap((__int64)a1, v14) )
  {
    goto LABEL_37;
  }
  v16 = 0LL;
  if ( a1 )
  {
    Buffer[1] = 0LL;
    v17 = 0LL;
    Buffer[0] = a1;
    v18 = Gre::Base::Globals(v15);
    v19 = *((_QWORD *)v18 + 17) + 72LL;
    if ( *((_QWORD *)v18 + 17) != -72LL )
    {
      GreAcquirePushLockExclusive(v19);
    }
    v20 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v18 + 17), Buffer);
    if ( v20 )
    {
      v17 = v20[1];
    }
    if ( v19 )
    {
      GreReleasePushLockExclusive(v19);
    }
    if ( v17 )
    {
      Gre::Base::Globals(v21);
      LOBYTE(v22) = 15;
      v23 = HmgShareLockCheck(v17, v22);
      v16 = v23;
      if ( v23 )
      {
        v26 = *(_QWORD *)(v23 + 152);
        v27 = v23 + 88;
        if ( v23 != -88 )
        {
          GreAcquirePushLockShared(v23 + 88);
        }
        v25 = v16;
        if ( !*(_DWORD *)(*(_QWORD *)(W32GetSessionState(v24) + 96) + 92LL)
          || (v28 = *(_QWORD *)(v26 + 184)) == 0
          || (*(_DWORD *)(v28 + 92) & 1) == 0
          || (unsigned int)UserIsRemoteConnection() && !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v30, v29) )
        {
          *a2 = 0LL;
          v10 = -1073741822;
          *a4 = 87;
          *a5 = 1;
          *a6 = 0LL;
          a3->LowPart = 0;
          a3->HighPart = 0;
          goto LABEL_34;
        }
        v31 = *(_QWORD *)(v26 + 192);
        if ( v31 )
        {
          v32 = *(_QWORD *)(v26 + 184);
          if ( v32 && (*(_DWORD *)(v32 + 92) & 1) != 0 )
          {
            v33 = *(_QWORD *)(v32 + 552);
            v34 = (struct _LUID *)(v26 + 200);
          }
          else
          {
            v34 = (struct _LUID *)(v26 + 200);
            v33 = *(_QWORD *)(v26 + 200);
          }
          v25 = v16;
          if ( (*a5 & 4) != 0 && (*(_DWORD *)(v26 + 244) & 0x100) == 0 && v33 != *a3 )
          {
            goto LABEL_52;
          }
          *a2 = v31;
          *a4 = *(_DWORD *)(v26 + 208);
          *a5 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v26);
          v35 = *(struct _LUID **)(v26 + 184);
          if ( v35 && (v35[11].HighPart & 1) != 0 )
          {
            v34 = v35 + 69;
          }
          v36 = *v34;
        }
        else
        {
          v25 = v16;
          v42 = *(_QWORD *)(v26 + 184);
          if ( (*a5 & 4) != 0 && (*(_DWORD *)(v42 + 92) & 0x400) == 0 && *(_QWORD *)(v42 + 552) != *a3 )
          {
LABEL_52:
            v10 = -1071775484;
            goto LABEL_34;
          }
          *a2 = *(_QWORD *)(v42 + 544);
          *a4 = 87;
          *a5 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v26);
          v36 = *(struct _LUID *)(v42 + 552);
        }
        *a3 = v36;
        v37 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v26);
        v38 = *(unsigned int *)(*(_QWORD *)(v26 + 184) + 68LL);
        if ( (v37 & 2) != 0 )
        {
          v38 |= 0x8000000000000000uLL;
        }
        v10 = 0;
        *a6 = v38;
LABEL_34:
        if ( v27 )
        {
          GreReleasePushLockShared(v27);
LABEL_36:
          DEC_SHARE_REF_CNT(v25);
          goto LABEL_37;
        }
        goto LABEL_14;
      }
    }
  }
  v25 = v16;
  v10 = -1073741811;
LABEL_14:
  if ( v25 )
  {
    goto LABEL_36;
  }
LABEL_37:
  EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v12);
  v39 = GreGetCurrentThreadCrossSessionCheck();
  if ( v39 )
  {
    if ( (*((_BYTE *)v39 + 15))-- == 1 )
    {
      *(_QWORD *)v39 &= ~0x80uLL;
    }
    if ( !*(_QWORD *)v39 )
    {
      GrepOnAllLocksReleased();
    }
  }
  GreReleaseSemaphoreSharedInternal(v12);
  return v10;
}
