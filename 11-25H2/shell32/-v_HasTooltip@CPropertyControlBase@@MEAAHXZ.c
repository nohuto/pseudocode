/*
 * XREFs of ?v_HasTooltip@CPropertyControlBase@@MEAAHXZ @ 0x1804BEBA0
 * Callers:
 *     ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ @ 0x180426B90 (-v_HasTooltip@CStaticPropertyControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::v_HasTooltip(CPropertyControlBase *this)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 14);
  v2 = 0;
  if ( v1 )
  {
    v4 = *(_QWORD *)this;
    v8 = 0LL;
    (*(void (__fastcall **)(CPropertyControlBase *, __int64, _QWORD, __int128 *))(v4 + 176))(this, v1, 0LL, &v8);
    v5 = *(_QWORD *)this;
    v6 = *((_QWORD *)this + 14);
    v9 = v8;
    if ( (*(int (__fastcall **)(CPropertyControlBase *, __int64, __int128 *))(v5 + 152))(this, v6, &v9) >= 0
      && (DWORD2(v9) - (int)v9 > DWORD2(v8) - (int)v8 || HIDWORD(v9) - DWORD1(v9) > HIDWORD(v8) - DWORD1(v8)) )
    {
      return 1;
    }
  }
  return v2;
}
