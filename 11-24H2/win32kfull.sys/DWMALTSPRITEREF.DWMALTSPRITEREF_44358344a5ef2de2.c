/*
 * XREFs of ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 * Callers:
 *     GreGetHwndUpdateIds
 *     GreSetHwndPresentFlags
 * Callees:
 *     <none>
 */

DWMALTSPRITEREF *__fastcall DWMALTSPRITEREF::DWMALTSPRITEREF(DWMALTSPRITEREF *this, HWND a2, __int64 a3)
{
  struct Gre::Base::SESSION_GLOBALS *v5; // rbp
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = 0LL;
  if ( a2 )
  {
    Buffer[1] = 0LL;
    a3 = 0LL;
    Buffer[0] = a2;
    v5 = Gre::Base::Globals(this);
    v6 = *((_QWORD *)v5 + 17) + 72LL;
    if ( *((_QWORD *)v5 + 17) != -72LL )
    {
      GreAcquirePushLockExclusive(v6);
    }
    v7 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v5 + 17), Buffer);
    if ( v7 )
    {
      a3 = v7[1];
    }
    if ( v6 )
    {
      GreReleasePushLockExclusive(v6);
    }
  }
  if ( a3 )
  {
    Gre::Base::Globals(this);
    LOBYTE(v8) = 15;
    *(_QWORD *)this = HmgShareLockCheck(a3, v8);
  }
  return this;
}
