/*
 * XREFs of ?_GetSFInfo@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@PEAUtagSMINFO@@@Z @ 0x18058682C
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180586530 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFMenuCallback::_GetSFInfo(CISFMenuCallback *this, struct tagSMDATA *a2, struct tagSMINFO *a3)
{
  __int64 v4; // rcx
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  if ( a2->uIdAncestor == -1 && (a3->dwMask & 2) != 0 )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 )
    {
      v6 = 0LL;
      v7 = 0LL;
      LOWORD(v6) = 0x4000;
      *((_QWORD *)&v6 + 1) = a2->pidlItem;
      if ( !(*(unsigned int (__fastcall **)(__int64, GUID *, __int64, _QWORD, __int128 *, _QWORD))(*(_QWORD *)v4 + 32LL))(
              v4,
              &CLSID_ISFBand,
              2LL,
              0LL,
              &v6,
              0LL) )
        a3->dwFlags |= 0x80u;
    }
  }
  return 0LL;
}
