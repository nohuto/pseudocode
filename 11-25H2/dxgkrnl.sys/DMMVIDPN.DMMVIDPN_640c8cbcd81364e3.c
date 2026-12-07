/*
 * XREFs of ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 * Callers:
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNSOURCE@@QEAA@QEAVDMMVIDPNSOURCESET@@QEAVDMMVIDEOPRESENTSOURCE@@@Z
 *     ??0DMMVIDPNSOURCESET@@QEAA@QEAVDMMVIDPN@@@Z
 *     ??0DMMVIDPNTARGET@@QEAA@QEAVDMMVIDPNTARGETSET@@QEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ??0DMMVIDPNTARGETSET@@QEAA@QEAVDMMVIDPN@@@Z
 *     ??0DMMVIDPNTOPOLOGY@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SetContainingVidPn@DMMVIDPNTOPOLOGY@@IEAAXPEAVDMMVIDPN@@@Z
 *     ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 *     ?AddTarget@DMMVIDPNTARGETSET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGET@@@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_ptr@VDMMVIDPNSOURCESET@@@@QEAAXPEAVDMMVIDPNSOURCESET@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNTARGETSET@@@@QEAAXPEAVDMMVIDPNTARGETSET@@@Z
 *     ?SetAggregator@?$AggregatedBy@VVIDPN_MGR@@@@QEAAXPEAVVIDPN_MGR@@@Z
 *     _guard_dispatch_icall
 */

DMMVIDPN *__fastcall DMMVIDPN::DMMVIDPN(DMMVIDPN *this, struct VIDPN_MGR *const a2)
{
  unsigned __int8 (__fastcall ***v2)(_QWORD); // r14
  struct DMMVIDPNSOURCESET *const *v5; // r15
  struct DMMVIDPNTARGETSET *const *v6; // r13
  DMMVIDPNSOURCESET *v7; // rax
  DMMVIDPNSOURCESET *v8; // rax
  DMMVIDPNTARGETSET *v9; // rax
  DMMVIDPNTARGETSET *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // r14
  DMMVIDPNSOURCE *v14; // rsi
  struct DMMVIDEOPRESENTSOURCE *v15; // r14
  DMMVIDPNSOURCE *v16; // rax
  struct DMMVIDPNSOURCESET *v17; // rcx
  int v18; // esi
  __int64 v19; // rax
  struct VIDPN_MGR *v20; // rbx
  __int64 v21; // r14
  struct DMMVIDEOPRESENTTARGET *v22; // r14
  DMMVIDPNTARGET *v23; // rax
  DMMVIDPNTARGET *v24; // rsi
  struct DMMVIDPNTARGETSET *v25; // rcx
  int v26; // esi
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v32; // eax
  struct DMMVIDPNSOURCESET *v33; // rax
  __int64 v34; // [rsp+20h] [rbp-48h]
  DMMVIDPNTARGET *v35; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v36[32]; // [rsp+48h] [rbp-20h] BYREF
  DMMVIDPNTARGET *v37; // [rsp+B0h] [rbp+48h] BYREF
  struct VIDPN_MGR *v38; // [rsp+B8h] [rbp+50h]
  DMMVIDPNSOURCE *v39; // [rsp+C0h] [rbp+58h] BYREF
  DMMVIDPNSOURCE *v40; // [rsp+C8h] [rbp+60h] BYREF

  v38 = a2;
  *(_QWORD *)this = &SetElement::`vftable';
  v2 = (unsigned __int8 (__fastcall ***)(_QWORD))((char *)this + 96);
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
  v5 = (struct DMMVIDPNSOURCESET *const *)((char *)this + 304);
  *((_QWORD *)this + 38) = 0LL;
  v6 = (struct DMMVIDPNTARGETSET *const *)((char *)this + 312);
  *((_QWORD *)this + 39) = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 34;
  }
  *((_DWORD *)this + 22) = 1;
  AggregatedBy<VIDPN_MGR>::SetAggregator((__int64)this + 40, (__int64)a2);
  if ( !(**v2)(v2) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v32 = *((_DWORD *)this + 28);
    WdLogGlobalForLineNumber = 45;
    if ( v32 >= 0 )
    {
      v32 = *((_DWORD *)this + 40);
    }
    *((_DWORD *)this + 20) = v32;
    return this;
  }
  v7 = (DMMVIDPNSOURCESET *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v8 = DMMVIDPNSOURCESET::DMMVIDPNSOURCESET(v7, this);
  }
  else
  {
    v8 = 0LL;
  }
  auto_ptr<DMMVIDPNSOURCESET>::reset((__int64 *)this + 38, (__int64)v8);
  if ( !*v5 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 58;
LABEL_50:
    *((_DWORD *)this + 20) = -1073741801;
    return this;
  }
  if ( !(***(unsigned __int8 (__fastcall ****)(struct DMMVIDPNSOURCESET *const))v5)(*v5) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v33 = *v5;
    WdLogGlobalForLineNumber = 67;
LABEL_60:
    *((_DWORD *)this + 20) = *((_DWORD *)v33 + 4);
    return this;
  }
  v9 = (DMMVIDPNTARGETSET *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v9 )
  {
    v10 = DMMVIDPNTARGETSET::DMMVIDPNTARGETSET(v9, this);
  }
  else
  {
    v10 = 0LL;
  }
  auto_ptr<DMMVIDPNTARGETSET>::reset((__int64 *)this + 39, (__int64)v10);
  if ( !*v6 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 81;
    goto LABEL_50;
  }
  if ( !(***(unsigned __int8 (__fastcall ****)(struct DMMVIDPNTARGETSET *const))v6)(*v6) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v33 = *v6;
    WdLogGlobalForLineNumber = 90;
    goto LABEL_60;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 14) + 72LL));
  v12 = *((_QWORD *)a2 + 14);
  v13 = *(_QWORD *)(v12 + 24);
  if ( v13 == v12 + 24 )
  {
    v14 = 0LL;
    v15 = 0LL;
  }
  else
  {
    v15 = (struct DMMVIDEOPRESENTSOURCE *)(v13 - 8);
    v14 = 0LL;
  }
  while ( v15 )
  {
    v16 = (DMMVIDPNSOURCE *)operator new(0xB8uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( v16 )
    {
      v14 = DMMVIDPNSOURCE::DMMVIDPNSOURCE(v16, *v5, v15);
    }
    v39 = v14;
    if ( !v14 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 115;
LABEL_43:
      *((_DWORD *)this + 20) = -1073741801;
      goto LABEL_44;
    }
    if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v14 + 8))((__int64)v14 + 64) )
    {
      WdLogSingleEntry1(7LL, (__int64)this);
      WdLogGlobalForLineNumber = 124;
      *((_DWORD *)this + 20) = *((_DWORD *)v14 + 18);
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v39);
LABEL_44:
      if ( v12 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
      }
      return this;
    }
    v17 = *v5;
    v39 = 0LL;
    v40 = v14;
    v18 = DMMVIDPNSOURCESET::AddSource((__int64)v17, (__int64 *)&v40);
    if ( v18 < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 139;
      *((_DWORD *)this + 20) = v18;
      goto LABEL_44;
    }
    v19 = *((_QWORD *)v15 + 1);
    v14 = 0LL;
    v15 = (struct DMMVIDEOPRESENTSOURCE *)(v19 - 8);
    if ( v19 == v12 + 24 )
    {
      v15 = 0LL;
    }
  }
  if ( v12 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
  }
  v20 = v38;
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v38 + 15) + 72LL), 1u);
  v12 = *((_QWORD *)v20 + 15);
  v21 = *(_QWORD *)(v12 + 24);
  if ( v21 == v12 + 24 )
  {
    v22 = 0LL;
  }
  else
  {
    v22 = (struct DMMVIDEOPRESENTTARGET *)(v21 - 8);
  }
  while ( v22 )
  {
    v23 = (DMMVIDPNTARGET *)operator new(0x80uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( v23 )
    {
      v24 = DMMVIDPNTARGET::DMMVIDPNTARGET(v23, *v6, v22);
    }
    else
    {
      v24 = 0LL;
    }
    v37 = v24;
    if ( !v24 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 165;
      goto LABEL_43;
    }
    if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v24 + 8))((__int64)v24 + 64) )
    {
      WdLogSingleEntry1(7LL, (__int64)this);
      WdLogGlobalForLineNumber = 174;
      *((_DWORD *)this + 20) = *((_DWORD *)v24 + 18);
      goto LABEL_65;
    }
    v25 = *v6;
    v37 = 0LL;
    v35 = v24;
    v26 = DMMVIDPNTARGETSET::AddTarget(v25, (__int64 *)&v35);
    if ( v26 < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 189;
      *((_DWORD *)this + 20) = v26;
LABEL_65:
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v37);
      goto LABEL_44;
    }
    v27 = *((_QWORD *)v22 + 1);
    v22 = (struct DMMVIDEOPRESENTTARGET *)(v27 - 8);
    if ( v27 == v12 + 24 )
    {
      v22 = 0LL;
    }
  }
  if ( v12 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
  }
  if ( ((unsigned __int16)((2 << *((_BYTE *)this + 172)) - 1) & *((_WORD *)this + 87)) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 201;
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v36,
    ((unsigned __int64)this + 152) & ((unsigned __int128)-(__int128)((unsigned __int64)this + 96) >> 64),
    0,
    v11,
    v34,
    1LL);
  DMMVIDPNTOPOLOGY::_SetContainingVidPn((DMMVIDPN *)((char *)this + 96), this);
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v36, v28);
  *((_DWORD *)this + 22) = 2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v30, v29) + 24) = this;
  WdLogGlobalForLineNumber = 215;
  return this;
}
