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
  int v24; // edx
  int v25; // ecx
  __int64 v26; // rbx
  __int64 v27; // rbp
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  struct _LUID *v35; // r14
  struct _LUID *v36; // rcx
  struct _LUID v37; // rax
  char v38; // al
  __int64 v39; // rcx
  struct _GRETHREAD *v40; // rax
  __int64 v43; // r14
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
        v27 = *(_QWORD *)(v23 + 152);
        v28 = v23 + 88;
        if ( v23 != -88 )
        {
          GreAcquirePushLockShared(v23 + 88);
        }
        v26 = v16;
        if ( !*(_DWORD *)(*(_QWORD *)(W32GetSessionState(v25, v24) + 96) + 92LL)
          || (v29 = *(_QWORD *)(v27 + 184)) == 0
          || (*(_DWORD *)(v29 + 92) & 1) == 0
          || (unsigned int)UserIsRemoteConnection() && !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v31, v30) )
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
        v32 = *(_QWORD *)(v27 + 192);
        if ( v32 )
        {
          v33 = *(_QWORD *)(v27 + 184);
          if ( v33 && (*(_DWORD *)(v33 + 92) & 1) != 0 )
          {
            v34 = *(_QWORD *)(v33 + 552);
            v35 = (struct _LUID *)(v27 + 200);
          }
          else
          {
            v35 = (struct _LUID *)(v27 + 200);
            v34 = *(_QWORD *)(v27 + 200);
          }
          v26 = v16;
          if ( (*a5 & 4) != 0 && (*(_DWORD *)(v27 + 244) & 0x100) == 0 && v34 != *a3 )
          {
            goto LABEL_52;
          }
          *a2 = v32;
          *a4 = *(_DWORD *)(v27 + 208);
          *a5 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v27);
          v36 = *(struct _LUID **)(v27 + 184);
          if ( v36 && (v36[11].HighPart & 1) != 0 )
          {
            v35 = v36 + 69;
          }
          v37 = *v35;
        }
        else
        {
          v26 = v16;
          v43 = *(_QWORD *)(v27 + 184);
          if ( (*a5 & 4) != 0 && (*(_DWORD *)(v43 + 92) & 0x400) == 0 && *(_QWORD *)(v43 + 552) != *a3 )
          {
LABEL_52:
            v10 = -1071775484;
            goto LABEL_34;
          }
          *a2 = *(_QWORD *)(v43 + 544);
          *a4 = 87;
          *a5 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v27);
          v37 = *(struct _LUID *)(v43 + 552);
        }
        *a3 = v37;
        v38 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v27);
        v39 = *(unsigned int *)(*(_QWORD *)(v27 + 184) + 68LL);
        if ( (v38 & 2) != 0 )
        {
          v39 |= 0x8000000000000000uLL;
        }
        v10 = 0;
        *a6 = v39;
LABEL_34:
        if ( v28 )
        {
          GreReleasePushLockShared(v28);
LABEL_36:
          DEC_SHARE_REF_CNT(v26);
          goto LABEL_37;
        }
        goto LABEL_14;
      }
    }
  }
  v26 = v16;
  v10 = -1073741811;
LABEL_14:
  if ( v26 )
  {
    goto LABEL_36;
  }
LABEL_37:
  EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v12);
  v40 = GreGetCurrentThreadCrossSessionCheck();
  if ( v40 )
  {
    if ( (*((_BYTE *)v40 + 15))-- == 1 )
    {
      *(_QWORD *)v40 &= ~0x80uLL;
    }
    if ( !*(_QWORD *)v40 )
    {
      GrepOnAllLocksReleased();
    }
  }
  GreReleaseSemaphoreSharedInternal(v12);
  return v10;
}
