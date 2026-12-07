/*
 * XREFs of ??0DMMVIDPN@@QEAA@AEBV0@@Z
 * Callers:
 *     ?CacheVidPnToBeComitted@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@IAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@QEBV0@@Z
 *     ??0DMMVIDPNSOURCESET@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPNTARGET@@QEAA@QEAVDMMVIDPNTARGETSET@@QEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ??0DMMVIDPNTARGETSET@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPNTOPOLOGY@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SetContainingVidPn@DMMVIDPNTOPOLOGY@@IEAAXPEAVDMMVIDPN@@@Z
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AddTarget@DMMVIDPNTARGETSET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGET@@@@@Z
 *     ?IsConstructed@DMMVIDPNTOPOLOGY@@UEBAEXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_ptr@VDMMVIDPNTARGET@@@@QEAAXPEAVDMMVIDPNTARGET@@@Z
 *     ?SetContainer@?$ContainedBy@VDMMVIDPN@@@@QEAAJPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall
 */

DMMVIDPN *__fastcall DMMVIDPN::DMMVIDPN(DMMVIDPN *this, const struct DMMVIDPNSOURCESET **a2)
{
  DMMVIDPNPRESENTPATH *v2; // r13
  DMMVIDPNTOPOLOGY *v3; // r14
  bool (__fastcall *v6)(DMMVIDPNTOPOLOGY *); // rax
  bool IsConstructed; // al
  DMMVIDPNSOURCESET *v8; // rax
  DMMVIDPNSOURCESET *v9; // rbx
  DMMVIDPNSOURCESET *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rcx
  const struct DMMVIDPNSOURCESET *v15; // rbx
  __int64 v16; // rbx
  DMMVIDPNTARGETSET *v17; // rax
  DMMVIDPNTARGETSET *v18; // rdi
  DMMVIDPNTARGETSET *v19; // rcx
  __int64 v20; // r9
  _QWORD *v21; // rax
  __int64 v22; // rdi
  _QWORD *v23; // r15
  int v24; // r12d
  __int64 v25; // r14
  _QWORD *v26; // r14
  _QWORD *v27; // rax
  __int64 v28; // r12
  __int64 v29; // rcx
  __int64 v30; // rdi
  _QWORD *v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rax
  DMMVIDPNTARGET *v34; // rax
  DMMVIDPNTARGET *v35; // rax
  const struct DMMVIDPNSOURCESET **v36; // r12
  const struct DMMVIDPNSOURCESET *v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // r9
  __int64 v40; // rdx
  const struct DMMVIDPNSOURCESET **v41; // r15
  const struct DMMVIDPNPRESENTPATH *v42; // r15
  _QWORD *v43; // rcx
  __int64 v44; // r14
  _QWORD *v45; // rcx
  __int64 v46; // rdi
  _QWORD *v47; // rax
  DMMVIDPNPRESENTPATH *v48; // rax
  int v49; // eax
  int v50; // r12d
  const struct DMMVIDPNSOURCESET **v51; // rax
  _QWORD *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v57; // rdx
  int v58; // eax
  int v59; // eax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 (__fastcall ***v62)(_QWORD, __int64); // r14
  _QWORD *v63; // rcx
  int v64; // r14d
  _QWORD *v65; // rax
  __int64 v66; // [rsp+20h] [rbp-58h]
  __int64 v67; // [rsp+20h] [rbp-58h]
  _BYTE v68[24]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v69[32]; // [rsp+58h] [rbp-20h] BYREF
  __int64 (__fastcall ***v70)(_QWORD, __int64); // [rsp+C0h] [rbp+48h] BYREF
  const struct DMMVIDPNSOURCESET **v71; // [rsp+C8h] [rbp+50h]
  DMMVIDPNPRESENTPATH *v72; // [rsp+D0h] [rbp+58h] BYREF
  __int64 (__fastcall ***v73)(_QWORD, __int64); // [rsp+D8h] [rbp+60h] BYREF

  v71 = a2;
  v2 = 0LL;
  *(_QWORD *)this = &SetElement::`vftable';
  v3 = (DMMVIDPN *)((char *)this + 96);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 16) = 1833172997;
  *((_DWORD *)this + 20) = 0;
  *(_QWORD *)this = &DMMVIDPN::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPN::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 5) = &DMMVIDPN::`vftable'{for `AggregatedBy<VIDPN_MGR>'};
  *((_QWORD *)this + 7) = &DMMVIDPN::`vftable'{for `SignedWithClassSignature<DMMVIDPN>'};
  *((_QWORD *)this + 9) = &DMMVIDPN::`vftable'{for `FallibleConstruction'};
  DMMVIDPNTOPOLOGY::DMMVIDPNTOPOLOGY((DMMVIDPN *)((char *)this + 96));
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 22) = 1;
  v6 = **(bool (__fastcall ***)(DMMVIDPNTOPOLOGY *))v3;
  if ( v6 == DMMVIDPNTOPOLOGY::IsConstructed )
  {
    IsConstructed = DMMVIDPNTOPOLOGY::IsConstructed(v3);
  }
  else
  {
    IsConstructed = v6(v3);
  }
  if ( IsConstructed )
  {
    v8 = (DMMVIDPNSOURCESET *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( v8 )
    {
      v9 = DMMVIDPNSOURCESET::DMMVIDPNSOURCESET(v8, a2[38]);
    }
    else
    {
      v9 = 0LL;
    }
    v10 = (DMMVIDPNSOURCESET *)*((_QWORD *)this + 38);
    if ( v9 != v10 && v10 )
    {
      (*(void (__fastcall **)(DMMVIDPNSOURCESET *, __int64))(*(_QWORD *)v10 + 16LL))(v10, 1LL);
    }
    *((_QWORD *)this + 38) = v9;
    if ( v9 )
    {
      if ( (**(unsigned __int8 (__fastcall ***)(DMMVIDPNSOURCESET *))v9)(v9) )
      {
        ContainedBy<DMMVIDPN>::SetContainer(*((_QWORD *)this + 38) + 64LL, (__int64)this);
        v11 = (_QWORD *)(*((_QWORD *)this + 38) + 24LL);
        if ( (_QWORD *)*v11 == v11 )
        {
          v12 = 0LL;
        }
        else
        {
          v12 = *v11 - 8LL;
        }
        while ( v12 )
        {
          if ( !(**(unsigned __int8 (__fastcall ***)(__int64))(v12 + 64))(v12 + 64) )
          {
            WdLogSingleEntry1(7LL, v12);
            v59 = *(_DWORD *)(v12 + 72);
            WdLogGlobalForLineNumber = 270;
            goto LABEL_108;
          }
          v13 = *((_QWORD *)this + 38);
          if ( v13 )
          {
            if ( *(_QWORD *)(v12 + 40) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 86;
            }
            *(_QWORD *)(v12 + 40) = v13;
          }
          else
          {
            WdLogSingleEntry2(2LL, v12 + 32, *(_QWORD *)(v12 + 40));
            WdLogGlobalForLineNumber = 79;
          }
          v14 = *(_QWORD *)(v12 + 8);
          v12 = v14 - 8;
          if ( v14 == *((_QWORD *)this + 38) + 24LL )
          {
            v12 = 0LL;
          }
        }
        v15 = a2[6];
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v15 + 15) + 72LL), 1u);
        v16 = *((_QWORD *)v15 + 15);
        v17 = (DMMVIDPNTARGETSET *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
        if ( v17 )
        {
          v18 = DMMVIDPNTARGETSET::DMMVIDPNTARGETSET(v17, a2[39]);
        }
        else
        {
          v18 = 0LL;
        }
        v19 = (DMMVIDPNTARGETSET *)*((_QWORD *)this + 39);
        if ( v18 != v19 && v19 )
        {
          (*(void (__fastcall **)(DMMVIDPNTARGETSET *, __int64))(*(_QWORD *)v19 + 16LL))(v19, 1LL);
        }
        *((_QWORD *)this + 39) = v18;
        if ( v18 )
        {
          if ( (**(unsigned __int8 (__fastcall ***)(DMMVIDPNTARGETSET *))v18)(v18) )
          {
            ContainedBy<DMMVIDPN>::SetContainer(*((_QWORD *)this + 39) + 64LL, (__int64)this);
            v21 = (_QWORD *)(*((_QWORD *)this + 39) + 24LL);
            if ( (_QWORD *)*v21 == v21 )
            {
              v22 = 0LL;
            }
            else
            {
              v22 = *v21 - 8LL;
            }
            v23 = (_QWORD *)(v16 + 24);
            while ( v22 )
            {
              if ( !(**(unsigned __int8 (__fastcall ***)(__int64))(v22 + 64))(v22 + 64) )
              {
                WdLogSingleEntry1(7LL, v22);
                *((_DWORD *)this + 20) = *(_DWORD *)(v22 + 72);
                WdLogGlobalForLineNumber = 318;
                goto LABEL_96;
              }
              v24 = *(_DWORD *)(v22 + 24);
              if ( v24 == -1 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1045;
              }
              v23 = (_QWORD *)(v16 + 24);
              v25 = *(_QWORD *)(v16 + 24);
              if ( v25 != v16 + 24 )
              {
                v26 = (_QWORD *)(v25 - 8);
                if ( v26 )
                {
                  while ( *((_DWORD *)v26 + 6) != v24 )
                  {
                    v27 = (_QWORD *)v26[1];
                    v26 = v27 - 1;
                    if ( v27 == v23 )
                    {
                      v26 = 0LL;
                    }
                    if ( !v26 )
                    {
                      goto LABEL_44;
                    }
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v26 + 18);
                  ReferenceCounted::Release((ReferenceCounted *)(*(_QWORD *)(v22 + 96) + 64LL));
                  *(_QWORD *)(v22 + 96) = v26;
                }
              }
LABEL_44:
              v28 = *((_QWORD *)this + 39);
              if ( v28 )
              {
                if ( *(_QWORD *)(v22 + 40) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 86;
                }
                *(_QWORD *)(v22 + 40) = v28;
              }
              else
              {
                WdLogSingleEntry2(2LL, v22 + 32, *(_QWORD *)(v22 + 40));
                WdLogGlobalForLineNumber = 79;
              }
              v29 = *(_QWORD *)(v22 + 8);
              v22 = v29 - 8;
              if ( v29 == *((_QWORD *)this + 39) + 24LL )
              {
                v22 = 0LL;
              }
            }
            if ( (_QWORD *)*v23 == v23 )
            {
              v30 = 0LL;
            }
            else
            {
              v30 = *v23 - 8LL;
            }
            while ( v30 )
            {
              v31 = (_QWORD *)(*((_QWORD *)this + 39) + 24LL);
              if ( (_QWORD *)*v31 == v31 || (v32 = *v31 - 8LL, *v31 == 8LL) )
              {
LABEL_60:
                v70 = 0LL;
                v34 = (DMMVIDPNTARGET *)operator new(0x80uLL, 0x4E506456u, POOL_FLAG_PAGED);
                if ( v34 )
                {
                  v35 = DMMVIDPNTARGET::DMMVIDPNTARGET(
                          v34,
                          *((struct DMMVIDPNTARGETSET *const *)this + 39),
                          (struct DMMVIDEOPRESENTTARGET *const)v30);
                }
                else
                {
                  v35 = 0LL;
                }
                auto_ptr<DMMVIDPNTARGET>::reset(&v70, (__int64 (__fastcall ***)(_QWORD, __int64))v35);
                v62 = v70;
                if ( !v70 )
                {
                  WdLogSingleEntry0(6LL);
                  WdLogGlobalForLineNumber = 355;
                  *((_DWORD *)this + 20) = -1073741801;
                  goto LABEL_130;
                }
                if ( !((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))*v70[8])(v70 + 8) )
                {
                  WdLogSingleEntry1(7LL, (__int64)this);
                  WdLogGlobalForLineNumber = 364;
                  *((_DWORD *)this + 20) = *((_DWORD *)v62 + 18);
                  goto LABEL_130;
                }
                v63 = (_QWORD *)*((_QWORD *)this + 39);
                v70 = 0LL;
                v73 = v62;
                v64 = DMMVIDPNTARGETSET::AddTarget(v63, (__int64 *)&v73);
                if ( v64 < 0 )
                {
                  WdLogSingleEntry0(2LL);
                  WdLogGlobalForLineNumber = 379;
                  *((_DWORD *)this + 20) = v64;
LABEL_130:
                  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v70);
                  goto LABEL_96;
                }
                auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v70);
              }
              else
              {
                while ( *(_DWORD *)(v32 + 24) != *(_DWORD *)(v30 + 24) )
                {
                  v33 = *(_QWORD **)(v32 + 8);
                  v32 = (__int64)(v33 - 1);
                  if ( v33 == v31 )
                  {
                    v32 = 0LL;
                  }
                  if ( !v32 )
                  {
                    goto LABEL_60;
                  }
                }
              }
              v65 = *(_QWORD **)(v30 + 8);
              v30 = (__int64)(v65 - 1);
              if ( v65 == v23 )
              {
                v30 = 0LL;
              }
            }
            v36 = v71;
            v37 = v71[6];
            if ( v37 && *((_QWORD *)this + 6) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 140;
            }
            *((_QWORD *)this + 6) = v37;
            if ( ((unsigned __int16)((2 << *((_BYTE *)this + 172)) - 1) & *((_WORD *)this + 87)) != 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 396;
            }
            ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
              (__int64)v69,
              ((unsigned __int64)this + 152) & -(__int64)((DMMVIDPN *)((char *)this + 96) != 0LL),
              0,
              v20,
              v66,
              1LL);
            DMMVIDPNTOPOLOGY::_SetContainingVidPn((DMMVIDPN *)((char *)this + 96), this);
            ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v69, v38);
            ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
              (__int64)v68,
              ((unsigned __int64)this + 152) & -(__int64)((DMMVIDPN *)((char *)this + 96) != 0LL),
              1u,
              v39,
              v67,
              (__int64)v36[17]);
            v41 = (const struct DMMVIDPNSOURCESET **)v36[15];
            if ( v41 == v36 + 15 )
            {
              v42 = 0LL;
            }
            else
            {
              v42 = (const struct DMMVIDPNPRESENTPATH *)(v41 - 1);
            }
            while ( 1 )
            {
              if ( !v42 )
              {
                ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                  (ApplyPermissionWithinThisScope *)v68,
                  v40);
                *((_DWORD *)this + 22) = 2;
                v55 = WdLogNewEntry5_WdTrace(v54, v53);
                *(_QWORD *)(v55 + 24) = this;
                *(_QWORD *)(v55 + 32) = v36;
                WdLogGlobalForLineNumber = 509;
                goto LABEL_96;
              }
              v43 = (_QWORD *)(*((_QWORD *)this + 38) + 24LL);
              if ( (_QWORD *)*v43 == v43 )
              {
                v44 = 0LL;
              }
              else
              {
                v44 = *v43 - 8LL;
                if ( *v43 != 8LL )
                {
                  do
                  {
                    if ( *(_DWORD *)(v44 + 24) == *(_DWORD *)(*((_QWORD *)v42 + 11) + 24LL) )
                    {
                      break;
                    }
                    v52 = *(_QWORD **)(v44 + 8);
                    v44 = (__int64)(v52 - 1);
                    if ( v52 == v43 )
                    {
                      v44 = 0LL;
                    }
                  }
                  while ( v44 );
                }
              }
              v45 = (_QWORD *)(*((_QWORD *)this + 39) + 24LL);
              if ( (_QWORD *)*v45 == v45 )
              {
                v46 = 0LL;
              }
              else
              {
                v46 = *v45 - 8LL;
                if ( *v45 != 8LL )
                {
                  do
                  {
                    if ( *(_DWORD *)(v46 + 24) == *(_DWORD *)(*((_QWORD *)v42 + 12) + 24LL) )
                    {
                      break;
                    }
                    v47 = *(_QWORD **)(v46 + 8);
                    v46 = (__int64)(v47 - 1);
                    if ( v47 == v45 )
                    {
                      v46 = 0LL;
                    }
                  }
                  while ( v46 );
                }
              }
              v48 = (DMMVIDPNPRESENTPATH *)operator new(0xC0uLL, 0x4E506456u, POOL_FLAG_PAGED);
              if ( v48 )
              {
                v2 = DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
                       v48,
                       (struct DMMVIDPNSOURCE *)v44,
                       (struct DMMVIDPNTARGET *)v46,
                       v42);
              }
              v72 = v2;
              if ( !v2 )
              {
                WdLogSingleEntry0(6LL);
                WdLogGlobalForLineNumber = 448;
                *((_DWORD *)this + 20) = -1073741801;
                goto LABEL_102;
              }
              if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v2 + 7))((__int64)v2 + 56) )
              {
                break;
              }
              v49 = DMMVIDPNTOPOLOGY::AddPath((DMMVIDPN *)((char *)this + 96), v2, D3DKMDT_MCC_ENFORCE);
              v50 = v49;
              if ( v49 == -1071774920 )
              {
                WdLogSingleEntry4(
                  7LL,
                  *(unsigned int *)(v44 + 24),
                  *(unsigned int *)(v46 + 24),
                  (__int64)this,
                  (__int64)(v71 + 12));
                WdLogGlobalForLineNumber = 475;
                v58 = DMMVIDPNTOPOLOGY::AddPath((DMMVIDPN *)((char *)this + 96), v2, D3DKMDT_MCC_IGNORE);
                v2 = 0LL;
                v50 = v58;
                if ( v58 < 0 )
                {
                  WdLogSingleEntry5(
                    2LL,
                    *(unsigned int *)(v44 + 24),
                    *(unsigned int *)(v46 + 24),
                    (__int64)this,
                    (__int64)(v71 + 12),
                    v58);
                  WdLogGlobalForLineNumber = 484;
LABEL_133:
                  *((_DWORD *)this + 20) = v50;
                  goto LABEL_135;
                }
              }
              else
              {
                v2 = 0LL;
                if ( v49 < 0 )
                {
                  WdLogSingleEntry5(
                    2LL,
                    *(unsigned int *)(v44 + 24),
                    *(unsigned int *)(v46 + 24),
                    (__int64)this,
                    (__int64)(v71 + 12),
                    v49);
                  WdLogGlobalForLineNumber = 493;
                  goto LABEL_133;
                }
              }
              v51 = (const struct DMMVIDPNSOURCESET **)*((_QWORD *)v42 + 1);
              v36 = v71;
              v72 = 0LL;
              v42 = (const struct DMMVIDPNPRESENTPATH *)(v51 - 1);
              if ( v51 == v71 + 15 )
              {
                v42 = 0LL;
              }
            }
            WdLogSingleEntry4(
              7LL,
              *(unsigned int *)(v44 + 24),
              *(unsigned int *)(v46 + 24),
              (__int64)this,
              (__int64)(v36 + 12));
            WdLogGlobalForLineNumber = 457;
            *((_DWORD *)this + 20) = *((_DWORD *)v2 + 16);
LABEL_135:
            auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>(&v72);
LABEL_102:
            ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v68, v57);
          }
          else
          {
            WdLogSingleEntry1(7LL, (__int64)this);
            v60 = *((_QWORD *)this + 39);
            WdLogGlobalForLineNumber = 301;
            *((_DWORD *)this + 20) = *(_DWORD *)(v60 + 16);
          }
        }
        else
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 292;
          *((_DWORD *)this + 20) = -1073741801;
        }
LABEL_96:
        if ( v16 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v16 + 64));
        }
      }
      else
      {
        WdLogSingleEntry1(7LL, (__int64)this);
        v61 = *((_QWORD *)this + 38);
        WdLogGlobalForLineNumber = 253;
        *((_DWORD *)this + 20) = *(_DWORD *)(v61 + 16);
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 244;
      *((_DWORD *)this + 20) = -1073741801;
    }
  }
  else
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v59 = *((_DWORD *)this + 28);
    WdLogGlobalForLineNumber = 230;
    if ( v59 >= 0 )
    {
      v59 = *((_DWORD *)this + 40);
    }
LABEL_108:
    *((_DWORD *)this + 20) = v59;
  }
  return this;
}
