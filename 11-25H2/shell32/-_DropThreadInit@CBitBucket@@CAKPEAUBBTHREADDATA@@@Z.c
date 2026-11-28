/*
 * XREFs of ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1803EB6C4
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1803EB580 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::_DropThreadInit(struct BBTHREADDATA *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // r8
  __int16 v9; // [rsp+20h] [rbp-60h] BYREF
  int v10; // [rsp+22h] [rbp-5Eh]
  __int16 v11; // [rsp+26h] [rbp-5Ah]
  __int64 v12; // [rsp+28h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-50h]
  int v14; // [rsp+34h] [rbp-4Ch]
  __int64 v15; // [rsp+38h] [rbp-48h]
  STGMEDIUM v16; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv[2]; // [rsp+68h] [rbp-18h]

  v13 = 1;
  v15 = 1LL;
  v9 = 15;
  v2 = *((_QWORD *)a1 + 2);
  v10 = 0;
  v11 = 0;
  v3 = -1LL;
  memset(&v16, 0, sizeof(v16));
  v12 = 0LL;
  v14 = -1;
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v2 + 24LL))(v2, &v9, &v16) >= 0 )
  {
    v17 = 0LL;
    LODWORD(v17) = 32;
    *(_OWORD *)pv = 0LL;
    if ( (unsigned int)DragQueryInfo(v16.hBitmap, &v17) )
    {
      v4 = 8;
      v5 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v5 + 128LL))(v5, pv[0]) )
        goto LABEL_8;
      if ( pv[0] )
      {
        do
          ++v3;
        while ( *((_WORD *)pv[0] + v3) );
        if ( !*((_WORD *)pv[0] + v3 + 1) && (unsigned int)PathIsShortcutToProgram() )
LABEL_8:
          v4 = 1;
      }
      v6 = DataObj_GetDWORD(*((struct IDataObject **)a1 + 2), word_18075D744, 0) & 8;
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, pv[0], 0LL) )
      {
        v7 = v4 | 0x10;
        if ( !(_DWORD)v6 )
          v7 = v4;
        TransferDelete(*((_QWORD *)a1 + 1), v16.hBitmap, v7);
      }
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      CoTaskMemFree(pv[0]);
    }
    ReleaseStgMedium(&v16);
  }
  return 0LL;
}
