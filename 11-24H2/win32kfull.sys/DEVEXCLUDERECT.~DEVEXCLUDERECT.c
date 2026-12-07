/*
 * XREFs of ??1DEVEXCLUDERECT@@QEAA@XZ
 * Callers:
 *     ?GrepDrawEscape@@YAHAEAVXDCOBJ@@HAEBV?$umptr_r@D@@@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?SpSaveScreenBits@@YA_KPEAU_SURFOBJ@@K_KPEAU_RECTL@@@Z
 * Callees:
 *     ??1BMPDEVOPEN@@QEAA@XZ
 *     ??1REDIROPEN@@QEAA@XZ
 *     ?bBmpUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?bUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     vSpUnTearDownSprites
 */

void __fastcall DEVEXCLUDERECT::~DEVEXCLUDERECT(DEVEXCLUDERECT *this, int a2)
{
  unsigned int v2; // ebx
  __int64 *v4; // rsi
  __int64 SessionState; // rax
  __int64 v6; // rdx
  struct SURFACE *v7; // rcx
  __int64 *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  struct SURFACE *v11; // rcx
  char *v12; // rsi
  __int64 v13; // rdi
  int v14; // edx
  struct SURFACE *v15; // [rsp+30h] [rbp+8h] BYREF
  struct SURFACE *v16; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *(_DWORD *)this )
  {
    v4 = (__int64 *)*((_QWORD *)this + 4);
    v16 = 0LL;
    SessionState = W32GetSessionState((_DWORD)this, a2);
    if ( v4 )
    {
      v6 = *v4;
      if ( (*(_DWORD *)(*v4 + 36) & 0x4000) != 0 )
      {
        v7 = *(struct SURFACE **)(*(_QWORD *)(SessionState + 96) + 4728LL);
        if ( *(struct SURFACE **)(v6 + 48) == v7 )
        {
          v7 = *(struct SURFACE **)(v6 + 496);
          v16 = v7;
          if ( v7 )
          {
            bUndoMakeOpaque(v7, v6);
          }
        }
      }
    }
    v8 = (__int64 *)*((_QWORD *)this + 4);
    v15 = 0LL;
    v9 = W32GetSessionState((_DWORD)v7, v6);
    if ( v8 )
    {
      v10 = *v8;
      if ( (*(_DWORD *)(*v8 + 36) & 0x4000) != 0 && *(_QWORD *)(v10 + 48) == *(_QWORD *)(*(_QWORD *)(v9 + 96) + 8LL) )
      {
        v11 = *(struct SURFACE **)(v10 + 496);
        v15 = v11;
        if ( v11 )
        {
          bBmpUndoMakeOpaque(v11, v10);
        }
      }
    }
    v12 = (char *)this + 16;
    v13 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v13 + 140) )
    {
      do
      {
        vSpUnTearDownSprites(*(_QWORD *)(*(_QWORD *)(v13 + 144) + 8LL * v2++), (__int64)v12, 0);
      }
      while ( v2 < *(_DWORD *)(v13 + 140) );
    }
    else
    {
      vSpUnTearDownSprites(v13, (__int64)v12, 0);
    }
    BMPDEVOPEN::~BMPDEVOPEN(&v15, v14);
    REDIROPEN::~REDIROPEN(&v16);
  }
}
