/*
 * XREFs of ?PinMode@DMMVIDPNSOURCEMODESET@@QEAAJI@Z
 * Callers:
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?PinMode@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@I@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@AEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?SetCofuncModeSet@DMMVIDPNSOURCE@@QEAAJPEAVDMMVIDPNSOURCEMODESET@@@Z
 * Callees:
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@I@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?IsValidContentScaling@DMMVIDPNPRESENTPATH@@QEBAEXZ
 */

__int64 __fastcall DMMVIDPNSOURCEMODESET::PinMode(DMMVIDPNSOURCEMODESET *this, unsigned int a2)
{
  DMMVIDPNPRESENTPATH *v2; // rdi
  __int64 v3; // r15
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 Container; // rax
  __int64 v8; // r12
  __int64 v9; // rbp
  _QWORD *v10; // r13
  _QWORD *v11; // rcx
  __int64 v12; // r8
  int v13; // r10d
  _QWORD *v14; // rdx
  __int64 v15; // rdx
  unsigned __int8 IsValidContentScaling; // al
  _QWORD *v17; // rax
  __int64 v18; // rdi
  _QWORD *v19; // rax
  __int64 result; // rax
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+60h] [rbp+8h]

  v2 = 0LL;
  v3 = a2;
  if ( !*((_BYTE *)this + 136) )
  {
    WdLogSingleEntry2(7LL, a2, (__int64)this);
    result = 3223192352LL;
    WdLogGlobalForLineNumber = 182;
    return result;
  }
  v5 = IndexedSet<DMMVIDPNSOURCEMODE>::FindById((__int64)this + 24, a2);
  if ( !v5 )
  {
    WdLogSingleEntry2(2LL, v3, (__int64)this);
    result = 3223192394LL;
    WdLogGlobalForLineNumber = 195;
    return result;
  }
  v6 = *((_QWORD *)this + 14);
  v23 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v5;
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 217;
    return result;
  }
  if ( !*(_QWORD *)(v6 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v6 + 40) + 64LL);
  v8 = 0LL;
  v9 = Container + 96;
  v10 = (_QWORD *)(Container + 120);
  while ( 2 )
  {
    v11 = (_QWORD *)*v10;
    v12 = 0LL;
    v13 = *(_DWORD *)(v6 + 24);
    if ( (_QWORD *)*v10 == v10 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = v11 - 1;
    }
    while ( 1 )
    {
      if ( !v14 )
      {
        if ( v11 == v10 || v11 == (_QWORD *)8 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, 0LL) + 24) = v9;
          WdLogGlobalForLineNumber = 195;
        }
        else
        {
          v18 = *(unsigned int *)(v6 + 24);
          if ( v12 )
          {
            v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, 0LL);
            v19[3] = v9;
            v19[4] = v18;
            v19[5] = v8;
            WdLogGlobalForLineNumber = 179;
            return 0LL;
          }
          v22 = WdLogNewEntry5_WdTrace(v11, 0LL);
          *(_QWORD *)(v22 + 24) = v18;
          *(_QWORD *)(v22 + 32) = v9;
          WdLogGlobalForLineNumber = 187;
        }
        WdLogSingleEntry4(2LL, v8, v3, (__int64)this, -1071774919LL);
        result = 3223192377LL;
        WdLogGlobalForLineNumber = 242;
        return result;
      }
      if ( *(_DWORD *)(v14[11] + 24LL) == v13 )
      {
        break;
      }
LABEL_22:
      v17 = (_QWORD *)v14[1];
      v14 = v17 - 1;
      if ( v17 == v10 )
      {
        v14 = 0LL;
      }
    }
    if ( v12 != v8 )
    {
      ++v12;
      goto LABEL_22;
    }
    v15 = *(unsigned int *)(v14[12] + 24LL);
    if ( (_DWORD)v15 == -1 )
    {
      return 0LL;
    }
    if ( v11 == v10 )
    {
      goto LABEL_34;
    }
    v2 = (DMMVIDPNPRESENTPATH *)(v11 - 1);
    while ( v2
         && (*(_DWORD *)(*((_QWORD *)v2 + 11) + 24LL) != v13 || *(_DWORD *)(*((_QWORD *)v2 + 12) + 24LL) != (_DWORD)v15) )
    {
      v21 = (_QWORD *)*((_QWORD *)v2 + 1);
      v2 = (DMMVIDPNPRESENTPATH *)(v21 - 1);
      if ( v21 == v10 )
      {
        v2 = 0LL;
      }
    }
    if ( !v2 )
    {
LABEL_34:
      WdLogSingleEntry0(1LL, v15, v12, v11 - 1);
      WdLogGlobalForLineNumber = 262;
    }
    IsValidContentScaling = DMMVIDPNPRESENTPATH::IsValidContentScaling(v2);
    v2 = 0LL;
    if ( IsValidContentScaling )
    {
      ++v8;
      continue;
    }
    break;
  }
  WdLogSingleEntry4(
    2LL,
    *(unsigned int *)(v5 + 76),
    *(unsigned int *)(v5 + 80),
    *(int *)(v5 + 96),
    *(unsigned int *)(v6 + 24));
  *((_QWORD *)this + 18) = v23;
  result = 3223192389LL;
  WdLogGlobalForLineNumber = 273;
  return result;
}
