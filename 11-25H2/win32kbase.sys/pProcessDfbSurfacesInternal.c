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

struct _BASEOBJECT *__fastcall pProcessDfbSurfacesInternal(struct SURFACE *this, __int64 a2, __int64 a3, __int64 a4)
{
  struct _BASEOBJECT *v4; // rbx
  struct _BASEOBJECT *v5; // rdi
  int v6; // r14d
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 SessionState; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  _ERESOURCE **v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  struct _BASEOBJECT *v33; // [rsp+60h] [rbp-A0h] BYREF
  char v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+6Ch] [rbp-94h]
  _DWORD v36[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  __int128 v39; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  char v42[80]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  int v45; // [rsp+150h] [rbp+50h] BYREF
  int v46; // [rsp+160h] [rbp+60h] BYREF

  v4 = (struct _BASEOBJECT *)*((_QWORD *)this + 70);
  v5 = 0LL;
  v45 = 0;
  v6 = a2;
  W32GetSessionState(this, a2, a3, a4);
  v8 = *((_DWORD *)this + 28);
  if ( (v8 & 0x80100000) == 0 )
  {
    v9 = *((_DWORD *)this + 29) & 1;
    if ( v9 || (v8 & 0x800) == 0 || *((_WORD *)this + 50) != 3 )
    {
      v33 = 0LL;
      v34 = 0;
      v35 = 0;
      if ( !v4 )
      {
        v36[0] = *((_DWORD *)this + 24);
        v36[1] = *((_DWORD *)this + 14);
        v36[2] = *((_DWORD *)this + 15);
        v36[3] = 0;
        v38 = 1LL;
        v37 = 0LL;
        if ( v9 )
        {
          v32 = 1;
          if ( (*((_WORD *)this + 51) & 0x800) != 0 )
          {
            v32 = 2049;
          }
          LODWORD(v38) = v32;
        }
        if ( !(unsigned int)SURFMEM::bCreateDIB(
                              (SURFMEM *)&v33,
                              (struct _DEVBITMAPINFO *)v36,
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
        v14 = *((_QWORD *)this + 6);
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v42, v10, v11, v12);
        v44 = 0LL;
        v39 = 0LL;
        v43 = 0LL;
        DEVLOCKOBJ::bPrepareTrgDco((DEVLOCKOBJ *)&v39, 0LL, v15, v16);
        v41 = 1;
        if ( (*(_DWORD *)(v14 + 40) & 1) != 0 )
        {
          SessionState = W32GetSessionState(v18, v17, v19, v20);
          v23 = *(_QWORD *)(v14 + 48);
          v24 = *(_ERESOURCE ***)(SessionState + 88);
          *(_QWORD *)&v39 = v23;
          v40 = v14;
          if ( (_ERESOURCE *)v23 == &(*v24)[11] )
          {
            v41 |= 0x100000u;
            GreAcquireSemaphore<2,>(v24, v23, v22);
          }
          else
          {
            GreAcquireSemaphore<8,PDEVOBJ>(v14, v23, v22);
          }
        }
        GreAcquireHmgrSemaphore(v18, v17, v19, v20);
        v28 = *((_DWORD *)this + 29);
        v4 = v33;
        v46 = 1;
        if ( (v28 & 1) != 0 )
        {
          *((_DWORD *)v33 + 28) |= 0x800u;
        }
        *((_QWORD *)v4 + 6) = *((_QWORD *)this + 6);
        MLOCKOBJ::~MLOCKOBJ((MLOCKOBJ *)&v46, v25, v26, v27);
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v39, v29, v30, v31);
      }
      if ( (unsigned int)bMigrateSurfaceForConversion(this, v4, (*((_DWORD *)v4 + 29) >> 13) & 1, &v45) )
      {
        if ( v45 && v6 )
        {
          vDynamicConvertNewSurfaceDCs(*((_QWORD *)this + 6), (__int64)this);
        }
        if ( v33 )
        {
          v34 |= 1u;
        }
        v5 = v4;
LABEL_11:
        SURFMEM::~SURFMEM(&v33, v10, v11, v12);
        return v5;
      }
LABEL_28:
      if ( (*((_DWORD *)this + 29) & 1) != 0 )
      {
        vCleanupRedirectionSurface(this, 0LL, v11, v12);
      }
      goto LABEL_11;
    }
  }
  return 0LL;
}
