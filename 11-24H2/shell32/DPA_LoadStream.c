/*
 * XREFs of DPA_LoadStream @ 0x18057B12C
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805599F8 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     DPA_Grow @ 0x18011D774 (DPA_Grow.c)
 *     DPA_CreateEx @ 0x18012F3C8 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180559598 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall DPA_LoadStream(HDPA *phdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v7; // ebx
  struct _DPA *v8; // rax
  struct _DPA *v9; // rdi
  void **v10; // r14
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  int cpGrow; // [rsp+48h] [rbp-38h]
  _DPASTREAMINFO v16; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF

  v7 = -2147024809;
  if ( phdpa )
  {
    if ( pstream )
    {
      *phdpa = 0LL;
      v18 = 0LL;
      v17 = 0;
      v14 = 0LL;
      cpGrow = 0;
      v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))pstream->lpVtbl->Seek)(
             pstream,
             0LL,
             1LL,
             &v18);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, unsigned int *))pstream->lpVtbl->Read)(
               pstream,
               &v14,
               12LL,
               &v17);
        if ( v7 >= 0 )
        {
          if ( v17 < 0xC || (unsigned int)v14 < 0xC || HIDWORD(v14) != 1 || cpGrow < 0 )
          {
            v7 = -2147467259;
            goto LABEL_22;
          }
          v8 = DPA_CreateEx(cpGrow, 0LL);
          v9 = v8;
          if ( !v8 || !DPA_Grow(v8, cpGrow) )
          {
            v7 = -2147024882;
            goto LABEL_22;
          }
          v10 = (void **)*((_QWORD *)v9 + 1);
          v16 = 0LL;
          while ( v16.iPos < cpGrow )
          {
            v16.pvItem = 0LL;
            v11 = OrderItem_LoadFromStream(&v16, pstream, pvInstData);
            v7 = v11;
            if ( v11 )
            {
              if ( v11 < 0 )
              {
                v7 = 1;
                break;
              }
            }
            else
            {
              *v10 = v16.pvItem;
              ++v16.iPos;
              ++v10;
            }
          }
          *(_DWORD *)v9 = v16.iPos;
          *phdpa = v9;
          if ( v7 )
          {
            if ( v7 == 1 )
            {
              LODWORD(v13) = v14 + v18;
LABEL_23:
              HIDWORD(v13) = HIDWORD(v18);
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(
                pstream,
                v13,
                0LL,
                0LL);
              return v7;
            }
LABEL_22:
            LODWORD(v13) = v18;
            goto LABEL_23;
          }
        }
      }
    }
  }
  return v7;
}
