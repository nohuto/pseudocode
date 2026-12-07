/*
 * XREFs of ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z
 * Callers:
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z
 * Callees:
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CAccessible::_Navigate(CAccessible *this, int a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  __int64 v4; // rbx
  $4788C65E8BCF85560A40CBE38C5D21EC *p_llVal; // r12
  HRESULT Service; // edi
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int VariantFromChildIndex; // ebx
  int v19; // esi
  char v20; // al
  int v21; // r13d
  __int64 v22; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  HWND *v24; // r15
  HWND v25; // rcx
  int ButtonCmd; // eax
  char v27; // al
  HWND *v28; // r15
  int v29; // eax
  LONG lVal; // edx
  _QWORD *v31; // rbx
  HWND v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  struct IUnknownVtbl *v36; // rax
  __int64 v38; // [rsp+20h] [rbp-E0h]
  int v39; // [rsp+40h] [rbp-C0h] BYREF
  struct CMenuToolbarBase *v40; // [rsp+48h] [rbp-B8h] BYREF
  VARIANTARG v41; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *v42; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  int v46; // [rsp+A0h] [rbp-60h] BYREF
  int v47; // [rsp+A4h] [rbp-5Ch] BYREF
  int v48; // [rsp+A8h] [rbp-58h] BYREF
  int v49; // [rsp+ACh] [rbp-54h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-50h] BYREF
  IRecordInfo *v51; // [rsp+C0h] [rbp-40h]
  LPARAM lParam[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v53; // [rsp+E0h] [rbp-20h]
  __int128 v54; // [rsp+F0h] [rbp-10h]

  v4 = a2;
  a4->vt = 9;
  v39 = 0;
  p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)&a4->llVal;
  LODWORD(v42) = 0;
  a4->llVal = 0LL;
  *(_OWORD *)lParam = 0LL;
  LODWORD(lParam[0]) = 48;
  Service = 1;
  v53 = 0LL;
  v54 = 0LL;
  CAccessible::_GetChildFromVariant(this, a3, 0LL, (int *)&v42);
  v10 = *((_QWORD *)this + 11);
  v46 = 0;
  v49 = 0;
  v48 = 0;
  v47 = 0;
  if ( (*(int (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v10 + 56LL))(v10, &v46, &v49, &v48, &v47) >= 0
    && !v46
    && (unsigned int)(v4 - 1) <= 3 )
  {
    LODWORD(v4) = dword_1806A00A8[v4 - 1];
  }
  v11 = v4 - 1;
  if ( !v11 )
  {
    goto LABEL_23;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_43;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    a4->vt = 9;
    return CAccessible::get_accParent((IUnknown **)this, (struct IDispatch **)p_llVal);
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 != 1 )
          {
            return -2147024809;
          }
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
            goto LABEL_15;
          }
          v19 = -1;
        }
        else
        {
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
LABEL_15:
            a4->vt = 0;
            p_llVal->llVal = 0LL;
            return 1;
          }
          v19 = 0;
        }
        return CAccessible::_GetAccessibleItem(this, v19, (struct IDispatch **)p_llVal);
      }
      v20 = *((_DWORD *)this + 32) & 0xE;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( v20 == 4 )
      {
        LODWORD(v38) = 0;
        if ( (int)IUnknown_QueryServiceExec(
                    *((_QWORD *)this + 11),
                    (__int64)&SID_SMenuBandParent,
                    (__int64)&CLSID_MenuBand,
                    10LL,
                    v38,
                    0LL,
                    (__int64)&pvarg) >= 0
          && pvarg.iVal == -1 )
        {
          return 1;
        }
      }
LABEL_23:
      v19 = (int)v42;
      VariantFromChildIndex = 0;
      while ( VariantFromChildIndex >= 0 )
      {
        --v19;
        memset(&pvarg, 0, sizeof(pvarg));
        VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, v19, &pvarg);
        if ( VariantFromChildIndex >= 0 )
        {
          v40 = 0LL;
          VariantFromChildIndex = CAccessible::_GetChildFromVariant(this, &pvarg, &v40, &v39);
          if ( VariantFromChildIndex >= 0 )
          {
            v21 = v39;
            if ( !v39 )
            {
              v22 = *((_QWORD *)this + 11);
              punk = 0LL;
              VariantFromChildIndex = 1;
              if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v22 + 48LL))(
                     v22,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     &punk) >= 0 )
              {
                ppvOut = 0LL;
                if ( IUnknown_QueryService(
                       punk,
                       (const GUID *const)&SID_SMenuBandParent,
                       &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
                       &ppvOut) >= 0 )
                {
                  v51 = 0LL;
                  v50 = 0LL;
                  if ( (*(int (__fastcall **)(void *, GUID *, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)ppvOut
                                                                                                 + 32LL))(
                         ppvOut,
                         &CLSID_MenuBand,
                         (unsigned int)(v21 + 10),
                         0LL,
                         0LL,
                         &v50) >= 0
                    && !WORD4(v50) )
                  {
                    v42 = 0LL;
                    if ( IUnknown_QueryService(
                           punk,
                           (const GUID *const)&SID_SMenuBandParent,
                           &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                           (void **)&v42) >= 0 )
                    {
                      *(_DWORD *)&pvarg.vt = 3;
                      memset(&pvarg.decVal.Hi32, 0, 20);
                      VariantFromChildIndex = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *))v42->lpVtbl[6].QueryInterface)(
                                                v42,
                                                &pvarg);
                      if ( VariantFromChildIndex >= 0 )
                      {
                        lpVtbl = v42->lpVtbl;
                        v41 = pvarg;
                        VariantFromChildIndex = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, $4788C65E8BCF85560A40CBE38C5D21EC *))lpVtbl[3].QueryInterface)(
                                                  v42,
                                                  &v41,
                                                  p_llVal);
                      }
                      VariantClear(&pvarg);
                      ((void (__fastcall *)(IUnknown *))v42->lpVtbl->Release)(v42);
                    }
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
            }
            v24 = (HWND *)v40;
            HIDWORD(lParam[0]) = 12;
            v25 = (HWND)*((_QWORD *)v40 + 2);
            if ( v25 )
            {
              ButtonCmd = GetButtonCmd(v25, v21);
              SendMessageW(v24[2], 0x43Fu, ButtonCmd, (LPARAM)lParam);
            }
            else
            {
              VariantFromChildIndex = -2147467259;
            }
            (*((void (__fastcall **)(HWND *))*v24 + 2))(v24);
            if ( (v53 & 8) == 0 && (BYTE1(v53) & 1) == 0 )
            {
              goto LABEL_68;
            }
          }
        }
      }
      return VariantFromChildIndex;
    }
    v27 = *((_DWORD *)this + 32) & 0xE;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( v27 == 4 )
    {
      LODWORD(v38) = 0;
      if ( (int)IUnknown_QueryServiceExec(
                  *((_QWORD *)this + 11),
                  (__int64)&SID_SMenuBandParent,
                  (__int64)&CLSID_MenuBand,
                  10LL,
                  v38,
                  0LL,
                  (__int64)&pvarg) >= 0
        && pvarg.iVal == -1 )
      {
        return 1;
      }
    }
LABEL_43:
    v19 = (int)v42;
    VariantFromChildIndex = 0;
    while ( VariantFromChildIndex >= 0 )
    {
      ++v19;
      memset(&pvarg, 0, sizeof(pvarg));
      VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, v19, &pvarg);
      if ( VariantFromChildIndex >= 0 )
      {
        ppvOut = 0LL;
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(
                                  this,
                                  &pvarg,
                                  (struct CMenuToolbarBase **)&ppvOut,
                                  &v39);
        if ( VariantFromChildIndex >= 0 )
        {
          v28 = (HWND *)ppvOut;
          if ( *((_QWORD *)ppvOut + 2) )
          {
            HIDWORD(lParam[0]) = 12;
            v29 = GetButtonCmd(*((HWND *)ppvOut + 2), v39);
            SendMessageW(v28[2], 0x43Fu, v29, (LPARAM)lParam);
          }
          else
          {
            VariantFromChildIndex = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v28 + 2))(v28);
          if ( (v53 & 8) == 0 && (BYTE1(v53) & 1) == 0 )
          {
LABEL_68:
            if ( VariantFromChildIndex < 0 || VariantFromChildIndex == 1 )
            {
              return VariantFromChildIndex;
            }
            return CAccessible::_GetAccessibleItem(this, v19, (struct IDispatch **)p_llVal);
          }
        }
      }
    }
    return VariantFromChildIndex;
  }
  lVal = a3->lVal;
  if ( lVal >= 0 )
  {
    v31 = (_QWORD *)*((_QWORD *)this + 9);
  }
  else
  {
    v31 = (_QWORD *)*((_QWORD *)this + 10);
  }
  v32 = (HWND)v31[2];
  if ( !v32 )
  {
    return -2147467259;
  }
  v33 = GetButtonCmd(v32, (lVal & 0x7FFFFFFFu) - 1);
  if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v31 + 120LL))(v31, v33) & 8) != 0 )
  {
    v34 = *((_QWORD *)this + 11);
    v42 = 0LL;
    Service = (*(__int64 (__fastcall **)(__int64, struct tagVARIANT *, GUID *, IUnknown **))(*(_QWORD *)v34 + 72LL))(
                v34,
                a3,
                &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                &v42);
    if ( Service >= 0 )
    {
      punk = 0LL;
      Service = IUnknown_QueryService(
                  v42,
                  (const GUID *const)&SID_SMenuBandChild,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  (void **)&punk);
      if ( Service >= 0 )
      {
        pRecInfo = a3->pRecInfo;
        v50 = *(_OWORD *)&a3->vt;
        v36 = punk->lpVtbl;
        v51 = pRecInfo;
        Service = ((__int64 (__fastcall *)(IUnknown *, __int64, __int128 *, struct tagVARIANT *))v36[7].Release)(
                    punk,
                    7LL,
                    &v50,
                    a4);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v42->lpVtbl->Release)(v42);
    }
  }
  return Service;
}
