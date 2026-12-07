/*
 * XREFs of ?FixupStreamPipe@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?AddTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?InsertBefore@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCProcessNode@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPipeInstance::FixupStreamPipe(__int64 **this)
{
  CPipeInstance *v1; // r14
  int v2; // edi
  _DWORD *v3; // r15
  __int64 *v4; // rax
  __int64 v5; // r13
  int *v6; // r12
  __int64 v7; // rcx
  GUID v8; // xmm6
  void (__fastcall **v10)(_QWORD, __int64); // rax
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  __int64 v12; // rsi
  int *v13; // r15
  ATL::CAtlException *v14; // rbx
  ATL::CAtlException *v15; // rbx
  __int64 v16; // [rsp+40h] [rbp-78h] BYREF
  char *v17; // [rsp+48h] [rbp-70h]
  ATL::CAtlException *v18; // [rsp+50h] [rbp-68h] BYREF
  ATL::CAtlException *v19; // [rsp+58h] [rbp-60h] BYREF
  GUID v20; // [rsp+60h] [rbp-58h] BYREF
  CPipeInstance *v21; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+20h] BYREF

  v21 = (CPipeInstance *)this;
  v1 = (CPipeInstance *)this;
  v2 = 0;
  v3 = this + 14;
  v17 = (char *)(this + 14);
  if ( *((_DWORD *)this + 28) != 2 || (unsigned __int64)this[4] <= 1 )
  {
    goto LABEL_9;
  }
  v4 = this[2];
  if ( !v4 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v5 = *v4;
  if ( !*v4 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v6 = (int *)v4[2];
  if ( v6[10] == 3
    && (v7 = *(_QWORD *)(v5 + 16), *(_DWORD *)(v7 + 40) == 2)
    && *(_DWORD *)(*(_QWORD *)(v7 + 32) + 4LL)
    && (*(_BYTE *)(v7 + 48) & 1) != 0 )
  {
    v24 = 0LL;
    v23 = 0LL;
    v8 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v20 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v2 = CAPOProcessNode::CreateAPOProcessNode(
           &GUID_e916b6b2_22bd_4afc_b337_d3d9fb27670e,
           0LL,
           0LL,
           v6[6],
           1,
           0,
           &v20,
           &v24);
    if ( v2 < 0 )
    {
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
      if ( v24 )
      {
        (**(void (__fastcall ***)(__int64, __int64))v24)(v24, 1LL);
      }
      goto LABEL_17;
    }
    v12 = v24;
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)v1 + 30) + 24LL))(
           *((_QWORD *)v1 + 30),
           *(_QWORD *)(v24 + 32) + 8LL,
           *(unsigned int *)(*(_QWORD *)(v24 + 32) + 4LL),
           *((_QWORD *)v1 + 24),
           *(_QWORD *)(*(_QWORD *)(v24 + 32) + 56LL),
           *(_QWORD *)(v24 + 32) + 40LL);
    if ( v2 < 0 || (v2 = (*(__int64 (__fastcall **)(int *, __int64 *))(*(_QWORD *)v6 + 16LL))(v6, &v23), v2 < 0) )
    {
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
      goto LABEL_14;
    }
    v16 = 0LL;
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, __int64))(*(_QWORD *)v12 + 40LL))(
           v12,
           v23,
           &v16,
           v23) )
    {
      v2 = -2005139404;
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v23);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v23);
      v2 = 0;
      try
      {
        v22 = v12;
        ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertBefore(
          (struct ATL::CAtlPlex **)v1 + 2,
          v5,
          &v22);
      }
      catch ( ATL::CAtlException *v18 )
      {
        v14 = v18;
        if ( *(_DWORD *)v18 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v22) = *(_DWORD *)v14;
        v2 = v22;
        if ( (int)v22 < 0 )
        {
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v16);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
          v11 = (void (__fastcall ***)(_QWORD, __int64))v24;
          goto LABEL_19;
        }
        v1 = v21;
        v8 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        v3 = v17;
      }
      v12 = 0LL;
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v16);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
    if ( v12 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v12)(v12, 1LL);
    }
  }
  else
  {
LABEL_9:
    v8 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  }
  if ( *v3 != 5 || *((_QWORD *)v1 + 4) != 1LL )
  {
    goto LABEL_11;
  }
  v23 = 0LL;
  v21 = 0LL;
  v13 = *(int **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)v1 + 2);
  v20 = v8;
  v2 = CAPOProcessNode::CreateAPOProcessNode(
         &GUID_e916b6b2_22bd_4afc_b337_d3d9fb27670e,
         0LL,
         0LL,
         v13[6],
         1,
         0,
         &v20,
         &v23);
  if ( v2 < 0 )
  {
LABEL_18:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v21);
    v11 = (void (__fastcall ***)(_QWORD, __int64))v23;
LABEL_19:
    if ( !v11 )
    {
      goto LABEL_17;
    }
    v10 = *v11;
    goto LABEL_16;
  }
  v12 = v23;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)v1 + 30) + 24LL))(
         *((_QWORD *)v1 + 30),
         *(_QWORD *)(v23 + 32) + 8LL,
         *(unsigned int *)(*(_QWORD *)(v23 + 32) + 4LL),
         *((_QWORD *)v1 + 24),
         *(_QWORD *)(*(_QWORD *)(v23 + 32) + 56LL),
         *(_QWORD *)(v23 + 32) + 40LL);
  if ( v2 < 0 || (v2 = (*(__int64 (__fastcall **)(int *, CPipeInstance **))(*(_QWORD *)v13 + 16LL))(v13, &v21), v2 < 0) )
  {
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v21);
LABEL_14:
    if ( v12 )
    {
      v10 = *(void (__fastcall ***)(_QWORD, __int64))v12;
      v11 = (void (__fastcall ***)(_QWORD, __int64))v12;
LABEL_16:
      (*v10)(v11, 1LL);
    }
LABEL_17:
    AudDGTraceLoggingErrorHelper("CPipeInstance::FixupStreamPipe", 2523, v2);
    return (unsigned int)v2;
  }
  v24 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, CPipeInstance *, __int64 *, CPipeInstance *))(*(_QWORD *)v12 + 40LL))(
         v12,
         v21,
         &v24,
         v21) )
  {
    v2 = -2005139404;
  }
  else
  {
    (*(void (__fastcall **)(__int64, CPipeInstance *))(*(_QWORD *)v12 + 24LL))(v12, v21);
    (*(void (__fastcall **)(__int64, CPipeInstance *))(*(_QWORD *)v12 + 32LL))(v12, v21);
    v2 = 0;
    try
    {
      v22 = v12;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)v1 + 16, &v22);
    }
    catch ( ATL::CAtlException *v19 )
    {
      v15 = v19;
      if ( *(_DWORD *)v19 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      LODWORD(v22) = *(_DWORD *)v15;
      v2 = v22;
      if ( (int)v22 < 0 )
      {
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
        goto LABEL_18;
      }
    }
    v12 = 0LL;
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v21);
  if ( v12 )
  {
    (**(void (__fastcall ***)(__int64, __int64))v12)(v12, 1LL);
  }
LABEL_11:
  if ( v2 < 0 )
  {
    goto LABEL_17;
  }
  return (unsigned int)v2;
}
