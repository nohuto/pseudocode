/*
 * XREFs of ?_MakeConnection@@YAHPEAUIDataObject@@H@Z
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?MakeConnectionThreadProc@@YAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _MakeConnection(struct IDataObject *a1, int a2)
{
  unsigned int v3; // r14d
  struct IDataObjectVtbl *lpVtbl; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // r8
  __int16 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+22h] [rbp-3Eh]
  __int16 v12; // [rsp+26h] [rbp-3Ah]
  __int64 v13; // [rsp+28h] [rbp-38h]
  int v14; // [rsp+30h] [rbp-30h]
  int v15; // [rsp+34h] [rbp-2Ch]
  __int64 v16; // [rsp+38h] [rbp-28h]
  STGMEDIUM v17; // [rsp+40h] [rbp-20h] BYREF

  v15 = -1;
  v14 = 1;
  v10 = word_18075D704;
  v16 = 1LL;
  v13 = 0LL;
  v3 = 0;
  v11 = 0;
  v12 = 0;
  lpVtbl = a1->lpVtbl;
  memset(&v17, 0, sizeof(v17));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v10, &v17) >= 0 )
  {
    v5 = LocalAlloc(0x40u, 0x400uLL);
    if ( v5 )
    {
      v6 = 0;
      v7 = SHGetNetResource((__int64)v17.hBitmap, 0xFFFFFFFFLL, 0LL, 0LL);
      if ( v7 )
      {
        do
        {
          if ( (unsigned int)SHGetNetResource((__int64)v17.hBitmap, v6, (__int64)v5, 1024LL) )
          {
            if ( (*((_BYTE *)v5 + 12) & 1) != 0 )
            {
              v8 = *((unsigned int *)v5 + 1);
              if ( (v8 & 2) == 0 )
              {
                v3 = 1;
                if ( !a2 )
                {
                  break;
                }
                SHNetConnectionDialog(0LL, v5[3], v8);
                SHChangeNotify(0, 0x1000u, 0LL, 0LL);
              }
            }
          }
          ++v6;
        }
        while ( v6 < v7 );
      }
      LocalFree(v5);
    }
    ReleaseStgMedium(&v17);
  }
  return v3;
}
