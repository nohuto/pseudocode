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
  __int64 v7; // rcx
  bool v8; // zf
  __int64 v9; // rdi
  int (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 SessionState; // rax
  struct _BASEOBJECT *v15; // r14
  __int64 v16; // r15
  __int64 v17; // rcx
  unsigned int (__fastcall *v18)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *); // r10
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  struct _BASEOBJECT *v25; // [rsp+60h] [rbp-39h] BYREF
  char v26; // [rsp+68h] [rbp-31h]
  int v27; // [rsp+6Ch] [rbp-2Dh]
  _ERESOURCE *v28; // [rsp+70h] [rbp-29h] BYREF
  int v29; // [rsp+78h] [rbp-21h] BYREF
  int v30; // [rsp+7Ch] [rbp-1Dh]
  int v31; // [rsp+80h] [rbp-19h]
  int v32; // [rsp+84h] [rbp-15h]
  __int64 v33; // [rsp+88h] [rbp-11h]
  int v34; // [rsp+90h] [rbp-9h]
  int v35; // [rsp+94h] [rbp-5h]
  __int64 v36; // [rsp+98h] [rbp-1h] BYREF
  __int64 v37; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+Fh] BYREF
  int v39; // [rsp+B0h] [rbp+17h]
  int v40; // [rsp+B4h] [rbp+1Bh]

  v3 = *((_DWORD *)a1 + 24);
  v32 = 0;
  v35 = 0;
  v29 = v3;
  if ( a2 && a3 )
  {
    if ( *((_DWORD *)a1 + 14) < a2 )
    {
      a2 = *((_DWORD *)a1 + 14);
    }
    v20 = *((_DWORD *)a1 + 15);
    v30 = a2;
    if ( v20 < a3 )
    {
      a3 = v20;
    }
    v31 = a3;
  }
  else
  {
    v30 = *((_DWORD *)a1 + 14);
    v31 = *((_DWORD *)a1 + 15);
  }
  v5 = (__int64 *)*((_QWORD *)a1 + 16);
  v33 = 0LL;
  if ( v5 )
  {
    v33 = *v5;
  }
  v6 = 0LL;
  v34 = 1;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (SURFMEM *)&v25,
                       (struct _DEVBITMAPINFO *)&v29,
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
    v8 = (*((_DWORD *)a1 + 28) & 0x4000) == 0;
    v9 = 0LL;
    v39 = v30;
    v40 = v31;
    v36 = 0LL;
    v38 = 0LL;
    v28 = 0LL;
    if ( !v8 )
    {
      v37 = *((_QWORD *)a1 + 6);
      v9 = v37;
      NEEDGRELOCK::vLock((NEEDGRELOCK *)&v28, (struct PDEVOBJ *)&v37);
      GreAcquireSemaphore<8,PDEVOBJ>(v9, v21, v22);
    }
    v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 24) + 624LL);
    if ( !v10
      || v10() < 0
      || (SessionState = W32GetSessionState(v13),
          v15 = v25,
          v16 = *(_QWORD *)(SessionState + 88),
          (v18 = *(unsigned int (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 24) + 632LL)) != 0LL)
      && v18(
           ((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL),
           ((unsigned __int64)a1 + 24) & -(__int64)(a1 != 0LL),
           0LL,
           v16 + 4552,
           &v38,
           &v36) )
    {
      v26 |= 1u;
      v6 = *((_QWORD *)v25 + 4);
    }
    if ( v9 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)(v9 + 48),
        v12);
      NEEDGRELOCK::vUnlock(&v28, v23, v24);
    }
    NEEDGRELOCK::vUnlock(&v28, v11, v12);
  }
  SURFMEM::~SURFMEM(&v25);
  return v6;
}
