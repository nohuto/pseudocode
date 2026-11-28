/*
 * XREFs of ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180259B10
 * Callers:
 *     ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180258F00 (-OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x18025A814 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802599D8 (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeRegion(CCrossSlideGestureProvider *this)
{
  _QWORD *v1; // rdi
  int v3; // r8d
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF

  v1 = (_QWORD *)((char *)this + 184);
  if ( *((_QWORD *)this + 23) )
  {
    return 1;
  }
  else
  {
    v3 = CCrossSlideGestureProvider::_InitializeManipulationManager(this);
    if ( v3 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 21) + 64LL))(
             *((_QWORD *)this + 21),
             0LL,
             *((_QWORD *)this + 22),
             &GUID_28b85a3d_60a0_48bd_9ba1_5ce8d9ea3a6d,
             v1);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v1 + 176LL))(
               *v1,
               *((_DWORD *)this + 84) != 0 ? 4 : 2,
               (unsigned int)v4);
        v3 = v5;
        if ( v5 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v1 + 192LL))(
                 *v1,
                 (unsigned int)(*((_DWORD *)this + 84) != 0) + 1,
                 (unsigned int)v5);
          v3 = v6;
          if ( v6 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v1 + 184LL))(
                   *v1,
                   *((_DWORD *)this + 84) != 0 ? 16 : 8,
                   (unsigned int)v6);
            if ( v3 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v1 + 200LL))(
                     *v1,
                     *((_QWORD *)this + 22),
                     ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                     (char *)this + 192);
              v3 = v7;
              if ( v7 >= 0 )
              {
                v8 = *v1;
                v12 = 0LL;
                v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v8 + 96LL))(
                       v8,
                       &v12,
                       (unsigned int)v7);
                v3 = v9;
                if ( v9 >= 0 )
                  return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v1 + 24LL))(
                                         *v1,
                                         v10,
                                         (unsigned int)v9);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
