/*
 * XREFs of ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18057C5B0
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x18057B5C0 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x18057CBC0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180569F84 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180569FB8 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180578E7C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::_LoadOrderStream(struct _DPA **this)
{
  struct _DPA **v1; // rsi
  HKEY v3; // rcx
  int v4; // edi
  unsigned int v5; // ebp
  const WCHAR *v6; // rdx
  struct IStream *v7; // rax
  int Value; // eax
  struct IShellFolder *v9; // r8
  struct IStream *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  struct _DPA *v14; // r10
  __int64 v15; // rdx
  struct IStream *pstream; // [rsp+30h] [rbp-18h] BYREF

  v1 = this + 34;
  OrderList_Destroy(this + 34);
  v3 = (HKEY)this[63];
  v4 = 0;
  pstream = 0LL;
  v5 = -2147467259;
  if ( v3 )
  {
    v6 = L"Menu";
    if ( (*((_BYTE *)this[52] + 304) & 0x40) == 0 )
      v6 = &pszStart;
    v7 = SHOpenRegStream2W(v3, v6, L"Order", 0);
    pstream = v7;
  }
  else
  {
    CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, 0LL, 8u, (__int64)&IID_IStream, (__int64)&pstream);
    v7 = pstream;
  }
  if ( v7 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
    v9 = (struct IShellFolder *)this[27];
    v10 = pstream;
    *((_DWORD *)this + 145) = Value;
    v11 = OrderList_LoadFromStream(v10, v1, v9);
    v15 = *((unsigned int *)this + 92);
    v5 = v11;
    v14 = *v1;
    LODWORD(v15) = v15 & 0xFFF6FFFF | 0x80000;
    *((_DWORD *)this + 92) = v15;
    if ( v14 )
    {
      v13 = 0LL;
      do
      {
        if ( v4 >= *(_DWORD *)v14 )
          break;
        v12 = (unsigned int)v15;
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 1) + v13) + 8LL) != -5 )
        {
          v12 = (unsigned int)v15 | 0x10000;
          *((_DWORD *)this + 92) = v12;
        }
        ++v4;
        v13 += 8LL;
        v15 = (unsigned int)v12;
      }
      while ( (v12 & 0x10000) == 0 );
    }
    else if ( ((_DWORD)this[53] & 0x2000) != 0 )
    {
      LODWORD(v15) = v15 | 0x800;
      *((_DWORD *)this + 92) = v15;
    }
    ((void (__fastcall *)(struct IStream *, __int64, __int64, __int64))pstream->lpVtbl->Release)(pstream, v15, v12, v13);
  }
  return v5;
}
