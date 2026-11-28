/*
 * XREFs of ?_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z @ 0x180196984
 * Callers:
 *     ?SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802CCDD0 (-SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_SaveHistory(CExplorerBrowser *this, struct IStream *a2)
{
  const ITEMIDLIST *v3; // rcx
  UINT v5; // eax
  __int64 v6; // rcx
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // eax
  int v9; // ecx
  HRESULT v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  ULONG pv; // [rsp+40h] [rbp-30h] BYREF
  ULONG cb; // [rsp+44h] [rbp-2Ch]
  __int128 v17; // [rsp+48h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-18h]

  v18 = 0;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
  v17 = 0LL;
  pv = 28;
  v5 = ILGetSize(v3);
  v6 = *((_QWORD *)this + 37);
  v13 = 0LL;
  cb = v5;
  if ( v6 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 120LL))(
           v6,
           0LL,
           &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
           &v13) >= 0 )
    {
      v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
      v14 = 0LL;
      if ( (**v7)(v7, &GUID_87d605e0_c511_11cf_89a9_00a0c9054129, &v14) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 24LL))(v13, &v17);
        v9 = v18;
        if ( v8 >= 0 )
          v9 = 1;
        v18 = v9;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  v10 = IStream_Write(a2, &pv, pv);
  if ( v10 < 0 )
    goto LABEL_12;
  v10 = IStream_Write(a2, *((const void **)this + 39), cb);
  if ( v10 < 0 )
    goto LABEL_12;
  v11 = v13;
  if ( v13 && v18 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v13 + 40LL))(v13, a2);
LABEL_12:
    v11 = v13;
  }
  v13 = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v10;
}
