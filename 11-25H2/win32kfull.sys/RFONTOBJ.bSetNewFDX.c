/*
 * XREFs of ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVUDCOBJ@@AEAU_FD_XFORM@@K@Z
 * Callers:
 *     ??0RESETFCOBJ@@QEAA@AEAVUDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKPEAUHDEV__@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall RFONTOBJ::bSetNewFDX(RFONTOBJ *this, struct UDCOBJ *a2, struct _FD_XFORM *a3, unsigned int a4)
{
  HDEV v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r10
  int v11; // r15d
  __int64 SessionState; // rax
  _DWORD *v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22[2]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v23[8]; // [rsp+70h] [rbp-9h] BYREF
  struct _POINTL v24; // [rsp+78h] [rbp-1h] BYREF
  void *v25[2]; // [rsp+80h] [rbp+7h] BYREF
  int v26; // [rsp+90h] [rbp+17h]
  unsigned int v27; // [rsp+E0h] [rbp+67h]
  struct PFE *v28; // [rsp+E8h] [rbp+6Fh]

  v7 = *(HDEV *)(*(_QWORD *)a2 + 48LL);
  DC::QuickInitXform(*(_QWORD *)a2, (__int64)v23, 516LL);
  v10 = *(_QWORD *)this;
  v27 = *(_DWORD *)(*(_QWORD *)this + 40LL);
  v11 = *(_DWORD *)(*(_QWORD *)this + 12LL) & 0x3001E000;
  v24 = *(struct _POINTL *)(*(_QWORD *)this + 656LL);
  v28 = *(struct PFE **)(v10 + 120);
  if ( v10 )
  {
    RFONTOBJ::vReleaseCache(this);
  }
  SessionState = W32GetSessionState(v9, v8);
  SEMOBJ<17>::SEMOBJ<17>(v22, *(_QWORD *)(SessionState + 96) + 4872LL);
  v25[0] = *(void **)(*(_QWORD *)this + 128LL);
  v13 = v25[0];
  W32GetSessionState(v15, v14);
  v26 = 0;
  v16 = 1;
  ++v13[17];
  SEMOBJ<17>::vUnlock(v22, v17);
  *(_QWORD *)this = 0LL;
  if ( (unsigned int)RFONTOBJ::bFindRFONT(
                       this,
                       a3,
                       v11,
                       v27,
                       v7,
                       (struct EXFORMOBJ *)v23,
                       v28,
                       0,
                       *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL),
                       0,
                       a4) )
  {
    GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
    if ( v13 )
    {
      PFFOBJ::vDeleteRFONTRef(v25, v18);
    }
  }
  else
  {
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)v22, *(struct HLFONT__ **)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 296LL), v7);
    if ( v22[0]
      && (unsigned int)RFONTOBJ::bRealizeFont(
                         this,
                         a2,
                         v7,
                         (struct tagENUMLOGFONTEXDVW *)(v22[0] + 252),
                         v28,
                         a3,
                         &v24,
                         v11,
                         v27,
                         0,
                         0,
                         a4) )
    {
      v20 = *(_QWORD *)this;
      v26 = 1;
      GreAcquireSemaphore<5,RFONT *>(v20);
    }
    else
    {
      *(_QWORD *)this = 0LL;
      v16 = 0;
    }
    LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v22);
    PFFREFOBJ::~PFFREFOBJ(v25, v21);
  }
  return v16;
}
