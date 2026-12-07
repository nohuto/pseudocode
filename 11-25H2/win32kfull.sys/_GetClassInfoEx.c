/*
 * XREFs of _GetClassInfoEx
 * Callers:
 *     NtUserGetClassInfoEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetClassPtr
 *     GetCPD
 *     MapClientNeuterToClientPfn
 *     MapServerToClientPfn
 *     UserSetLastError
 */

__int64 __fastcall GetClassInfoEx(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  unsigned __int16 v9; // bx
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // r15
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  __int16 *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  _WORD *v19; // rax
  int v20; // r10d
  __int64 v21; // rcx
  __int16 v22; // r11
  unsigned __int16 Atom; // ax
  unsigned __int64 v24; // rcx
  __int64 *ClassPtr; // rax
  __int64 v26; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 CPD; // rax
  bool v35; // cf
  __int64 v36[2]; // [rsp+28h] [rbp-D0h] BYREF
  int v37; // [rsp+38h] [rbp-C0h]
  int v38; // [rsp+3Ch] [rbp-BCh]
  unsigned int v39; // [rsp+44h] [rbp-B4h]
  struct tagTHREADINFO *v40; // [rsp+48h] [rbp-B0h]
  _WORD *v41; // [rsp+50h] [rbp-A8h]
  __int64 v42; // [rsp+58h] [rbp-A0h]
  __int16 *v43; // [rsp+60h] [rbp-98h]
  __int64 v44; // [rsp+68h] [rbp-90h]
  __int64 v45; // [rsp+70h] [rbp-88h]
  __int64 v46; // [rsp+78h] [rbp-80h]
  __int64 *v47; // [rsp+80h] [rbp-78h]
  __int64 v48; // [rsp+88h] [rbp-70h]
  _QWORD *v49; // [rsp+90h] [rbp-68h]
  _BYTE v50[8]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-50h]

  v37 = a5;
  v39 = a5;
  v48 = a3;
  v49 = a4;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v36, a2);
  v9 = 0;
  v10 = 0;
  v13 = (__int64 *)(W32GetUserSessionState(v12, v11) + 21640);
  v47 = v13;
  v40 = PtiCurrent();
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 64) = 0LL;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v50);
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    Atom = a2;
    goto LABEL_9;
  }
  UserSessionState = W32GetUserSessionState(a2, v14);
  v16 = (__int16 *)a2;
  v46 = UserSessionState + 42916;
  v38 = 0;
  v17 = 2147483646LL;
  v45 = 2147483646LL;
  v43 = (__int16 *)a2;
  v18 = 256LL;
  v44 = 256LL;
  v19 = (_WORD *)(UserSessionState + 42916);
  v41 = v19;
  v20 = 0;
  v21 = 0LL;
  v42 = 0LL;
  while ( v18 )
  {
    if ( !v17 )
    {
      goto LABEL_7;
    }
    v22 = *v16;
    if ( !*v16 )
    {
      goto LABEL_7;
    }
    v43 = ++v16;
    *v19++ = v22;
    v41 = v19;
    v44 = --v18;
    v45 = --v17;
    v42 = ++v21;
  }
  v41 = --v19;
  v42 = v21 - 1;
  v20 = -2147483643;
LABEL_7:
  *v19 = 0;
  v38 = v20;
  if ( v20 >= 0 )
  {
    Atom = UserFindAtom(v46);
LABEL_9:
    v24 = Atom;
    goto LABEL_13;
  }
  v24 = 0LL;
LABEL_13:
  if ( v50[0] )
  {
    --*(_DWORD *)(v51 + 28);
  }
  if ( !a1 )
  {
    a1 = *v13;
  }
  ClassPtr = GetClassPtr((_QWORD *)v24, *((_QWORD **)v40 + 58), a1);
  if ( ClassPtr )
  {
    SmartObjStackRefBase<tagCLS>::operator=(v36, *ClassPtr);
    *(_DWORD *)(a3 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 8LL) & 0x37BFF;
    if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 4LL) && *((_WORD *)v40 + 340) >= 0x400u )
    {
      *(_DWORD *)(a3 + 4) &= ~0x4000u;
    }
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 12LL);
    *(_DWORD *)(a3 + 20) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 80LL)
                         + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 84LL);
    if ( *((_WORD *)v40 + 340) < 0x400u )
    {
      if ( *(void **)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 64LL) == hModuleWin
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 64LL) == *v13 )
      {
        a1 = *v13;
      }
      else
      {
        a1 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 64LL);
      }
    }
    else if ( a1 == *v13 )
    {
      a1 = 0LL;
    }
    *(_QWORD *)(a3 + 24) = a1;
    if ( *(_QWORD *)(*(_QWORD *)v36[0] + 80LL) )
    {
      v28 = **(_QWORD **)(*(_QWORD *)v36[0] + 80LL);
    }
    else
    {
      v28 = 0LL;
    }
    *(_QWORD *)(a3 + 32) = v28;
    if ( *(_QWORD *)(*(_QWORD *)v36[0] + 88LL) )
    {
      v29 = **(_QWORD **)(*(_QWORD *)v36[0] + 88LL);
    }
    else
    {
      v29 = 0LL;
    }
    *(_QWORD *)(a3 + 40) = v29;
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 72LL);
    if ( *(_QWORD *)(*(_QWORD *)v36[0] + 112LL)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 112LL) + 80LL) & 0x80u) != 0
      || !*(_QWORD *)(*(_QWORD *)v36[0] + 112LL) )
    {
      v30 = 0LL;
    }
    else
    {
      v30 = **(_QWORD **)(*(_QWORD *)v36[0] + 112LL);
    }
    *(_QWORD *)(a3 + 72) = v30;
    v31 = *(_QWORD *)v36[0];
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 6LL) & 1) != 0 )
    {
      *(_QWORD *)(a3 + 8) = MapServerToClientPfn(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 32LL), a5);
    }
    else
    {
      *(_QWORD *)(a3 + 8) = MapClientNeuterToClientPfn(v31, 0LL, a5);
      if ( *(_QWORD *)(a3 + 8) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 32LL)
        && a5 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 6LL) >> 1) & 1) )
      {
        v35 = v37 != 0;
        v37 = -v37;
        v10 = 2 - v35;
      }
    }
    if ( v10 )
    {
      CPD = GetCPD(*(_QWORD *)v36[0], v10 | 0x10u, *(_QWORD *)(a3 + 8));
      if ( CPD )
      {
        *(_QWORD *)(a3 + 8) = CPD;
      }
    }
    v32 = *(_QWORD *)(*(_QWORD *)v36[0] + 8LL);
    if ( a5 )
    {
      v33 = *(_QWORD *)(v32 + 16);
    }
    else
    {
      v33 = *(_QWORD *)(v32 + 24);
    }
    *a4 = v33;
    v9 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 2LL);
  }
  else
  {
    UserSetLastError(1411);
  }
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v36, v26);
  return v9;
}
