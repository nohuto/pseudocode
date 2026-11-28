/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x18003D98C
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18003D65C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x18056F6C4 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805702F0 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x18015E43C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, int a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r13
  CMenuStaticToolbar::CMenuStaticData *v6; // rax
  CMenuStaticToolbar::CMenuStaticData *v7; // rsi
  int v8; // r8d
  UINT v9; // edx
  char v10; // bl
  __int64 v11; // r15
  UINT *p_wID; // r12
  int v13; // eax
  int v14; // eax
  char v15; // al
  ULONG_PTR dwItemData; // rax
  HWND v17; // rcx
  unsigned int v18; // edx
  int v19; // [rsp+30h] [rbp-69h] BYREF
  __int64 v20; // [rsp+38h] [rbp-61h]
  __int64 v21; // [rsp+40h] [rbp-59h]
  UINT wID; // [rsp+48h] [rbp-51h]
  int v23; // [rsp+4Ch] [rbp-4Dh]
  int v24; // [rsp+50h] [rbp-49h]
  __int64 v25; // [rsp+58h] [rbp-41h]
  __int64 v26; // [rsp+78h] [rbp-21h]
  int v27; // [rsp+80h] [rbp-19h]
  int v28; // [rsp+84h] [rbp-15h]
  __int64 v29; // [rsp+88h] [rbp-11h]
  LPARAM lParam; // [rsp+90h] [rbp-9h] BYREF
  char v31; // [rsp+98h] [rbp-1h]
  char v32; // [rsp+99h] [rbp+0h]
  int v33; // [rsp+9Ah] [rbp+1h]
  __int16 v34; // [rsp+9Eh] [rbp+5h]
  CMenuStaticToolbar::CMenuStaticData *v35; // [rsp+A0h] [rbp+7h]
  ULONG_PTR v36; // [rsp+A8h] [rbp+Fh]

  v4 = a2;
  v6 = (CMenuStaticToolbar::CMenuStaticData *)operator new(0x10uLL);
  v7 = v6;
  if ( v6 )
    *(_OWORD *)v6 = 0LL;
  else
    v7 = 0LL;
  if ( !v7 )
    return;
  v29 = 0LL;
  v8 = 0;
  v27 = 7;
  if ( a3->hSubMenu )
  {
    v8 = 8;
    LODWORD(v29) = 8;
  }
  if ( (a3->fState & 8) != 0 )
  {
    v8 |= 0x20u;
    LODWORD(v29) = v8;
  }
  if ( (a3->fState & 3) != 0 )
  {
    v8 |= 0x100u;
    LODWORD(v29) = v8;
  }
  v9 = a3->fType & 0x800;
  v28 = 2 - (v9 != 0);
  v10 = (v9 != 0) + 8;
  if ( (*((_BYTE *)this + 120) & 2) == 0 )
    v10 |= 0x10u;
  v11 = *((_QWORD *)this + 5);
  if ( *(_QWORD *)(v11 + 288) )
  {
    memset_0(&v19, 0, 0x50uLL);
    p_wID = &a3->wID;
    v20 = *((_QWORD *)this + 40);
    v21 = *((_QWORD *)this + 37);
    v23 = *((_DWORD *)this + 82);
    v19 = 2;
    v24 = *(_DWORD *)(v11 + 244);
    wID = a3->wID;
    if ( v11 )
      v25 = v11 + 112;
    else
      v25 = 0LL;
    v26 = *(_QWORD *)(v11 + 328);
    v13 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(**(_QWORD **)(v11 + 288) + 24LL))(
            *(_QWORD *)(v11 + 288),
            &v19,
            5LL);
    v8 = v29;
    if ( !v13 )
    {
      v14 = HIDWORD(v29);
      goto LABEL_17;
    }
  }
  else
  {
    p_wID = &a3->wID;
  }
  v14 = -1;
  HIDWORD(v29) = -1;
LABEL_17:
  LODWORD(lParam) = v14;
  *((_DWORD *)v7 + 2) = v8;
  HIDWORD(lParam) = *p_wID;
  v15 = 0;
  if ( (v8 & 0x80u) != 0 )
    v15 = 8;
  v33 = 0;
  v34 = 0;
  v35 = v7;
  v31 = v15;
  if ( (v8 & 0x100) == 0 )
    v31 = v15 | 4;
  v32 = v10;
  if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
    v32 = v10 | 0x20;
  if ( (a3->fType & 0x100) != 0 )
    dwItemData = a3->dwItemData;
  else
    dwItemData = (ULONG_PTR)a3->dwTypeData;
  v17 = (HWND)*((_QWORD *)this + 2);
  v36 = dwItemData;
  if ( !SendMessageW(v17, 0x443u, v4, (LPARAM)&lParam) )
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v7, v18);
}
