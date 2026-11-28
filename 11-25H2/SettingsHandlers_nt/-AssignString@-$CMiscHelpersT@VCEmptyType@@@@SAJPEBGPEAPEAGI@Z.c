/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x1802A4970
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x1802A64A0 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ @ 0x1800F7628 (-Reset@-$SP@U_WINHTTP_PROXY_INFO@@V-$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x1802A44E0 (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiscHelpersT<CEmptyType>::AssignString(const unsigned __int16 *a1, _QWORD *a2)
{
  int StringBuffer; // eax
  unsigned int v5; // ebx
  int v6; // ecx
  unsigned __int64 v7; // rdi
  _WORD *v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  signed __int64 v11; // rsi
  _WORD *v12; // rdx
  __int16 v13; // ax
  _WORD *v14; // rax
  __int64 v15; // rdi
  SIZE_T uBytes; // [rsp+50h] [rbp+18h] BYREF
  void *v18; // [rsp+58h] [rbp+20h] BYREF

  v18 = 0LL;
  LODWORD(uBytes) = 0;
  StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(a1, &uBytes);
  v5 = StringBuffer;
  if ( StringBuffer < 0 )
  {
    v6 = StringBuffer;
    goto LABEL_3;
  }
  v7 = (unsigned int)uBytes;
  v8 = LocalAlloc(0x40u, (unsigned int)uBytes);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v18);
  if ( !v8 )
  {
    v18 = 0LL;
    v5 = -2147024882;
LABEL_6:
    v6 = v5;
    goto LABEL_3;
  }
  v18 = v8;
  v9 = v7 >> 1;
  if ( !v9 )
  {
    v5 = -2147024809;
    goto LABEL_6;
  }
  v10 = 2147483646 - v9;
  v11 = (char *)a1 - (char *)v8;
  v12 = v8;
  do
  {
    if ( !(v10 + v9) )
      break;
    v13 = *(_WORD *)((char *)v8 + v11);
    if ( !v13 )
      break;
    *v8++ = v13;
    --v9;
  }
  while ( v9 );
  v14 = v8 - 1;
  if ( v9 )
    v14 = v8;
  *v14 = 0;
  v15 = -(__int64)v9;
  v5 = v15 == 0 ? 0x8007007A : 0;
  v6 = v5;
  if ( v15 )
  {
    v18 = 0LL;
    *a2 = v12;
    goto LABEL_17;
  }
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v18);
  return v5;
}
