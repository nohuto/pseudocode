/*
 * XREFs of MagpDestroyLensContext
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     ChangeComposableCursor
 *     ChangeCursorSynchronization
 *     DwmAsyncMagnDestroy
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     MagpFindThreadContext
 */

void __fastcall MagpDestroyLensContext(_QWORD *a1, __int64 a2)
{
  struct _MAG_THREAD_CONTEXT *ThreadContext; // rax
  struct tagWND *v3; // r8
  struct _MAG_THREAD_CONTEXT *v4; // rdi
  struct _MAG_LENS_CONTEXT *LensContext; // rax
  __int64 v6; // rdx
  struct _MAG_LENS_CONTEXT *v7; // rbx
  __int64 v8; // rcx
  struct _MAG_LENS_CONTEXT **v9; // rax
  int v10; // eax
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 **v13; // rax
  __int64 v14; // rsi
  void *v15; // rax
  void *v16; // rcx
  void *v17; // rcx

  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v4 = ThreadContext;
  if ( ThreadContext )
  {
    LensContext = MagpFindLensContext(ThreadContext, v3);
    v7 = LensContext;
    if ( LensContext )
    {
      v8 = *(_QWORD *)LensContext;
      if ( *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)LensContext + 8LL) != LensContext
        || (v9 = (struct _MAG_LENS_CONTEXT **)*((_QWORD *)LensContext + 1), *v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = (struct _MAG_LENS_CONTEXT *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      v10 = *((_DWORD *)v7 + 4);
      if ( (v10 & 0x40) != 0 )
      {
        if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
        {
          ChangeCursorSynchronization(0LL);
        }
        else
        {
          ChangeComposableCursor(0LL);
        }
        *((_DWORD *)v7 + 4) &= ~0x40u;
        v10 = *((_DWORD *)v7 + 4);
      }
      if ( (v10 & 0x20) == 0 )
      {
        v11 = *((_QWORD *)v4 + 2);
        v12 = (_QWORD *)*((_QWORD *)v7 + 3);
        v13 = *(__int64 ***)(*(_QWORD *)(v11 + 496) + 8LL);
        v14 = **v13;
        if ( v12 )
        {
          v12 = (_QWORD *)*v12;
        }
        v15 = (void *)ReferenceDwmApiPort(*v13, v6);
        DwmAsyncMagnDestroy(v15, (__int64)v12, v14);
      }
      if ( (unsigned __int64)(*((_QWORD *)v7 + 3) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        HMAssignmentUnlock((__int64)v7 + 24);
      }
      v16 = (void *)*((_QWORD *)v7 + 29);
      if ( v16 )
      {
        Win32FreePool(v16);
      }
      v17 = (void *)*((_QWORD *)v7 + 32);
      if ( v17 )
      {
        Win32FreePool(v17);
      }
      Win32FreePool(v7);
    }
  }
}
