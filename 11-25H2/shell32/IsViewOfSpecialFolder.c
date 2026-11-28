/*
 * XREFs of IsViewOfSpecialFolder @ 0x1801A1044
 * Callers:
 *     ?_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18015BDBC (-_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A6B20 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005FF20 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsViewOfSpecialFolder(CDefView *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(CDefView *, const struct _GUID *, void **); // rax
  int Folder; // eax
  __int64 v7; // rax
  void *v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_QWORD *)a1;
  v4 = 0;
  v9 = 0LL;
  v5 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, void **))(v2 + 40);
  if ( v5 == CDefView::GetFolder )
    Folder = CDefView::GetFolder(a1, &GUID_000214e6_0000_0000_c000_000000000046, &v9);
  else
    Folder = v5(a1, &GUID_000214e6_0000_0000_c000_000000000046, &v9);
  if ( Folder >= 0 )
  {
    v10 = 0LL;
    if ( (int)IUnknown_GetClassID(v9, &v10) >= 0 )
    {
      v7 = v10 - *a2;
      if ( (_QWORD)v10 == *a2 )
        v7 = *((_QWORD *)&v10 + 1) - a2[1];
      if ( !v7 )
        v4 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
