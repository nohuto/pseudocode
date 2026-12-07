/*
 * XREFs of ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 * Callers:
 *     GreCreatePatternBrushInternal
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall hbmCreateClone(struct SURFACE *a1, int a2, int a3)
{
  int v3; // eax
  __int64 *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // zf
  __int64 v12; // rdi
  int (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 SessionState; // rax
  struct _BASEOBJECT *v19; // r14
  __int64 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int (__fastcall *v25)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *); // r10
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  struct _BASEOBJECT *v32; // [rsp+60h] [rbp-39h] BYREF
  char v33; // [rsp+68h] [rbp-31h]
  int v34; // [rsp+6Ch] [rbp-2Dh]
  _ERESOURCE *v35; // [rsp+70h] [rbp-29h] BYREF
  int v36; // [rsp+78h] [rbp-21h] BYREF
  int v37; // [rsp+7Ch] [rbp-1Dh]
  int v38; // [rsp+80h] [rbp-19h]
  int v39; // [rsp+84h] [rbp-15h]
  __int64 v40; // [rsp+88h] [rbp-11h]
  int v41; // [rsp+90h] [rbp-9h]
  int v42; // [rsp+94h] [rbp-5h]
  __int64 v43; // [rsp+98h] [rbp-1h] BYREF
  __int64 v44; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v45; // [rsp+A8h] [rbp+Fh] BYREF
  int v46; // [rsp+B0h] [rbp+17h]
  int v47; // [rsp+B4h] [rbp+1Bh]

  v3 = *((_DWORD *)a1 + 24);
  v39 = 0;
  v42 = 0;
  v36 = v3;
  if ( a2 && a3 )
  {
    if ( *((_DWORD *)a1 + 14) < a2 )
    {
      a2 = *((_DWORD *)a1 + 14);
    }
    v27 = *((_DWORD *)a1 + 15);
    v37 = a2;
    if ( v27 < a3 )
    {
      a3 = v27;
    }
    v38 = a3;
  }
  else
  {
    v37 = *((_DWORD *)a1 + 14);
    v38 = *((_DWORD *)a1 + 15);
  }
  v5 = (__int64 *)*((_QWORD *)a1 + 16);
  v40 = 0LL;
  if ( v5 )
  {
    v40 = *v5;
  }
  v6 = 0LL;
  v41 = 1;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (SURFMEM *)&v32,
                       (struct _DEVBITMAPINFO *)&v36,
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
    v11 = (*((_DWORD *)a1 + 28) & 0x4000) == 0;
    v12 = 0LL;
    v46 = v37;
    v47 = v38;
    v43 = 0LL;
    v45 = 0LL;
    v35 = 0LL;
    if ( !v11 )
    {
      v44 = *((_QWORD *)a1 + 6);
      v12 = v44;
      NEEDGRELOCK::vLock((NEEDGRELOCK *)&v35, (struct PDEVOBJ *)&v44, v9, v10);
      GreAcquireSemaphore<8,PDEVOBJ>(v12, v28, v29);
    }
    v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 24) + 624LL);
    if ( !v13
      || v13() < 0
      || (SessionState = W32GetSessionState(v16, v14, v15, v17),
          v19 = v32,
          v20 = *(_QWORD *)(SessionState + 88),
          (v25 = *(unsigned int (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v24) + 24) + 632LL)) != 0LL)
      && v25(
           ((unsigned __int64)v19 + 24) & -(__int64)(v19 != 0LL),
           ((unsigned __int64)a1 + 24) & -(__int64)(a1 != 0LL),
           0LL,
           v20 + 4552,
           &v45,
           &v43) )
    {
      v33 |= 1u;
      v6 = *((_QWORD *)v32 + 4);
    }
    if ( v12 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)(v12 + 48),
        v15);
      NEEDGRELOCK::vUnlock(&v35, v30, v31);
    }
    NEEDGRELOCK::vUnlock(&v35, v14, v15);
  }
  SURFMEM::~SURFMEM(&v32, v7, v9, v10);
  return v6;
}
