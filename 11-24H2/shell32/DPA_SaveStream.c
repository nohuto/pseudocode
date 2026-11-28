/*
 * XREFs of DPA_SaveStream @ 0x18057B4CC
 * Callers:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559A98 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805597D4 (-OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall DPA_SaveStream(HDPA hdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v7; // ebx
  HRESULT (__stdcall *Seek)(IStream *, LARGE_INTEGER, DWORD, ULARGE_INTEGER *); // rax
  struct IStreamVtbl *lpVtbl; // rax
  int v10; // esi
  void **v11; // r14
  int v12; // eax
  HRESULT (__stdcall *v13)(IStream *, LARGE_INTEGER, DWORD, ULARGE_INTEGER *); // r10
  struct IStreamVtbl *v14; // rax
  struct _DPASTREAMINFO v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v19[2]; // [rsp+58h] [rbp-18h] BYREF
  int iPos; // [rsp+60h] [rbp-10h]

  v7 = -2147024809;
  if ( hdpa )
  {
    if ( pstream )
    {
      Seek = pstream->lpVtbl->Seek;
      v17 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))Seek)(pstream, 0LL, 1LL, &v17);
      if ( v7 >= 0 )
      {
        lpVtbl = pstream->lpVtbl;
        v19[0] = 0;
        iPos = 0;
        v19[1] = 1;
        v7 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64))lpVtbl->Write)(pstream, v19, 12LL);
        if ( v7 >= 0 )
        {
          v10 = *(_DWORD *)hdpa;
          v11 = (void **)*((_QWORD *)hdpa + 1);
          v16 = 0LL;
          while ( v10 > 0 )
          {
            v16.pvItem = *v11;
            v12 = OrderItem_SaveToStream(&v16, pstream, (const struct IShellFolder2 *)pvInstData);
            v7 = v12;
            if ( v12 )
            {
              if ( v12 < 0 )
              {
                v7 = 1;
                break;
              }
            }
            else
            {
              ++v16.iPos;
            }
            --v10;
            ++v11;
          }
          v13 = pstream->lpVtbl->Seek;
          if ( v7 >= 0 )
          {
            v18 = 0LL;
            v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))v13)(pstream, 0LL, 1LL, &v18);
            if ( v7 >= 0 )
            {
              iPos = v16.iPos;
              v14 = pstream->lpVtbl;
              v19[0] = v18 - v17;
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))v14->Seek)(pstream, v17, 0LL, 0LL);
              ((void (__fastcall *)(struct IStream *, _DWORD *, __int64))pstream->lpVtbl->Write)(pstream, v19, 12LL);
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(
                pstream,
                v18,
                0LL,
                0LL);
            }
          }
          else
          {
            ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))v13)(pstream, v17, 0LL, 0LL);
          }
        }
      }
    }
  }
  return v7;
}
