/*
 * XREFs of pProcessDfbSurfacesInternal
 * Callers:
 *     pProcessDfbSurfaces2
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1MLOCKOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bPrepareTrgDco@DEVLOCKOBJ@@QEAAHPEAVXDCOBJ@@@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     bMigrateSurfaceForConversion
 *     GreAcquireHmgrSemaphore
 *     vDynamicConvertNewSurfaceDCs
 */

struct _BASEOBJECT *__fastcall pProcessDfbSurfacesInternal(struct SURFACE *this, int a2)
{
  struct _BASEOBJECT *v2; // rbx
  struct _BASEOBJECT *v3; // rdi
  int v6; // eax
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 SessionState; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  _ERESOURCE **v16; // rcx
  int v17; // eax
  int v18; // eax
  struct _BASEOBJECT *v19; // [rsp+60h] [rbp-A0h] BYREF
  char v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+6Ch] [rbp-94h]
  _DWORD v22[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int128 v25; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-60h]
  int v27; // [rsp+A8h] [rbp-58h]
  char v28[80]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  int v31; // [rsp+150h] [rbp+50h] BYREF
  int v32; // [rsp+160h] [rbp+60h] BYREF

  v2 = (struct _BASEOBJECT *)*((_QWORD *)this + 70);
  v3 = 0LL;
  v31 = 0;
  W32GetSessionState(this);
  v6 = *((_DWORD *)this + 28);
  if ( (v6 & 0x80100000) == 0 )
  {
    v7 = *((_DWORD *)this + 29) & 1;
    if ( v7 || (v6 & 0x800) == 0 || *((_WORD *)this + 50) != 3 )
    {
      v19 = 0LL;
      v20 = 0;
      v21 = 0;
      if ( !v2 )
      {
        v22[0] = *((_DWORD *)this + 24);
        v22[1] = *((_DWORD *)this + 14);
        v22[2] = *((_DWORD *)this + 15);
        v22[3] = 0;
        v24 = 1LL;
        v23 = 0LL;
        if ( v7 )
        {
          v18 = 1;
          if ( (*((_WORD *)this + 51) & 0x800) != 0 )
          {
            v18 = 2049;
          }
          LODWORD(v24) = v18;
        }
        if ( !(unsigned int)SURFMEM::bCreateDIB(
                              (SURFMEM *)&v19,
                              (struct _DEVBITMAPINFO *)v22,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0LL,
                              0,
                              1,
                              0,
                              0) )
        {
          goto LABEL_28;
        }
        v11 = *((_QWORD *)this + 6);
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v28);
        v30 = 0LL;
        v25 = 0LL;
        v29 = 0LL;
        DEVLOCKOBJ::bPrepareTrgDco((DEVLOCKOBJ *)&v25, 0LL);
        v27 = 1;
        if ( (*(_DWORD *)(v11 + 40) & 1) != 0 )
        {
          SessionState = W32GetSessionState(v12);
          v15 = *(_QWORD *)(v11 + 48);
          v16 = *(_ERESOURCE ***)(SessionState + 88);
          *(_QWORD *)&v25 = v15;
          v26 = v11;
          if ( (_ERESOURCE *)v15 == &(*v16)[11] )
          {
            v27 |= 0x100000u;
            GreAcquireSemaphore<2,>(v16, v15, v14);
          }
          else
          {
            GreAcquireSemaphore<8,PDEVOBJ>(v11, v15, v14);
          }
        }
        GreAcquireHmgrSemaphore(v12);
        v17 = *((_DWORD *)this + 29);
        v2 = v19;
        v32 = 1;
        if ( (v17 & 1) != 0 )
        {
          *((_DWORD *)v19 + 28) |= 0x800u;
        }
        *((_QWORD *)v2 + 6) = *((_QWORD *)this + 6);
        MLOCKOBJ::~MLOCKOBJ((MLOCKOBJ *)&v32);
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v25);
      }
      if ( (unsigned int)bMigrateSurfaceForConversion(this, v2, (*((_DWORD *)v2 + 29) >> 13) & 1, &v31) )
      {
        if ( v31 && a2 )
        {
          vDynamicConvertNewSurfaceDCs(*((_QWORD *)this + 6), (__int64)this);
        }
        if ( v19 )
        {
          v20 |= 1u;
        }
        v3 = v2;
LABEL_11:
        SURFMEM::~SURFMEM(&v19);
        return v3;
      }
LABEL_28:
      if ( (*((_DWORD *)this + 29) & 1) != 0 )
      {
        vCleanupRedirectionSurface(this, 0LL, v8, v9);
      }
      goto LABEL_11;
    }
  }
  return 0LL;
}
