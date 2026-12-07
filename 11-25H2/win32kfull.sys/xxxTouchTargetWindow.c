/*
 * XREFs of xxxTouchTargetWindow
 * Callers:
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     EditionPostDwmSpeedHitTest
 * Callees:
 *     ?ApplyWindowTransform@@YAXPEBU_D3DMATRIX@@PEAUtagPOINT@@PEAUtagTOUCHTARGETINGCONTACT@@H@Z
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 *     ?ClipContact@@YAXPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@HPEBUtagRECT@@@Z
 *     _GetProp
 */

__int64 __fastcall xxxTouchTargetWindow(
        struct tagWND *a1,
        unsigned __int64 a2,
        struct tagPOINT *a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        int *a6,
        int a7)
{
  __int64 v9; // rcx
  struct tagRECT *v11; // rsi
  int v12; // edi
  unsigned __int8 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 UserSessionState; // rax
  unsigned int Prop; // eax
  __int64 v19; // r8
  unsigned int v20; // r14d
  const struct _D3DMATRIX *v21; // rcx

  v9 = *((_QWORD *)a1 + 5);
  v11 = (struct tagRECT *)a2;
  if ( (*(_BYTE *)(v9 + 31) & 0x10) == 0 || (*(_BYTE *)(v9 + 26) & 8) != 0 && (*(_BYTE *)(v9 + 24) & 0x20) != 0 )
  {
    return 0LL;
  }
  v12 = 1;
  if ( a7 )
  {
    v13 = *(_BYTE *)(v9 + 233);
    v14 = (v13 >> 4) & 2;
    a2 = v14 | 1;
    if ( (v13 & 0x40) == 0 )
    {
      a2 = v14;
    }
    v15 = a2 | 1;
    if ( (v13 & 0x80u) == 0 )
    {
      v15 = a2;
    }
    if ( v15 )
    {
      return 0LL;
    }
    v9 = *((_QWORD *)a1 + 27);
    if ( v9 )
    {
      ApplyWindowTransform((const struct _D3DMATRIX *)v9, a3, v11, 1LL);
    }
  }
  UserSessionState = W32GetUserSessionState(v9, a2);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42548), 1u);
  v19 = (__int64)*a3;
  *a4 = Prop;
  v20 = BasicTargetingHitTest(a1, v11, v19, a5, a6, a7, 0LL, 4, 1, Prop, 0);
  if ( !v20 || *a5 )
  {
    v12 = 0;
  }
  ClipContact(a1, v11, v12, 0LL);
  if ( a7 )
  {
    v21 = (const struct _D3DMATRIX *)*((_QWORD *)a1 + 27);
    if ( v21 )
    {
      ApplyWindowTransform(v21, 0LL, v11, 0LL);
    }
  }
  return v20;
}
