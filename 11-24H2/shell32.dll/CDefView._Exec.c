/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z
 *     ?GIT_CancelProgressUI@@YAJK@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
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
  struct IUnknown *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct IUnknown *v18; // rcx
  BSTR v20; // rax
  int v21; // r8d
  struct IUnknown *v22; // rcx
  int v23; // eax
  int ShellFolderTypeFromRegistry; // ecx
  __int64 v25; // rdi
  __int64 v26; // r8
  OLECHAR *v27; // rdx
  OLECHAR v28; // ax
  OLECHAR *v29; // rax
  OLECHAR *v30; // rdx
  void *v31; // rcx
  signed __int64 v32; // r8
  OLECHAR v33; // ax
  OLECHAR *v34; // rax
  const EVENT_DESCRIPTOR *v35; // rdx
  unsigned int (*v36)(void); // rax
  __int64 v37; // [rsp+20h] [rbp-49h]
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
      {
        return v8;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &Shell32_DefView_ExecStop_Start,
          v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v40);
      }
      v8 = 0;
      *((_DWORD *)this + 341) = 1;
      v15 = *((_QWORD *)this + 164);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
      }
      v16 = *((_QWORD *)this + 162);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 400LL))(v16);
      }
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((_DWORD *)this + 310));
      v18 = (struct IUnknown *)*((_QWORD *)this + 116);
      if ( v18 )
      {
        if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v18->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
        {
          CBaseShellFolderViewCB::MessageSFVCB(v18, 103LL, 0LL, 0LL);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD))v18->lpVtbl[1].QueryInterface)(v18, 103LL, 0LL);
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
        return v8;
      }
      v35 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &Shell32_DefView_ExecRefresh_Start,
          v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v40);
      }
      CDefView::_RefreshView((__int64)this, 520, v14);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
        return v8;
      }
      v35 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecRefresh_Stop;
    }
    McGenEventWrite_EtwEventWriteTransfer((__int64)v18, v35, v17, 1u, (PEVENT_DATA_DESCRIPTOR)&v40);
    return v8;
  }
  v10 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v10 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  }
  if ( !v10 )
  {
    if ( a3 )
    {
      v21 = a3 - 1;
      if ( v21 )
      {
        if ( v21 != 1 )
        {
          return v8;
        }
        *(_OWORD *)&a6->vt = 0LL;
        a6->pRecInfo = 0LL;
        if ( !*((_DWORD *)this + 131) )
        {
          return 0LL;
        }
        a6->vt = 8;
        v40 = 0LL;
        v22 = (struct IUnknown *)*((_QWORD *)this + 116);
        if ( v22 )
        {
          if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v22->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
          {
            v23 = CBaseShellFolderViewCB::MessageSFVCB(v22, 94LL, 0LL, (unsigned __int16 **)&v40);
          }
          else
          {
            v23 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, struct _GUID *))v22->lpVtbl[1].QueryInterface)(
                    v22,
                    94LL,
                    0LL,
                    &v40);
          }
          ShellFolderTypeFromRegistry = v23;
          if ( v23 >= 0 )
          {
LABEL_40:
            v25 = 25LL;
            v26 = 25LL;
            v27 = psz;
            do
            {
              if ( v26 == -2147483621 )
              {
                break;
              }
              v28 = *(OLECHAR *)((char *)v27 + (char *)L"Default" - (char *)psz);
              if ( !v28 )
              {
                break;
              }
              *v27++ = v28;
              --v26;
            }
            while ( v26 );
            v29 = v27 - 1;
            if ( v26 )
            {
              v29 = v27;
            }
            *v29 = 0;
            if ( ShellFolderTypeFromRegistry >= 0 )
            {
              v38 = 0LL;
              if ( (int)SHGetFolderTypeDescription(
                          (__int64)&v40,
                          (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                          (__int64)&v38) >= 0 )
              {
                pv = 0LL;
                if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v38 + 64LL))(v38, &pv) >= 0 )
                {
                  v30 = psz;
                  v31 = pv;
                  v32 = (_BYTE *)pv - (_BYTE *)psz;
                  do
                  {
                    if ( v25 == -2147483621 )
                    {
                      break;
                    }
                    v33 = *(OLECHAR *)((char *)v30 + v32);
                    if ( !v33 )
                    {
                      break;
                    }
                    *v30++ = v33;
                    --v25;
                  }
                  while ( v25 );
                  v34 = v30 - 1;
                  if ( v25 )
                  {
                    v34 = v30;
                  }
                  *v34 = 0;
                  CoTaskMemFree(v31);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
              }
            }
            v20 = SysAllocString(psz);
            a6->llVal = (LONGLONG)v20;
            if ( v20 )
            {
              return 0LL;
            }
            return 2147942414LL;
          }
        }
        else
        {
          ShellFolderTypeFromRegistry = -2147467263;
        }
        if ( a4 )
        {
          ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 78), &v40);
        }
        goto LABEL_40;
      }
      v36 = *(unsigned int (**)(void))(**((_QWORD **)this + 173) + 280LL);
    }
    else
    {
      v36 = *(unsigned int (**)(void))(**((_QWORD **)this + 173) + 272LL);
    }
    return v36();
  }
  v11 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v11 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
  }
  if ( v11 )
  {
    v12 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v12 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( !v12 && a3 == 41 && a6 )
    {
      LODWORD(v38) = -1;
      v13 = (struct IUnknown *)*((_QWORD *)this + 116);
      if ( v13 )
      {
        if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v13->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
        {
          CBaseShellFolderViewCB::MessageSFVCB(v13, 59LL, (struct _GUID *)a4, (unsigned __int16 **)&v38);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, __int64 *))v13->lpVtbl[1].QueryInterface)(
            v13,
            59LL,
            a4,
            &v38);
        }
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
        if ( (int)RtlQueryResourcePolicy(0LL, 0LL, (__int64)&v38, 4LL, v37) >= 0 && (int)v38 <= 10 )
        {
          pv = 0LL;
          if ( (int)IUnknown_QueryObject(
                      *((struct IUnknown **)this + 164),
                      &OID_ImageManager,
                      &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                      &pv) >= 0 )
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 56LL))(pv);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pv);
        }
      }
      return 0LL;
    }
    return v8;
  }
  return (*((_DWORD *)this + 222) & 0x4000) == 0;
}
