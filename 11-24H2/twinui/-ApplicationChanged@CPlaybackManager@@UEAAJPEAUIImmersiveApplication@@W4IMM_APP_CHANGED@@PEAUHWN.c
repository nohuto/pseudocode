/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800374E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x180038F98 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x1800B7940 (_lambda_c785ec2fede345fb65fc7503a339b520_--operator().c)
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x1800CE53C (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 *     _lambda_2e05f4b5582b515c2c6be785142243e4_::operator() @ 0x1802C2CA8 (_lambda_2e05f4b5582b515c2c6be785142243e4_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64, GUID *, __int64 *),
        int a3)
{
  unsigned int v3; // esi
  unsigned __int64 i; // rax
  _RTL_CRITICAL_SECTION *v7; // r15
  __int64 (__fastcall **v8)(__int64, GUID *, __int64 *); // rax
  __int64 (__fastcall *v9)(__int64, GUID *, __int64 *); // rbx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rcx
  unsigned __int64 k; // rax
  __int64 v14; // r14
  CPlaybackManager *v15; // r12
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rbx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64 *); // rdi
  unsigned int j; // r14d
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v26; // rcx
  __int64 (__fastcall **v27)(__int64, GUID *, __int64 *); // rax
  __int64 (__fastcall *v28)(__int64, GUID *, __int64 *); // rbx
  __int64 v29; // rcx
  int v30; // [rsp+38h] [rbp-49h] BYREF
  __int64 v31; // [rsp+40h] [rbp-41h] BYREF
  __int64 v32; // [rsp+48h] [rbp-39h] BYREF
  __int64 v33; // [rsp+50h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-21h] BYREF
  int v36; // [rsp+64h] [rbp-1Dh] BYREF
  int v37; // [rsp+68h] [rbp-19h] BYREF
  int v38; // [rsp+6Ch] [rbp-15h] BYREF
  __int64 v39; // [rsp+70h] [rbp-11h] BYREF
  int v40; // [rsp+78h] [rbp-9h] BYREF
  __int64 v41; // [rsp+80h] [rbp-1h] BYREF
  int *v42; // [rsp+88h] [rbp+7h] BYREF
  int *v43; // [rsp+90h] [rbp+Fh]
  LPVOID *p_pv; // [rsp+98h] [rbp+17h]
  __int64 *v45; // [rsp+A0h] [rbp+1Fh]
  int *v46; // [rsp+A8h] [rbp+27h]
  int v47; // [rsp+F8h] [rbp+77h] BYREF

  v47 = a3;
  v3 = 1;
  v41 = -1LL;
  v30 = 1;
  pv = 0LL;
  for ( i = 0LL; i < 0x10; i += 4LL )
  {
    if ( *(_DWORD *)((char *)&unk_18041C070 + i) == a3 )
    {
      if ( *(_BYTE *)(a1 + 168) )
      {
        v7 = (_RTL_CRITICAL_SECTION *)(a1 + 120);
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 120));
        v30 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), LPVOID *))(*a2)[4])(
                a2,
                &pv);
        if ( v30 >= 0 )
        {
          v8 = *a2;
          v31 = 0LL;
          v9 = *v8;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
          v30 = v9((__int64)a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v31);
          if ( v30 >= 0 )
          {
            v30 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 24LL))(v31, &v41);
            if ( v30 >= 0 )
            {
              v14 = v41;
              v42 = &v37;
              v15 = (CPlaybackManager *)(a1 - 136);
              v16 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 64);
              v43 = &v38;
              p_pv = (LPVOID *)&v40;
              v45 = (__int64 *)&v36;
              v37 = 0;
              v38 = 0;
              v40 = 0;
              v36 = 0;
              if ( v16 )
              {
                v32 = 0LL;
                v17 = **v16;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
                v18 = v17(v16, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, &v32);
                if ( v18 >= 0 )
                {
                  v20 = v32;
                  v33 = 0LL;
                  v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v32 + 24LL);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
                  v18 = v21(v20, v14, &v33);
                  if ( v18 >= 0 )
                  {
                    v35 = 0;
                    v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v35);
                    for ( j = 0; v18 >= 0; ++j )
                    {
                      if ( j >= v35 )
                        break;
                      v24 = v33;
                      v39 = 0LL;
                      v25 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v33 + 32LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
                      v18 = v25(v24, j, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v39);
                      if ( v18 >= 0 )
                        v18 = lambda_c785ec2fede345fb65fc7503a339b520_::operator()(&v42, v39);
                      v26 = v39;
                      if ( v39 )
                      {
                        v39 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                      }
                    }
                  }
                  v23 = v33;
                  if ( v33 )
                  {
                    v33 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                  }
                }
                v19 = v32;
                if ( v32 )
                {
                  v32 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                }
                v30 = v18;
                if ( v18 >= 0 )
                {
                  if ( v47 == 6 && v37 || v47 == 14 && v36 || v47 == 5 && v36 )
                  {
                    v18 = -2147467260;
                    v30 = -2147467260;
                  }
                  if ( v18 >= 0 )
                  {
                    if ( v47 != 5 && v47 != 6 )
                    {
                      if ( v47 == 13 )
                      {
                        v3 = 0;
                      }
                      else if ( v38 && v47 == 14 )
                      {
                        v3 = 2 - ((unsigned int)CPlaybackManager::IsSessionIdle(v15) != 0);
                      }
                    }
                    v30 = CPlaybackManager::ReportAppInteractivityChange(v15, pv, v41, v3);
                  }
                }
              }
              else
              {
                v30 = -2147023728;
              }
            }
          }
          CoTaskMemFree(pv);
          v10 = v31;
          if ( v31 )
          {
            v31 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
        if ( v7 )
        {
          v11 = v7;
LABEL_13:
          LeaveCriticalSection(v11);
        }
        return (unsigned int)v30;
      }
      break;
    }
  }
  for ( k = 0LL; k < 8; k += 4LL )
  {
    if ( *(_DWORD *)((char *)&unk_18041C8D0 + k) == a3 )
    {
      if ( *(_BYTE *)(a1 + 168) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 120));
        v30 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), LPVOID *))(*a2)[4])(
                a2,
                &pv);
        if ( v30 >= 0 )
        {
          v27 = *a2;
          v31 = 0LL;
          v28 = *v27;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
          v30 = v28((__int64)a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v31);
          if ( v30 >= 0 )
          {
            v32 = 0LL;
            v30 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 24LL))(v31, &v32);
            if ( v30 >= 0 )
            {
              if ( v47 == 11 || v47 == 16 )
              {
                v42 = &v30;
                v43 = (int *)(a1 - 136);
                p_pv = &pv;
                v45 = &v32;
                v46 = &v47;
                lambda_2e05f4b5582b515c2c6be785142243e4_::operator()(&v42);
              }
              CoTaskMemFree(pv);
            }
          }
          v29 = v31;
          if ( v31 )
          {
            v31 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
        }
        if ( a1 != -120 )
        {
          v11 = (_RTL_CRITICAL_SECTION *)(a1 + 120);
          goto LABEL_13;
        }
      }
      return (unsigned int)v30;
    }
  }
  return (unsigned int)v30;
}
