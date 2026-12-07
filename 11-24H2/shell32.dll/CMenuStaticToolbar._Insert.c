/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z
 * Callers:
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  int v18; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+38h] [rbp-61h]
  __int64 v20; // [rsp+40h] [rbp-59h]
  UINT wID; // [rsp+48h] [rbp-51h]
  int v22; // [rsp+4Ch] [rbp-4Dh]
  int v23; // [rsp+50h] [rbp-49h]
  __int64 v24; // [rsp+58h] [rbp-41h]
  __int64 v25; // [rsp+78h] [rbp-21h]
  int v26; // [rsp+80h] [rbp-19h]
  int v27; // [rsp+84h] [rbp-15h]
  __int64 v28; // [rsp+88h] [rbp-11h]
  LPARAM lParam; // [rsp+90h] [rbp-9h] BYREF
  char v30; // [rsp+98h] [rbp-1h]
  char v31; // [rsp+99h] [rbp+0h]
  int v32; // [rsp+9Ah] [rbp+1h]
  __int16 v33; // [rsp+9Eh] [rbp+5h]
  CMenuStaticToolbar::CMenuStaticData *v34; // [rsp+A0h] [rbp+7h]
  ULONG_PTR v35; // [rsp+A8h] [rbp+Fh]

  v4 = a2;
  v6 = (CMenuStaticToolbar::CMenuStaticData *)operator new(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
  {
    return;
  }
  v28 = 0LL;
  v8 = 0;
  v26 = 7;
  if ( a3->hSubMenu )
  {
    v8 = 8;
    LODWORD(v28) = 8;
  }
  if ( (a3->fState & 8) != 0 )
  {
    v8 |= 0x20u;
    LODWORD(v28) = v8;
  }
  if ( (a3->fState & 3) != 0 )
  {
    v8 |= 0x100u;
    LODWORD(v28) = v8;
  }
  v9 = a3->fType & 0x800;
  v27 = 2 - (v9 != 0);
  v10 = (v9 != 0) + 8;
  if ( (*((_BYTE *)this + 120) & 2) == 0 )
  {
    v10 |= 0x10u;
  }
  v11 = *((_QWORD *)this + 5);
  if ( *(_QWORD *)(v11 + 288) )
  {
    memset_0(&v18, 0, 0x50uLL);
    p_wID = &a3->wID;
    v19 = *((_QWORD *)this + 40);
    v20 = *((_QWORD *)this + 37);
    v22 = *((_DWORD *)this + 82);
    v18 = 2;
    v23 = *(_DWORD *)(v11 + 244);
    wID = a3->wID;
    if ( v11 )
    {
      v24 = v11 + 112;
    }
    else
    {
      v24 = 0LL;
    }
    v25 = *(_QWORD *)(v11 + 328);
    v13 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(**(_QWORD **)(v11 + 288) + 24LL))(
            *(_QWORD *)(v11 + 288),
            &v18,
            5LL);
    v8 = v28;
    if ( !v13 )
    {
      v14 = HIDWORD(v28);
      goto LABEL_17;
    }
  }
  else
  {
    p_wID = &a3->wID;
  }
  v14 = -1;
  HIDWORD(v28) = -1;
LABEL_17:
  LODWORD(lParam) = v14;
  *((_DWORD *)v7 + 2) = v8;
  HIDWORD(lParam) = *p_wID;
  v15 = 0;
  if ( (v8 & 0x80u) != 0 )
  {
    v15 = 8;
  }
  v32 = 0;
  v33 = 0;
  v34 = v7;
  v30 = v15;
  if ( (v8 & 0x100) == 0 )
  {
    v30 = v15 | 4;
  }
  v31 = v10;
  if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
  {
    v31 = v10 | 0x20;
  }
  if ( (a3->fType & 0x100) != 0 )
  {
    dwItemData = a3->dwItemData;
  }
  else
  {
    dwItemData = (ULONG_PTR)a3->dwTypeData;
  }
  v17 = (HWND)*((_QWORD *)this + 2);
  v35 = dwItemData;
  if ( !SendMessageW(v17, 0x443u, v4, (LPARAM)&lParam) )
  {
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v7);
  }
}
