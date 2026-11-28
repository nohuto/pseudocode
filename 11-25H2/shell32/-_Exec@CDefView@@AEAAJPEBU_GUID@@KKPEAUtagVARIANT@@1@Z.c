/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800182C8
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180018280 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180019E48 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180019EA8 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180225B64 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1802CA580 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  CBaseShellFolderViewCB *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  CBaseShellFolderViewCB *v18; // rcx
  BSTR v20; // rax
  int v21; // r8d
  CBaseShellFolderViewCB *v22; // rcx
  int v23; // eax
  int ShellFolderTypeFromRegistry; // ecx
  __int64 v25; // rdi
  __int64 v26; // r8
  OLECHAR *v27; // rdx
  signed __int64 v28; // r9
  OLECHAR v29; // ax
  OLECHAR *v30; // rax
  OLECHAR *v31; // rdx
  void *v32; // rcx
  signed __int64 v33; // r8
  OLECHAR v34; // ax
  OLECHAR *v35; // rax
  void *v36; // rdx
  unsigned int (*v37)(void); // rax
  __int64 v38; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  struct _GUID v40; // [rsp+40h] [rbp-29h] BYREF
  OLECHAR psz[28]; // [rsp+50h] [rbp-19h] BYREF

  v8 = -2147221244;
  v9 = 0;
  if ( !a2 )
  {
    v14 = (unsigned int)(a3 - 22);
    if ( (_DWORD)v14 )
    {
      if ( (_DWORD)v14 != 1 )
        return v8;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_DefView_ExecStop_Start, v14, 1LL, &v40);
      v8 = 0;
      *((_DWORD *)this + 341) = 1;
      v15 = *((_QWORD *)this + 164);
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
      v16 = *((_QWORD *)this + 162);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 400LL))(v16);
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((_DWORD *)this + 310));
      v18 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
      if ( v18 )
      {
        if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v18 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v18, 0x67u, 0LL, 0LL);
        else
          (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 103LL, 0LL);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v8;
      v36 = &Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_DefView_ExecRefresh_Start, v14, 1LL, &v40);
      CDefView::_RefreshView(this, 520LL);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v8;
      v36 = &Shell32_DefView_ExecRefresh_Stop;
    }
    McGenEventWrite_EtwEventWriteTransfer(v18, v36, v17, 1LL, &v40);
    return v8;
  }
  v10 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( !v10 )
  {
    if ( a3 )
    {
      v21 = a3 - 1;
      if ( v21 )
      {
        if ( v21 != 1 )
          return v8;
        *(_OWORD *)&a6->vt = 0LL;
        a6->pRecInfo = 0LL;
        if ( !*((_DWORD *)this + 131) )
          return 0LL;
        a6->vt = 8;
        v40 = 0LL;
        v22 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
        if ( v22 )
        {
          if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v22 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
            v23 = CBaseShellFolderViewCB::MessageSFVCB(v22, 0x5Eu, 0LL, (__int64)&v40);
          else
            v23 = (*(__int64 (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v22 + 24LL))(
                    v22,
                    94LL,
                    0LL,
                    &v40);
          ShellFolderTypeFromRegistry = v23;
          if ( v23 >= 0 )
          {
LABEL_40:
            v25 = 25LL;
            v26 = 25LL;
            v27 = psz;
            v28 = (char *)L"Default" - (char *)psz;
            do
            {
              if ( v26 == -2147483621 )
                break;
              v29 = *(OLECHAR *)((char *)v27 + v28);
              if ( !v29 )
                break;
              *v27++ = v29;
              --v26;
            }
            while ( v26 );
            v30 = v27 - 1;
            if ( v26 )
              v30 = v27;
            *v30 = 0;
            if ( ShellFolderTypeFromRegistry >= 0 )
            {
              v38 = 0LL;
              if ( (int)SHGetFolderTypeDescription(&v40, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v38, v28) >= 0 )
              {
                pv = 0LL;
                if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v38 + 64LL))(v38, &pv) >= 0 )
                {
                  v31 = psz;
                  v32 = pv;
                  v33 = (_BYTE *)pv - (_BYTE *)psz;
                  do
                  {
                    if ( v25 == -2147483621 )
                      break;
                    v34 = *(OLECHAR *)((char *)v31 + v33);
                    if ( !v34 )
                      break;
                    *v31++ = v34;
                    --v25;
                  }
                  while ( v25 );
                  v35 = v31 - 1;
                  if ( v25 )
                    v35 = v31;
                  *v35 = 0;
                  CoTaskMemFree(v32);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
              }
            }
            v20 = SysAllocString(psz);
            a6->llVal = (LONGLONG)v20;
            if ( v20 )
              return 0LL;
            return 2147942414LL;
          }
        }
        else
        {
          ShellFolderTypeFromRegistry = -2147467263;
        }
        if ( a4 )
          ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 78), &v40);
        goto LABEL_40;
      }
      v37 = *(unsigned int (**)(void))(**((_QWORD **)this + 173) + 280LL);
    }
    else
    {
      v37 = *(unsigned int (**)(void))(**((_QWORD **)this + 173) + 272LL);
    }
    return v37();
  }
  v11 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
    v11 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
  if ( v11 )
  {
    v12 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v12 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( !v12 && a3 == 41 && a6 )
    {
      LODWORD(v38) = -1;
      v13 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
      if ( v13 )
      {
        if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v13, 0x3Bu, a4, (__int64)&v38);
        else
          (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 24LL))(
            v13,
            59LL,
            a4,
            &v38);
      }
      a6->vt = 3;
      a6->lVal = v38;
      return 0;
    }
    return v8;
  }
  if ( a3 == 104 )
  {
    pv = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 80),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &pv) >= 0 )
    {
      LOBYTE(v9) = *((_DWORD *)this + 224) != 0;
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 64LL))(pv, v9);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    return 0LL;
  }
  if ( a3 != 9 )
  {
    if ( a3 == 125 )
    {
      if ( *((_QWORD *)this + 164) )
      {
        LODWORD(v38) = 0;
        if ( (int)RtlQueryResourcePolicy(0LL, 0LL, &v38, 4LL) >= 0 && (int)v38 <= 10 )
        {
          pv = 0LL;
          if ( (int)IUnknown_QueryObject(
                      *((struct IUnknown **)this + 164),
                      &OID_ImageManager,
                      &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                      &pv) >= 0 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 56LL))(pv);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pv);
        }
      }
      return 0LL;
    }
    return v8;
  }
  return (*((_DWORD *)this + 222) & 0x4000) == 0;
}
