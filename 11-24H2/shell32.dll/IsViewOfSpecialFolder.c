/*
 * XREFs of IsViewOfSpecialFolder
 * Callers:
 *     ?_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    Folder = CDefView::GetFolder(a1, &GUID_000214e6_0000_0000_c000_000000000046, &v9);
  }
  else
  {
    Folder = v5(a1, &GUID_000214e6_0000_0000_c000_000000000046, &v9);
  }
  if ( Folder >= 0 )
  {
    v10 = 0LL;
    if ( (int)IUnknown_GetClassID((__int64)v9, (__int64)&v10) >= 0 )
    {
      v7 = v10 - *a2;
      if ( (_QWORD)v10 == *a2 )
      {
        v7 = *((_QWORD *)&v10 + 1) - a2[1];
      }
      if ( !v7 )
      {
        v4 = 1;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
