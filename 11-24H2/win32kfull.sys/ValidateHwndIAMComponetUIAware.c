/*
 * XREFs of ValidateHwndIAMComponetUIAware
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 */

__int64 __fastcall ValidateHwndIAMComponetUIAware(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  struct tagTHREADINFO *v4; // rbx
  char v5; // si
  const struct tagWND *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagWND *Host; // rbp

  v3 = PtiCurrent(a1, a2);
  v4 = v3;
  v5 = *((_BYTE *)v3 + 1796);
  if ( v5 == 1 )
  {
    *((_BYTE *)v3 + 1796) = 0;
  }
  v6 = (const struct tagWND *)ValidateHwnd(a1);
  v9 = PtiCurrent(v8, v7);
  LOBYTE(v10) = IAMThreadAccessGranted(v9);
  if ( v10
    || v6
    && (unsigned int)CoreWindowProp::IsComponent(v6)
    && (Host = CoreWindowProp::GetHost(v6)) != 0LL
    && *(_QWORD *)(*((_QWORD *)Host + 2) + 464LL) == *((_QWORD *)PtiCurrent(v13, v12) + 58) )
  {
    if ( v5 == 1 )
    {
      *((_BYTE *)v4 + 1796) = 1;
    }
    return (__int64)v6;
  }
  else
  {
    if ( v5 == 1 )
    {
      *((_BYTE *)v4 + 1796) = 1;
    }
    return ValidateHwnd(a1);
  }
}
