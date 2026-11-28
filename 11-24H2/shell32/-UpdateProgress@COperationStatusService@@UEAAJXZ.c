/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1800CD250
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800CA178 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800CA338 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800CC964 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1800CD9D8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x1800CDA44 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x180182A40 (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusService::UpdateProgress(COperationStatusService *this)
{
  COperationStatusService *v1; // r15
  unsigned int v2; // r13d
  unsigned __int64 v3; // rsi
  int WindowTitle; // ebx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  __int64 v7; // r15
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  enum TBPFLAG v10; // esi
  __m128i v11; // xmm6
  unsigned int v12; // r12d
  LPVOID v13; // rdi
  int *ItemPtr; // rax
  unsigned __int64 v15; // rcx
  IUnknown *v16; // r15
  int v17; // edi
  __int64 v18; // rcx
  bool v19; // zf
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  LPVOID *v22; // r15
  LPVOID v23; // rdi
  __int64 (__fastcall *v24)(LPVOID, HWND, _QWORD); // rbx
  HWND HWND; // rax
  HRESULT Instance; // eax
  unsigned __int64 v27; // rdi
  void *v28; // rbx
  __int64 *v29; // rdi
  __int64 v30; // rax
  __int64 (__fastcall *v31)(__int64 *, LPVOID *); // rbx
  int v32; // eax
  HWND v33; // rax
  LPVOID v35; // rdi
  __int64 (__fastcall *v36)(LPVOID, HWND, __int64, unsigned __int64); // rbx
  HWND v37; // rax
  void *v38; // rax
  __int64 v39; // rcx
  double v40; // xmm1_8
  double v41; // xmm1_8
  double v42; // xmm0_8
  double v43; // xmm0_8
  double v44; // xmm0_8
  double v45; // xmm2_8
  __m128i *v46; // rax
  COperationStatusService *v47; // rcx
  unsigned __int64 v48; // r9
  __m128i *v49; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-E0h]
  char v51; // [rsp+48h] [rbp-C0h]
  int v52; // [rsp+4Ch] [rbp-BCh]
  __int64 v53; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v54; // [rsp+58h] [rbp-B0h]
  __int64 v55; // [rsp+60h] [rbp-A8h]
  __int64 v56; // [rsp+68h] [rbp-A0h]
  char *v57; // [rsp+70h] [rbp-98h]
  COperationStatusService *v58; // [rsp+78h] [rbp-90h]
  char v59[48]; // [rsp+80h] [rbp-88h] BYREF
  char v60[8]; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-50h] BYREF
  int v62; // [rsp+C0h] [rbp-48h] BYREF
  int v63; // [rsp+C4h] [rbp-44h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v65; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v66; // [rsp+E0h] [rbp-28h]
  __m128i v67; // [rsp+F0h] [rbp-18h]
  __m128i v68; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v69[2]; // [rsp+110h] [rbp+8h] BYREF
  __m128i v70; // [rsp+120h] [rbp+18h]

  v1 = this;
  v58 = this;
  v2 = 0;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v3 = *((_QWORD *)this + 12);
  WindowTitle = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64)&v53,
                  v3);
  v5 = 0LL;
  v6 = v54;
  while ( WindowTitle >= 0 )
  {
    if ( v5 >= v3 )
      break;
    v7 = *((_QWORD *)v1 + 11);
    WindowTitle = 0;
    if ( v6 == v56 )
    {
      WindowTitle = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&v53,
                      v6 + 1);
      v6 = v54;
      if ( WindowTitle < 0 )
        continue;
    }
    v54 = ++v6;
    v8 = (_QWORD *)(v53 - 8 + 8 * v6);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v7 + 8 * v5);
      *v8 = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    ++v5;
    v1 = v58;
  }
  if ( WindowTitle < 0 )
    goto LABEL_61;
  v10 = TBPF_NOPROGRESS;
  v11 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v12 = 0;
  v13 = 0LL;
  pv = 0LL;
  v51 = 0;
  ItemPtr = (int *)DSA_GetItemPtr(*((HDSA *)v1 + 19), 0);
  if ( ItemPtr )
    v52 = *ItemPtr;
  else
    v52 = -1;
  v15 = 0LL;
  v57 = 0LL;
  if ( v6 )
  {
    while ( 1 )
    {
      if ( WindowTitle < 0 )
        goto LABEL_61;
      v62 = 0;
      v60[0] = 0;
      v16 = *(IUnknown **)(v53 + 8 * v15);
      WindowTitle = ((__int64 (__fastcall *)(IUnknown *, int *))v16->lpVtbl[5].QueryInterface)(v16, &v62);
      if ( WindowTitle >= 0 )
      {
        WindowTitle = ((__int64 (__fastcall *)(IUnknown *, char *))v16->lpVtbl[8].Release)(v16, v60);
        if ( WindowTitle >= 0 )
        {
          if ( v60[0] )
            break;
        }
      }
LABEL_46:
      v15 = (unsigned __int64)(v57 + 1);
      v57 = (char *)v15;
      if ( v15 >= v6 )
      {
        if ( WindowTitle < 0 )
          goto LABEL_61;
        v1 = v58;
        goto LABEL_49;
      }
    }
    if ( v51 )
    {
      v38 = (void *)v6;
      if ( (unsigned __int64)v13 >= v6 )
        v38 = v13;
      pv = v38;
    }
    else
    {
      pv = v57;
      v51 = 1;
    }
    ppvOut = 0LL;
    WindowTitle = IUnknown_QueryService(
                    v16,
                    (const GUID *const)&SID_SOperationDataProvider,
                    &GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                    &ppvOut);
    if ( WindowTitle < 0 )
      goto LABEL_43;
    v68 = 0LL;
    *(_OWORD *)v69 = 0LL;
    v70 = 0LL;
    if ( v62 != 2 )
    {
      if ( v62 == 4 || v62 == 5 )
      {
        v17 = 8;
        goto LABEL_26;
      }
      if ( v62 == 6 || v62 == 7 || v62 == 8 )
        goto LABEL_25;
      if ( v62 != 9 )
      {
        if ( v62 == 10 )
        {
LABEL_25:
          v17 = 2;
          goto LABEL_26;
        }
        if ( v62 != 11 )
        {
          v17 = 1;
          goto LABEL_26;
        }
      }
    }
    v17 = 4;
LABEL_26:
    ppv = (LPVOID *)&v69[1];
    WindowTitle = (*(__int64 (__fastcall **)(void *, __m128i *, __int8 *, unsigned __int64 *))(*(_QWORD *)ppvOut + 48LL))(
                    ppvOut,
                    &v68,
                    &v68.m128i_i8[8],
                    v69);
    if ( WindowTitle < 0 )
      goto LABEL_43;
    v18 = (unsigned int)(v17 - 1);
    if ( v17 == 1 )
    {
      if ( v10 == TBPF_NORMAL )
        goto LABEL_118;
    }
    else
    {
      if ( v17 == 2 )
      {
        if ( v10 == TBPF_NORMAL )
        {
          v39 = _mm_srli_si128(v11, 8).m128i_u64[0];
          v40 = 0.0;
          if ( v39 )
          {
            if ( v11.m128i_i64[0] < 0 )
              v41 = (double)(int)(v11.m128i_i8[0] & 1 | ((unsigned __int64)v11.m128i_i64[0] >> 1))
                  + (double)(int)(v11.m128i_i8[0] & 1 | ((unsigned __int64)v11.m128i_i64[0] >> 1));
            else
              v41 = (double)v11.m128i_i32[0];
            if ( v39 < 0 )
              v42 = (double)(int)(v39 & 1 | ((unsigned __int64)v39 >> 1))
                  + (double)(int)(v39 & 1 | ((unsigned __int64)v39 >> 1));
            else
              v42 = (double)(int)v39;
            v40 = v41 / v42;
          }
          v43 = 0.0;
          if ( v68.m128i_i64[1] )
          {
            if ( v68.m128i_i64[0] < 0 )
              v44 = (double)(int)(v68.m128i_i8[0] & 1 | ((unsigned __int64)v68.m128i_i64[0] >> 1))
                  + (double)(int)(v68.m128i_i8[0] & 1 | ((unsigned __int64)v68.m128i_i64[0] >> 1));
            else
              v44 = (double)v68.m128i_i32[0];
            if ( v68.m128i_i64[1] < 0 )
              v45 = (double)(int)(v68.m128i_i8[8] & 1 | ((unsigned __int64)v68.m128i_i64[1] >> 1))
                  + (double)(int)(v68.m128i_i8[8] & 1 | ((unsigned __int64)v68.m128i_i64[1] >> 1));
            else
              v45 = (double)v68.m128i_i32[2];
            v43 = v44 / v45;
          }
          v46 = &v68;
          if ( v40 <= v43 )
            v46 = &v65;
          v11 = *v46;
          v65 = *v46;
          v66 = v46[1];
          v21 = v46[2];
          goto LABEL_34;
        }
        v19 = v10 == TBPF_ERROR;
        goto LABEL_31;
      }
      v18 = (unsigned int)(v17 - 4);
      if ( v17 != 4 )
      {
        if ( v10 != TBPF_PAUSED )
        {
          v19 = ((v10 - 2) & 0xFFFFFFFD) == 0;
LABEL_31:
          if ( v19 )
            goto LABEL_35;
          goto LABEL_32;
        }
LABEL_118:
        v49 = (__m128i *)COperationStatusService::_MinProgressRatio(v18, v59, &v68, &v65);
        v21 = v49[2];
        v20 = v49[1];
        v11 = *v49;
        goto LABEL_33;
      }
      v63 = 0;
      WindowTitle = ((__int64 (__fastcall *)(IUnknown *, int *))v16->lpVtbl[3].QueryInterface)(v16, &v63);
      if ( WindowTitle < 0 )
        goto LABEL_43;
      if ( v63 == v52 )
      {
LABEL_32:
        v11 = v68;
        v20 = *(__m128i *)v69;
        v21 = v70;
LABEL_33:
        v65 = v11;
        v66 = v20;
LABEL_34:
        v67 = v21;
      }
    }
LABEL_35:
    if ( v17 == v10 )
    {
      if ( v17 != 1 )
        goto LABEL_41;
    }
    else
    {
      if ( v17 != 1 )
      {
        if ( v17 != 2 )
        {
          if ( v17 != 4 )
          {
            if ( ((v10 - 2) & 0xFFFFFFFD) != 0 )
            {
              v10 = v17;
              goto LABEL_92;
            }
            goto LABEL_41;
          }
LABEL_91:
          v10 = v17;
LABEL_92:
          v12 = 0;
          goto LABEL_42;
        }
        if ( v10 != TBPF_ERROR )
          goto LABEL_91;
LABEL_41:
        if ( v10 == v17 )
LABEL_42:
          ++v12;
LABEL_43:
        if ( ppvOut )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        v13 = pv;
        goto LABEL_46;
      }
      if ( ((v10 - 2) & 0xFFFFFFF9) != 0 )
        v10 = TBPF_INDETERMINATE;
    }
    ++v2;
    goto LABEL_43;
  }
LABEL_49:
  v22 = (LPVOID *)((char *)v1 - 56);
  if ( !v22[28] )
  {
    Instance = CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, v22 + 28);
    if ( Instance < 0 )
      goto LABEL_51;
  }
  v23 = v22[28];
  v24 = *(__int64 (__fastcall **)(LPVOID, HWND, _QWORD))(*(_QWORD *)v23 + 80LL);
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v22);
  Instance = v24(v23, HWND, (unsigned int)v10);
  WindowTitle = Instance;
  if ( Instance < 0 )
    goto LABEL_51;
  if ( (v10 & 0xE) != 0 )
  {
    v35 = v22[28];
    v36 = *(__int64 (__fastcall **)(LPVOID, HWND, __int64, unsigned __int64))(*(_QWORD *)v35 + 72LL);
    v37 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v22);
    Instance = v36(v35, v37, v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
LABEL_51:
    v27 = (unsigned __int64)pv;
    WindowTitle = Instance;
    if ( Instance < 0 )
      goto LABEL_61;
    goto LABEL_52;
  }
  v27 = (unsigned __int64)pv;
LABEL_52:
  if ( v51 )
  {
    v28 = 0LL;
    pv = 0LL;
    if ( v27 >= v6
      || ((_mm_lfence(), v29 = *(__int64 **)(v53 + 8 * v27), v30 = *v29, v10 == TBPF_ERROR)
        ? (v31 = *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v30 + 200))
        : (v31 = *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v30 + 192)),
          CoTaskMemFree(0LL),
          v32 = v31(v29, &pv),
          v28 = pv,
          v32 >= 0) )
    {
      if ( v28 )
        goto LABEL_58;
    }
    if ( !v2 )
      goto LABEL_103;
    if ( v10 != TBPF_INDETERMINATE )
    {
      if ( v10 == TBPF_NORMAL )
      {
        v12 += v2;
        goto LABEL_103;
      }
      if ( v10 != TBPF_PAUSED )
      {
LABEL_103:
        CoTaskMemFree(v28);
        WindowTitle = COperationStatusService::_GetWindowTitle(v47, v10, v12, v48, (unsigned __int64)ppv, (LPWSTR *)&pv);
        if ( WindowTitle < 0 )
        {
LABEL_60:
          CoTaskMemFree(pv);
          goto LABEL_61;
        }
        v28 = pv;
LABEL_58:
        v33 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v22);
        if ( SetWindowTextW(v33, (LPCWSTR)v28) )
          WindowTitle = 0;
        else
          WindowTitle = ResultFromKnownLastError();
        goto LABEL_60;
      }
      v10 = TBPF_INDETERMINATE;
    }
    v12 = v2;
    goto LABEL_103;
  }
LABEL_61:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v53);
  return (unsigned int)WindowTitle;
}
