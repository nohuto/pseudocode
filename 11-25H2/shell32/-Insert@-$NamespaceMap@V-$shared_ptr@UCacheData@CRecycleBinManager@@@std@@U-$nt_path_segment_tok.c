/*
 * XREFs of ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z @ 0x180086104
 * Callers:
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x1801C5128 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 * Callees:
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z @ 0x1800866F0 (-FindChildNode@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segm.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180087384 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022B110 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Insert(
        __int64 a1,
        HSTRING a2,
        _QWORD *a3)
{
  __int64 v5; // r9
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-48h] BYREF
  UINT32 length; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h]
  char v16; // [rsp+50h] [rbp-18h]

  v12[2] = a3;
  length = 0;
  v12[0] = WindowsGetStringRawBuffer(a2, &length);
  v12[1] = length;
  LOBYTE(v5) = 1;
  ((void (__fastcall *)(__int64, _BYTE *, _QWORD *, __int64))WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindChildNode)(
    a1,
    v14,
    v12,
    v5);
  if ( !v16 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v6 = (_QWORD *)(v15 + 40);
  if ( *(_BYTE *)(v15 + 56) )
  {
    v7 = a3[1];
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v8 = a3[1];
    *v6 = *a3;
    v9 = (std::_Ref_count_base *)v6[1];
    v6[1] = v8;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  else
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v6, a3);
    *(_BYTE *)(v11 + 16) = 1;
  }
  v10 = (std::_Ref_count_base *)a3[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
}
