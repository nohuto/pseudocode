/*
 * XREFs of SHAddFromPropSheetExtArray @ 0x1802CED30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UINT __stdcall SHAddFromPropSheetExtArray(HPSXA hpsxa, LPFNADDPROPSHEETPAGE lpfnAddPage, LPARAM lParam)
{
  __int64 v3; // rbx
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+34h] [rbp-24h]
  int v9; // [rsp+3Ch] [rbp-1Ch]

  v3 = 0LL;
  v6[0] = lpfnAddPage;
  v6[1] = lParam;
  v7 = 0;
  v8 = 1LL;
  v9 = 0;
  if ( *(_DWORD *)hpsxa )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD, __int64 (__fastcall *)(struct _PSP *, __int64), _QWORD *))(**((_QWORD **)hpsxa
                                                                                                  + v3
                                                                                                  + 1)
                                                                                               + 24LL))(
        *((_QWORD *)hpsxa + v3 + 1),
        _PsxaCallOwner,
        v6);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *(_DWORD *)hpsxa );
    LODWORD(v3) = v7;
  }
  return v3;
}
