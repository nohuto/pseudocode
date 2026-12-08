/*
 * XREFs of ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegionAnchorLocations@1@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@HPEAUFillCandidate@1@@Z
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 * Callees:
 *     ??$?4VApplicationViewEventRegistration@details@AppViewEventHelpers@@X@?$com_ptr_t@VApplicationViewEventRegistration@details@AppViewEventHelpers@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@VApplicationViewEventRegistration@details@AppViewEventHelpers@@@WRL@Microsoft@@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAnchorLocationsFromRegion@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@W4SnapRegion@@@Z
 *     ?GetBorderAnchors@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@W421@@Z
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegionAnchorLocations@1@0PEAW4Edge@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NAEBUFillCandidate@1@0PEBW4FillRule@1@I@Z
 *     ?WithRule@FillCandidate@SnapLayoutHelpers@@QEAA?AU12@W4FillRule@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SnapLayoutHelpers::DetermineFillWindow(
        unsigned int a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(_QWORD),
        unsigned __int8 (__fastcall *a4)(_QWORD, _QWORD, char *),
        __int64 *a5,
        int a6,
        __int64 *a7)
{
  __int64 v9; // r12
  int v10; // edi
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 *v13; // r15
  unsigned __int8 (__fastcall *v14)(_QWORD, _QWORD, char *); // rsi
  struct IInspectable *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int AnchorLocationsFromRegion; // r14d
  bool v21; // zf
  int BorderAnchors; // eax
  char v23; // cl
  char v24; // cl
  int v25; // edx
  SnapLayoutHelpers *v26; // rax
  const struct SnapLayoutHelpers::FillCandidate *v27; // r8
  const enum SnapLayoutHelpers::FillRule *v28; // r9
  bool v29; // bl
  __int64 *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rcx
  SnapLayoutHelpers *v34; // rax
  const struct SnapLayoutHelpers::FillCandidate *v35; // r8
  const enum SnapLayoutHelpers::FillRule *v36; // r9
  char v37; // bl
  __int64 v38; // rdx
  __int64 v39; // rcx
  SnapLayoutHelpers *v40; // rax
  const struct SnapLayoutHelpers::FillCandidate *v41; // r8
  const enum SnapLayoutHelpers::FillRule *v42; // r9
  char v43; // bl
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 *v46; // rsi
  __int64 v48; // [rsp+20h] [rbp-71h] BYREF
  __int64 v49; // [rsp+28h] [rbp-69h]
  __int64 v50; // [rsp+30h] [rbp-61h] BYREF
  __int64 v51; // [rsp+38h] [rbp-59h] BYREF
  __int64 v52[2]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v53[16]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v54[2]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v55[16]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v56[2]; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v57[64]; // [rsp+90h] [rbp-1h] BYREF
  struct IInspectable *v58; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int8 (__fastcall *v59)(_QWORD, _QWORD, char *); // [rsp+F8h] [rbp+67h]

  v59 = a4;
  v9 = a1;
  v10 = 0;
  a6 = 0;
  v51 = 0LL;
  v50 = 0LL;
  v11 = a7;
  v12 = *a7;
  *a7 = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v11[1] = 0LL;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
  v48 = 0LL;
  v49 = 0LL;
  v13 = *(__int64 **)a2;
  a5 = (__int64 *)(*(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8));
  if ( v13 == a5 )
  {
    goto LABEL_49;
  }
  v14 = v59;
  do
  {
    v15 = (struct IInspectable *)*v13;
    v58 = v15;
    if ( v15 )
    {
      ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->AddRef)(v15);
    }
    v16 = ((__int64 (__fastcall *)(struct IInspectable *))v15->lpVtbl[1].GetIids)(v15);
    AnchorLocationsFromRegion = SnapLayoutHelpers::GetAnchorLocationsFromRegion(v16, v17, v18, v19);
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v50,
      v15);
    v51 = 0LL;
    if ( (_DWORD)v9 == AnchorLocationsFromRegion )
    {
      if ( !(_DWORD)v9 )
      {
        goto LABEL_35;
      }
      v21 = ((v9 - 1) & v9) == 0;
LABEL_13:
      if ( !v21 )
      {
LABEL_35:
        if ( !v14((unsigned int)v9, AnchorLocationsFromRegion, (char *)&v51 + 4)
          || !a3(HIDWORD(v51))
          || (v40 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v50, (__int64)v56, 3),
              v10 |= 4u,
              a6 = v10,
              v43 = 1,
              !SnapLayoutHelpers::IsBetterFillCandidate(
                 v40,
                 (const struct SnapLayoutHelpers::FillCandidate *)&v48,
                 v41,
                 v42)) )
        {
          v43 = 0;
        }
        if ( (v10 & 4) != 0 )
        {
          v10 &= ~4u;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v56);
        }
        if ( v43 )
        {
          v30 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v50, (__int64)v57, 3);
          v44 = *v30;
          *v30 = 0LL;
          v45 = v48;
          v48 = v44;
          if ( v45 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
          }
          v33 = (__int64 *)v57;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      goto LABEL_14;
    }
    SnapLayoutHelpers::GetBorderAnchors(v9);
    BorderAnchors = SnapLayoutHelpers::GetBorderAnchors(AnchorLocationsFromRegion);
    v24 = v9 & v23;
    if ( (v25 & BorderAnchors) == 0 )
    {
      goto LABEL_35;
    }
    if ( (v24 & 5) != 0 )
    {
      v21 = (v24 & 0xA) == 0;
      goto LABEL_13;
    }
LABEL_14:
    v29 = 0;
    if ( v14((unsigned int)v9, AnchorLocationsFromRegion, (char *)&v51 + 4) )
    {
      if ( a3(HIDWORD(v51)) )
      {
        v26 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v50, (__int64)v52, 1);
        v10 |= 1u;
        a6 = v10;
        if ( SnapLayoutHelpers::IsBetterFillCandidate(
               v26,
               (const struct SnapLayoutHelpers::FillCandidate *)&v48,
               v27,
               v28) )
        {
          v29 = 1;
        }
      }
    }
    if ( (v10 & 1) != 0 )
    {
      v10 &= ~1u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v52);
    }
    if ( v29 )
    {
      v30 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v50, (__int64)v53, 1);
      v31 = *v30;
      *v30 = 0LL;
      v32 = v48;
      v48 = v31;
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      v33 = (__int64 *)v53;
LABEL_45:
      v49 = v30[1];
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v33);
      goto LABEL_46;
    }
    if ( !SnapLayoutHelpers::HasNonComplementaryEdge(v9, AnchorLocationsFromRegion, (int *)&v51 + 1)
      || !a3(HIDWORD(v51))
      || (v34 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v50, (__int64)v54, 2),
          v10 |= 2u,
          a6 = v10,
          v37 = 1,
          !SnapLayoutHelpers::IsBetterFillCandidate(
             v34,
             (const struct SnapLayoutHelpers::FillCandidate *)&v48,
             v35,
             v36)) )
    {
      v37 = 0;
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v54);
    }
    if ( v37 )
    {
      v30 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v50, (__int64)v55, 2);
      v38 = *v30;
      *v30 = 0LL;
      v39 = v48;
      v48 = v38;
      if ( v39 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v33 = (__int64 *)v55;
      goto LABEL_45;
    }
LABEL_46:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
    ++v13;
  }
  while ( v13 != a5 );
  v46 = a7;
  if ( v48 )
  {
    wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
      a7,
      &v48);
    v46[1] = v49;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v48);
    return 0LL;
  }
LABEL_49:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v48);
  return 2147500037LL;
}
