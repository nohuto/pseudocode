/*
 * XREFs of ?NotifyExpressionProcessingComplete@CInteractionTracker@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 *     ?CheckForOutOfBounds@CInteractionTracker@@AEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@std@@@std@@@2@AEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_10_::_lambda_3___
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_13_::_lambda_4___
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_8_::_lambda_2___
 */

void __fastcall CInteractionTracker::NotifyExpressionProcessingComplete(__m128 *this, __int64 a2)
{
  bool v3; // al
  __int8 *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdi
  char v7; // al
  __int64 v8; // rcx
  char v9; // al
  bool v10; // dl
  bool v11; // r9
  int v12; // r8d
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = this[37].m128_i8[4] < 0 || !this[37].m128_u64[1];
  if ( !this[5].m128_i32[2] )
  {
    if ( !v3 )
    {
      goto LABEL_6;
    }
LABEL_13:
    v4 = &this[37].m128_i8[5];
    goto LABEL_14;
  }
  if ( v3 )
  {
    CInteractionTracker::CheckForIdle((CInteractionTracker *)this);
    goto LABEL_13;
  }
LABEL_6:
  v4 = &this[37].m128_i8[5];
  if ( (this[37].m128_i8[5] & 4) != 0 )
  {
LABEL_14:
    CInteractionTracker::CheckForOutOfBounds((CInteractionTracker *)this, a2);
  }
  *v4 &= ~4u;
  if ( !this[20].m128_u64[0] )
  {
    goto LABEL_9;
  }
  if ( !this[25].m128_u64[0] )
  {
    goto LABEL_9;
  }
  std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::find(
    (__int64)&this[19],
    &v14,
    (__int64 *)(*(_QWORD *)(this[23].m128_u64[1] + 8 * ((this[24].m128_u64[0] - 1) & (this[24].m128_u64[1] >> 1)))
              + 8 * (this[24].m128_u64[1] & 1)));
  if ( v14 == this[19].m128_u64[1] )
  {
    goto LABEL_9;
  }
  v6 = *(_QWORD *)(v14 + 24);
  if ( !v6 )
  {
    goto LABEL_9;
  }
  v7 = *(_BYTE *)(v6 + 36);
  if ( (v7 & 1) != 0 )
  {
    v8 = 0LL;
    v9 = 0;
    v10 = 0;
    v15 = 0;
    v11 = 0;
    LOBYTE(v14) = 0;
    v12 = 0;
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      v8 = *(unsigned int *)(v6 + 4);
      v9 = 1;
      v15 = v8;
      v12 = v8;
      v10 = (*(_BYTE *)v6 & 2) != 0;
      LOBYTE(v14) = v10;
      v11 = v10;
    }
    if ( (*(_BYTE *)(v6 + 12) & 1) != 0 )
    {
      v9 = 1;
      v12 = *(_DWORD *)(v6 + 16) | v8;
      v15 = v12;
      v11 = v10 || (*(_BYTE *)(v6 + 12) & 2) != 0;
      LOBYTE(v14) = v11;
    }
    if ( (*(_BYTE *)(v6 + 24) & 1) != 0 )
    {
      v15 = *(_DWORD *)(v6 + 28) | v12;
      LOBYTE(v14) = v11 || (*(_BYTE *)(v6 + 24) & 2) != 0;
    }
    else if ( !v9 )
    {
      v16 = v6;
      CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_10_::_lambda_3___(
        v8,
        (__int64)&v16);
LABEL_25:
      v7 = *(_BYTE *)(v6 + 36) & 0xFE;
      *(_BYTE *)(v6 + 36) = v7;
      goto LABEL_26;
    }
    v13[0] = v6;
    v13[1] = &v14;
    v13[2] = &v15;
    CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_8_::_lambda_2___(v8, (__int64)v13);
    goto LABEL_25;
  }
LABEL_26:
  if ( (v7 & 2) != 0 )
  {
    v14 = v6;
    CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_13_::_lambda_4___(v5, (__int64)&v14);
    *(_BYTE *)(v6 + 36) &= ~2u;
  }
LABEL_9:
  CInteractionTracker::SendPendingCallbacks(this);
}
