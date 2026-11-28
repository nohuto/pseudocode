/*
 * XREFs of ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180583430
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18056ADD0 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18057B650 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x18009FB40 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x180581880 (-DispatchQueueItem@CTaskLock@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CSFToolbar::_DefWindowProc(CSFToolbar *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  switch ( a3 )
  {
    case 0x2Bu:
    case 0x2Cu:
      goto LABEL_16;
    case 0x113u:
      if ( (*(__int64 (__fastcall **)(char *, WPARAM))(*((_QWORD *)this - 23) + 168LL))((char *)this - 184, a4) )
        return 1LL;
      return DefSubclassProc(a2, a3, a4, lParam);
    case 0x117u:
    case 0x11Fu:
LABEL_16:
      v11 = *((_QWORD *)this + 16);
      if ( v11 )
        (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v11 + 48LL))(v11, a3, a4, lParam);
      return DefSubclassProc(a2, a3, a4, lParam);
  }
  if ( a3 != 288 )
  {
    if ( a3 == 1062 )
    {
      while ( CTaskLock::DispatchQueueItem(*((CTaskLock **)this + 18)) )
        ;
      return 1LL;
    }
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  v13 = 0LL;
  v12 = 0LL;
  v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
  if ( v9 && (**v9)(v9, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, WPARAM, LPARAM, __int64 *))(*(_QWORD *)v12 + 56LL))(
      v12,
      288LL,
      a4,
      lParam,
      &v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v13;
}
