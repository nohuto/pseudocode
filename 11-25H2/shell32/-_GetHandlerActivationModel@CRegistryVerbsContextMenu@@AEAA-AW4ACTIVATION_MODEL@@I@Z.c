/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1800D3CEC
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D3BB8 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1805FD9B0 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  struct _DSA *v3; // rcx
  unsigned int v5; // edi
  HKEY *ItemPtr; // rax
  LSTATUS v7; // eax
  bool v8; // sf
  _QWORD *v9; // rax
  struct _DSA *v10; // rcx
  HKEY *v11; // rax
  LSTATUS v12; // eax
  bool v13; // sf
  signed int v14; // eax
  _QWORD *v15; // rax
  struct _DSA *v16; // rcx
  HKEY *v17; // rax
  LSTATUS v18; // eax
  bool v19; // sf
  signed int v20; // eax
  _QWORD *v21; // rax
  struct _DSA *v22; // rcx
  HKEY *v23; // rax
  LSTATUS v24; // eax
  bool v25; // sf
  signed int v26; // eax
  bool v27; // zf
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  DWORD pdwType; // [rsp+30h] [rbp-48h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-44h] BYREF
  wchar_t String1[12]; // [rsp+38h] [rbp-40h] BYREF

  pcbData = 20;
  v3 = *(struct _DSA **)(a1 + 144);
  pdwType = 0;
  v5 = 1;
  if ( !*((_QWORD *)DSA_GetItemPtr(v3, a2) + 1) )
    goto LABEL_6;
  ItemPtr = (HKEY *)DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
  v7 = SHGetValueW(ItemPtr[1], 0LL, L"ActivationModel", &pdwType, String1, &pcbData);
  v8 = v7 < 0;
  if ( v7 )
  {
    if ( v7 > 0 )
      v8 = 1;
    if ( v8 )
      goto LABEL_6;
  }
  if ( pdwType != 1 )
  {
LABEL_6:
    v9 = DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
    v10 = *(struct _DSA **)(a1 + 144);
    if ( v9[1] )
    {
      v11 = (HKEY *)DSA_GetItemPtr(v10, a2);
      v12 = SHGetValueW(v11[1], L"command", L"DelegateExecute", 0LL, 0LL, 0LL);
      v13 = v12 < 0;
      if ( !v12 )
        return v5;
      if ( v12 <= 0 )
      {
LABEL_11:
        if ( !v13 )
          return v5;
        v15 = DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
        v16 = *(struct _DSA **)(a1 + 144);
        if ( v15[1] )
        {
          v17 = (HKEY *)DSA_GetItemPtr(v16, a2);
          v18 = SHGetValueW(v17[1], L"DropTarget", L"Clsid", 0LL, 0LL, 0LL);
          v19 = v18 < 0;
          if ( !v18 )
            return v5;
          if ( v18 <= 0 )
          {
LABEL_17:
            if ( !v19 )
              return v5;
            v21 = DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2);
            v22 = *(struct _DSA **)(a1 + 144);
            if ( v21[1] )
            {
              v23 = (HKEY *)DSA_GetItemPtr(v22, a2);
              v24 = SHGetValueW(v23[1], 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL);
              v25 = v24 < 0;
              if ( !v24 )
                return v5;
              if ( v24 <= 0 )
                goto LABEL_23;
              v26 = (unsigned __int16)v24 | 0x80070000;
            }
            else
            {
              v31 = DSA_GetItemPtr(v22, a2);
              v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v31 + 48LL))(
                      *v31,
                      17760256LL,
                      L"ExplorerCommandHandler");
            }
            v25 = v26 < 0;
LABEL_23:
            if ( !v25 )
              return v5;
            v27 = *((_QWORD *)DSA_GetItemPtr(*(HDSA *)(a1 + 144), a2) + 1) == 0LL;
            goto LABEL_25;
          }
          v20 = (unsigned __int16)v18 | 0x80070000;
        }
        else
        {
          v30 = DSA_GetItemPtr(v16, a2);
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v30 + 48LL))(
                  *v30,
                  17760256LL,
                  L"Clsid");
        }
        v19 = v20 < 0;
        goto LABEL_17;
      }
      v14 = (unsigned __int16)v12 | 0x80070000;
    }
    else
    {
      v29 = DSA_GetItemPtr(v10, a2);
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v29 + 48LL))(
              *v29,
              17760256LL,
              L"DelegateExecute");
    }
    v13 = v14 < 0;
    goto LABEL_11;
  }
  v27 = wcscmp_0(String1, L"COM") == 0;
LABEL_25:
  if ( !v27 )
    return 0;
  return v5;
}
