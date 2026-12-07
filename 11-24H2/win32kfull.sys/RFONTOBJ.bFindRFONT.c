/*
 * XREFs of ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKPEAUHDEV__@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 * Callers:
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVUDCOBJ@@AEAU_FD_XFORM@@K@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bMatchRealization@RFONTOBJ@@AEAAHPEAU_FD_XFORM@@KKPEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

__int64 __fastcall RFONTOBJ::bFindRFONT(
        RFONTOBJ *this,
        struct _FD_XFORM *a2,
        int a3,
        int a4,
        HDEV a5,
        struct EXFORMOBJ *a6,
        struct PFE *a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11)
{
  HDEV v11; // rbx
  int v12; // edi
  __int64 SessionState; // rax
  int v15; // edx
  HDEV v16; // rax
  HDEV *v17; // r14
  _QWORD *v18; // r15
  unsigned int v19; // ebp
  int v20; // r12d
  int v21; // r13d
  HDEV v22; // rcx
  _QWORD *v23; // rcx
  HDEV v24; // r15
  _QWORD *i; // r15
  HDEV v26; // rax
  _QWORD *v27; // rax
  __int64 v29; // rax
  __int64 v30; // r8
  _QWORD *v31; // rcx
  _QWORD *v32; // rcx
  HDEV v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // r8
  _QWORD *v37; // rcx
  int v38; // r8d
  int v39; // r8d
  _QWORD *v40; // rcx
  HDEV v41; // rbx
  __int64 v42; // rax
  _QWORD v43[9]; // [rsp+50h] [rbp-48h] BYREF

  v11 = a5;
  v12 = 0;
  LODWORD(a5) = 0;
  SessionState = W32GetSessionState((_DWORD)this, (_DWORD)a2);
  SEMOBJ<18>::SEMOBJ<18>((__int64 *)&a5, *(_QWORD *)(SessionState + 96) + 4872LL);
  if ( ((_DWORD)v11[10] & 0x800000) != 0 )
  {
    v16 = (HDEV)*((_QWORD *)v11 + 439);
    v12 = 1;
  }
  else
  {
    v16 = v11;
  }
  v17 = (HDEV *)(v11 + 878);
  if ( (v12 & 1) != 0 )
  {
    v12 &= ~1u;
  }
  v18 = (_QWORD *)*((_QWORD *)v16 + 190);
  v19 = a11;
  v20 = a10;
  v21 = a9;
  while ( 1 )
  {
    if ( ((_DWORD)v11[10] & 0x800000) != 0 )
    {
      v22 = *v17;
      v12 |= 2u;
    }
    else
    {
      v22 = v11;
    }
    v23 = v22 + 380;
    if ( (v12 & 2) != 0 )
    {
      v12 &= ~2u;
    }
    if ( v18 == v23 )
    {
      break;
    }
    v43[0] = 0LL;
    *(_QWORD *)this = v18 - 84;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v43);
    if ( RFONTOBJ::bMatchRealization(this, a2, a3, a4, a6, a7, a8, v21, v20, v19) )
    {
      ++*(_DWORD *)(*(_QWORD *)this + 668LL);
      v29 = *(_QWORD *)this + 672LL;
      v30 = *(_QWORD *)v29;
      if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) == v29 )
      {
        v31 = *(_QWORD **)(*(_QWORD *)this + 680LL);
        if ( *v31 == v29 )
        {
          *v31 = v30;
          *(_QWORD *)(v30 + 8) = v31;
          v32 = (_QWORD *)(*(_QWORD *)this + 672LL);
          if ( _bittest((const signed __int32 *)v11 + 10, 0x17u) )
          {
            v11 = *v17;
          }
          v33 = v11 + 380;
          v34 = *(_QWORD *)v33;
          if ( *(HDEV *)(*(_QWORD *)v33 + 8LL) == v33 )
          {
            *v32 = v34;
            v32[1] = v33;
            *(_QWORD *)(v34 + 8) = v32;
            *(_QWORD *)v33 = v32;
            goto LABEL_32;
          }
        }
      }
      goto LABEL_43;
    }
    v18 = (_QWORD *)*v18;
  }
  if ( ((_DWORD)v11[10] & 0x800000) != 0 )
  {
    v24 = *v17;
    v12 |= 8u;
  }
  else
  {
    v24 = v11;
  }
  if ( (v12 & 8) != 0 )
  {
    v12 &= ~8u;
  }
  for ( i = (_QWORD *)*((_QWORD *)v24 + 192); ; i = (_QWORD *)*i )
  {
    if ( ((_DWORD)v11[10] & 0x800000) != 0 )
    {
      v26 = *v17;
      v12 |= 0x10u;
    }
    else
    {
      v26 = v11;
    }
    v27 = v26 + 384;
    if ( (v12 & 0x10) != 0 )
    {
      v12 &= ~0x10u;
    }
    if ( i == v27 )
    {
      *(_QWORD *)this = 0LL;
      SEMOBJ<18>::vUnlock((__int64 *)&a5, v15);
      return 0LL;
    }
    v43[0] = 0LL;
    *(_QWORD *)this = i - 84;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v43);
    if ( RFONTOBJ::bMatchRealization(this, a2, a3, a4, a6, a7, a8, v21, v20, v19) )
    {
      break;
    }
  }
  LODWORD(v34) = 672;
  v35 = *(_QWORD *)this + 672LL;
  v36 = *(_QWORD *)v35;
  if ( *(_QWORD *)(*(_QWORD *)v35 + 8LL) != v35 )
  {
    goto LABEL_43;
  }
  v37 = *(_QWORD **)(*(_QWORD *)this + 680LL);
  if ( *v37 != v35 )
  {
    goto LABEL_43;
  }
  *v37 = v36;
  *(_QWORD *)(v36 + 8) = v37;
  if ( ((_DWORD)v11[10] & 0x800000) != 0 )
  {
    v38 = *((_DWORD *)*v17 + 388);
  }
  else
  {
    v38 = *((_DWORD *)v11 + 388);
  }
  v39 = v38 - 1;
  if ( ((_DWORD)v11[10] & 0x800000) != 0 )
  {
    *((_DWORD *)*v17 + 388) = v39;
  }
  else
  {
    *((_DWORD *)v11 + 388) = v39;
  }
  v40 = (_QWORD *)(*(_QWORD *)this + 672LL);
  if ( ((_DWORD)v11[10] & 0x800000) != 0 )
  {
    v11 = *v17;
  }
  v41 = v11 + 380;
  v42 = *(_QWORD *)v41;
  if ( *(HDEV *)(*(_QWORD *)v41 + 8LL) != v41 )
  {
LABEL_43:
    __fastfail(3u);
  }
  *v40 = v42;
  v40[1] = v41;
  *(_QWORD *)(v42 + 8) = v40;
  *(_QWORD *)v41 = v40;
  *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
LABEL_32:
  SEMOBJ<18>::vUnlock((__int64 *)&a5, v34);
  return 1LL;
}
