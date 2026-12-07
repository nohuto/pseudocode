/*
 * XREFs of GreAddBitmapD3DDirtyRgn
 * Callers:
 *     DxgkEngAddRedirBitmapD3DDirtyRgn
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     DwmAsyncDirtySprite
 *     GreAddLogicalSurfaceToDirtyQueue
 *     IsDwmActive
 */

__int64 __fastcall GreAddBitmapD3DDirtyRgn(Gre::Base *a1, unsigned int a2, struct tagRECT *a3)
{
  unsigned int v3; // r12d
  int v5; // r15d
  __int64 result; // rax
  Gre::Base *v7; // rcx
  __int64 v8; // r13
  Gre::Base *v9; // rcx
  Gre::Base *v10; // rcx
  __int64 v11; // rdi
  struct Gre::Base::SESSION_GLOBALS *v12; // rsi
  __int64 v13; // rbx
  _QWORD *v14; // rax
  Gre::Base *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  struct DWMSPRITE *v18; // rbx
  __int64 v19; // rbp
  __int64 v20; // r14
  struct DWMSPRITE *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // esi
  unsigned int v29; // ebx
  void *v30; // rax
  __int64 v31; // r8
  struct tagRECT *v32; // rbx
  __int64 v33; // r15
  _QWORD Buffer[9]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v37; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  LODWORD(v37) = 0;
  v5 = 0;
  result = IsDwmActive(a1);
  if ( (_DWORD)result )
  {
    v8 = *(_QWORD *)Gre::Base::Globals(v7);
    GreAcquireSemaphoreSharedInternal(v8 + 520);
    GrepAcquireLockValidate<7>();
    if ( IsDwmActive(v9) )
    {
      Buffer[1] = 0LL;
      v11 = 0LL;
      Buffer[0] = a1;
      v12 = Gre::Base::Globals(v10);
      v13 = *((_QWORD *)v12 + 17) + 72LL;
      if ( *((_QWORD *)v12 + 17) != -72LL )
      {
        GreAcquirePushLockExclusive(v13);
      }
      v14 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v12 + 17), Buffer);
      if ( v14 )
      {
        v11 = v14[1];
      }
      if ( v13 )
      {
        GreReleasePushLockExclusive(v13);
      }
      Gre::Base::Globals(v15);
      if ( v11 )
      {
        LOBYTE(v16) = 15;
        v17 = HmgShareLockCheck(v11, v16);
        v18 = (struct DWMSPRITE *)v17;
        if ( v17 )
        {
          v19 = v17 + 88;
          if ( v17 != -88 )
          {
            GreAcquirePushLockExclusive(v17 + 88);
          }
          v20 = *((_QWORD *)v18 + 19);
          if ( v20 != -256 )
          {
            GreAcquirePushLockExclusive(v20 + 256);
          }
          v21 = v18;
          if ( (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap((SFMLOGICALSURFACE *)v20) )
          {
            if ( a2 )
            {
              v32 = a3;
              v33 = a2;
              do
              {
                vSpUpdateDirtyRgn(v21, (struct SFMLOGICALSURFACE *)v20, 0LL, v32++, (unsigned int *)&v37, 0);
                --v33;
              }
              while ( v33 );
              v3 = v37;
            }
            v5 = 1;
          }
          if ( v20 != -256 )
          {
            GreReleasePushLockExclusive(v20 + 256);
          }
          if ( v5 )
          {
            v22 = *(_QWORD *)(v20 + 184);
            if ( v22 )
            {
              v23 = *(_QWORD *)(v22 + 8);
            }
            else
            {
              v23 = 0LL;
            }
            v37 = *(_QWORD *)v21;
            v28 = v3 & 0xFFFFFFFE;
            if ( !(unsigned int)SFMLOGICALSURFACE::bDeviceBitmap((SFMLOGICALSURFACE *)v20) )
            {
              v28 = v3;
            }
            v29 = v28;
            if ( (v28 & 1) != 0 && bShouldUseSfmTokenArray(*(_DWORD *)(v20 + 252)) )
            {
              GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)v20, 1u, v23);
              v29 = v28 & 0xFFFFFFFE;
            }
            if ( v29 )
            {
              v30 = (void *)UserReferenceDwmApiPort(v25, v24, v26, v27);
              DwmAsyncDirtySprite(v30, v37, v31, v29, v23);
            }
          }
          if ( v19 )
          {
            GreReleasePushLockExclusive(v19);
          }
          if ( v21 )
          {
            DEC_SHARE_REF_CNT((__int64)v21);
          }
        }
      }
    }
    return GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v8 + 520);
  }
  return result;
}
