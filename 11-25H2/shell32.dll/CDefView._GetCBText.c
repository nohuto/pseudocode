/*
 * XREFs of ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_GetCBText(
        CDefView *this,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int16 **pwszDst,
        unsigned int cwchBuf)
{
  struct IUnknown *v9; // rcx
  struct _GUID *v10; // r8
  int v11; // eax
  struct IUnknown *v12; // rcx
  __int64 v13; // rbx
  struct _GUID *v14; // r8
  __int64 (__fastcall *v15)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rax
  int v16; // eax
  struct IUnknown *v17; // rcx
  struct _GUID *v18; // r8
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  CHAR pszSrc[272]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)pwszDst = 0;
  v9 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( v9 )
  {
    v10 = (struct _GUID *)(((unsigned __int64)(unsigned __int16)cwchBuf << 16) | (unsigned __int16)(a2 - 29184));
    if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v9->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
    {
      v11 = CBaseShellFolderViewCB::MessageSFVCB(v9, 65LL, v10, pwszDst);
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v9->lpVtbl[1].QueryInterface)(
              v9,
              65LL,
              v10,
              pwszDst);
    }
  }
  else
  {
    v11 = -2147467263;
  }
  if ( v11 < 0 )
  {
    v12 = (struct IUnknown *)*((_QWORD *)this + 116);
    v13 = (unsigned __int16)(a2 - 29184);
    if ( v12
      && ((v14 = (struct _GUID *)((unsigned int)v13 | 0x1040000LL),
           v15 = (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v12->lpVtbl[1].QueryInterface,
           v15 != CBaseShellFolderViewCB::MessageSFVCB)
        ? (v16 = v15(v12, 69LL, v14, (unsigned __int16 **)pszSrc))
        : (v16 = CBaseShellFolderViewCB::MessageSFVCB(v12, 69LL, v14, (unsigned __int16 **)pszSrc)),
          v16 >= 0) )
    {
      SHAnsiToUnicode(pszSrc, (PWSTR)pwszDst, cwchBuf);
    }
    else
    {
      v17 = (struct IUnknown *)*((_QWORD *)this + 116);
      if ( v17 )
      {
        v18 = (struct _GUID *)(v13 | ((unsigned __int64)(unsigned __int16)cwchBuf << 16));
        QueryInterface = v17->lpVtbl[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
        {
          CBaseShellFolderViewCB::MessageSFVCB(v17, 3LL, v18, pwszDst);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))QueryInterface)(
            v17,
            3LL,
            v18,
            pwszDst);
        }
      }
    }
  }
}
