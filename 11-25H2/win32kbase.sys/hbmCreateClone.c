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
  unsigned int (__fastcall *v23)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *); // r10
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  struct _BASEOBJECT *v30; // [rsp+60h] [rbp-39h] BYREF
  char v31; // [rsp+68h] [rbp-31h]
  int v32; // [rsp+6Ch] [rbp-2Dh]
  _ERESOURCE *v33; // [rsp+70h] [rbp-29h] BYREF
  int v34; // [rsp+78h] [rbp-21h] BYREF
  int v35; // [rsp+7Ch] [rbp-1Dh]
  int v36; // [rsp+80h] [rbp-19h]
  int v37; // [rsp+84h] [rbp-15h]
  __int64 v38; // [rsp+88h] [rbp-11h]
  int v39; // [rsp+90h] [rbp-9h]
  int v40; // [rsp+94h] [rbp-5h]
  __int64 v41; // [rsp+98h] [rbp-1h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v43; // [rsp+A8h] [rbp+Fh] BYREF
  int v44; // [rsp+B0h] [rbp+17h]
  int v45; // [rsp+B4h] [rbp+1Bh]

  v3 = *((_DWORD *)a1 + 24);
  v37 = 0;
  v40 = 0;
  v34 = v3;
  if ( a2 && a3 )
  {
    if ( *((_DWORD *)a1 + 14) < a2 )
    {
      a2 = *((_DWORD *)a1 + 14);
    }
    v25 = *((_DWORD *)a1 + 15);
    v35 = a2;
    if ( v25 < a3 )
    {
      a3 = v25;
    }
    v36 = a3;
  }
  else
  {
    v35 = *((_DWORD *)a1 + 14);
    v36 = *((_DWORD *)a1 + 15);
  }
  v5 = (__int64 *)*((_QWORD *)a1 + 16);
  v38 = 0LL;
  if ( v5 )
  {
    v38 = *v5;
  }
  v6 = 0LL;
  v39 = 1;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (SURFMEM *)&v30,
                       (struct _DEVBITMAPINFO *)&v34,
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
    v44 = v35;
    v45 = v36;
    v41 = 0LL;
    v43 = 0LL;
    v33 = 0LL;
    if ( !v11 )
    {
      v42 = *((_QWORD *)a1 + 6);
      v12 = v42;
      NEEDGRELOCK::vLock((NEEDGRELOCK *)&v33, (struct PDEVOBJ *)&v42, v9, v10);
      GreAcquireSemaphore<8,PDEVOBJ>(v12, v26, v27);
    }
    v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7) + 24) + 624LL);
    if ( !v13
      || v13() < 0
      || (SessionState = W32GetSessionState(v16, v14, v15, v17),
          v19 = v30,
          v20 = *(_QWORD *)(SessionState + 88),
          (v23 = *(unsigned int (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21) + 24) + 632LL)) != 0LL)
      && v23(
           ((unsigned __int64)v19 + 24) & -(__int64)(v19 != 0LL),
           ((unsigned __int64)a1 + 24) & -(__int64)(a1 != 0LL),
           0LL,
           v20 + 4552,
           &v43,
           &v41) )
    {
      v31 |= 1u;
      v6 = *((_QWORD *)v30 + 4);
    }
    if ( v12 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)(v12 + 48),
        v15);
      NEEDGRELOCK::vUnlock(&v33, v28, v29);
    }
    NEEDGRELOCK::vUnlock(&v33, v14, v15);
  }
  SURFMEM::~SURFMEM(&v30, v7, v9, v10);
  return v6;
}
