/*
 * XREFs of ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 * Callers:
 *     bDeleteBrush
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     bDeleteSurface
 *     GreDeleteFastMutex
 */

void __fastcall BRUSH::vDeleteIcmDIBs(BRUSH *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  struct Gre::Base::SESSION_GLOBALS *v5; // rdi
  __int64 v6; // rsi
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _BYTE v11[32]; // [rsp+20h] [rbp-38h] BYREF
  SURFACE *v12; // [rsp+40h] [rbp-18h]

  v4 = *((_QWORD *)this + 11);
  v5 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(this, a2, a3, a4) + 88);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v5 + 1456LL));
  if ( v4 )
  {
    do
    {
      v6 = *(_QWORD *)(v4 + 16);
      v7 = 0;
      SURFREF::SURFREF((SURFREF *)v11, *(struct HOBJ__ **)(v4 + 8), v5);
      if ( v12 )
      {
        SURFACE::vDec_cRef(v12, v8, v9, v10);
        v7 = 1;
      }
      SURFREF::~SURFREF((SURFREF *)v11);
      if ( v7 )
      {
        bDeleteSurface(*(_QWORD *)(v4 + 8));
      }
      GreDeleteFastMutex((char *)v4);
      v4 = v6;
    }
    while ( v6 );
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v5 + 1456LL));
}
