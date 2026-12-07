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
  __int64 SessionState; // rax
  struct _BASEOBJECT *v18; // r14
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int (__fastcall *v24)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *); // r10
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  struct _BASEOBJECT *v31; // [rsp+60h] [rbp-39h] BYREF
  char v32; // [rsp+68h] [rbp-31h]
  int v33; // [rsp+6Ch] [rbp-2Dh]
  _ERESOURCE *v34; // [rsp+70h] [rbp-29h] BYREF
  int v35; // [rsp+78h] [rbp-21h] BYREF
  int v36; // [rsp+7Ch] [rbp-1Dh]
  int v37; // [rsp+80h] [rbp-19h]
  int v38; // [rsp+84h] [rbp-15h]
  __int64 v39; // [rsp+88h] [rbp-11h]
  int v40; // [rsp+90h] [rbp-9h]
  int v41; // [rsp+94h] [rbp-5h]
  __int64 v42; // [rsp+98h] [rbp-1h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v44; // [rsp+A8h] [rbp+Fh] BYREF
  int v45; // [rsp+B0h] [rbp+17h]
  int v46; // [rsp+B4h] [rbp+1Bh]

  v3 = *((_DWORD *)a1 + 24);
  v38 = 0;
  v41 = 0;
  v35 = v3;
  if ( a2 && a3 )
  {
    if ( *((_DWORD *)a1 + 14) < a2 )
    {
      a2 = *((_DWORD *)a1 + 14);
    }
    v26 = *((_DWORD *)a1 + 15);
    v36 = a2;
    if ( v26 < a3 )
    {
      a3 = v26;
    }
    v37 = a3;
  }
  else
  {
    v36 = *((_DWORD *)a1 + 14);
    v37 = *((_DWORD *)a1 + 15);
  }
  v5 = (__int64 *)*((_QWORD *)a1 + 16);
  v39 = 0LL;
  if ( v5 )
  {
    v39 = *v5;
  }
  v6 = 0LL;
  v40 = 1;
  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (SURFMEM *)&v31,
                       (struct _DEVBITMAPINFO *)&v35,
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
    v45 = v36;
    v46 = v37;
    v42 = 0LL;
    v44 = 0LL;
    v34 = 0LL;
    if ( !v11 )
    {
      v43 = *((_QWORD *)a1 + 6);
      v12 = v43;
      NEEDGRELOCK::vLock((NEEDGRELOCK *)&v34, (struct PDEVOBJ *)&v43);
      GreAcquireSemaphore<8,PDEVOBJ>(v12, v27, v28);
    }
    v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 24) + 624LL);
    if ( !v13
      || v13() < 0
      || (SessionState = W32GetSessionState(v16),
          v18 = v31,
          v19 = *(_QWORD *)(SessionState + 88),
          (v24 = *(unsigned int (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD, __int64, __int64 *, __int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 24) + 632LL)) != 0LL)
      && v24(
           ((unsigned __int64)v18 + 24) & -(__int64)(v18 != 0LL),
           ((unsigned __int64)a1 + 24) & -(__int64)(a1 != 0LL),
           0LL,
           v19 + 4552,
           &v44,
           &v42) )
    {
      v32 |= 1u;
      v6 = *((_QWORD *)v31 + 4);
    }
    if ( v12 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)(v12 + 48),
        v15);
      NEEDGRELOCK::vUnlock(&v34, v29, v30);
    }
    NEEDGRELOCK::vUnlock(&v34, v14, v15);
  }
  SURFMEM::~SURFMEM(&v31);
  return v6;
}
