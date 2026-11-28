/*
 * XREFs of ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012E994
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005B730 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180063F10 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180065330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$01@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$01@@4@Z @ 0x18000CF34 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$01@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18012EB50 (--$_Lower_bound_duplicate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_.c)
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18012EBBC (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_trait.c)
 */

char __fastcall UtcJsonEtwReader::IsExpectedFieldType(
        __int64 **this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        __int64 a4)
{
  bool v4; // zf
  const wchar_t *v6; // r13
  UtcJsonEtwReader *v7; // r15
  size_t v8; // r14
  __int64 *v9; // rsi
  __int64 *i; // rdi
  size_t v11; // r12
  size_t v12; // r8
  int v13; // eax
  size_t v14; // rdi
  size_t v15; // r8
  int v16; // eax
  UtcJsonEtwReader *v17; // rax
  _QWORD *v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rcx
  const wchar_t *v22; // [rsp+40h] [rbp-30h] BYREF
  size_t v23; // [rsp+48h] [rbp-28h]
  char v24[12]; // [rsp+50h] [rbp-20h] BYREF
  int v25; // [rsp+5Ch] [rbp-14h]
  __int64 v26; // [rsp+60h] [rbp-10h]
  __int16 v27; // [rsp+B8h] [rbp+48h] BYREF
  __int16 v28; // [rsp+C0h] [rbp+50h] BYREF

  v4 = (*((_DWORD *)a2 + 10) & 0x30000000) == 0;
  v6 = (const wchar_t *)*((_QWORD *)a2 + 2);
  v7 = (UtcJsonEtwReader *)this;
  v8 = *((_QWORD *)a2 + 3);
  v22 = v6;
  v23 = v8;
  if ( v4 )
  {
    v9 = this[61];
    v25 = 0;
    for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25); i = (__int64 *)*i )
    {
      v11 = i[5];
      v12 = v8;
      if ( v8 >= v11 )
        v12 = i[5];
      v13 = std::_WChar_traits<wchar_t>::compare((const wchar_t *)i[4], v6, v12);
      if ( v13 )
      {
        if ( v13 < 0 )
          goto LABEL_21;
      }
      else if ( v11 < v8 )
      {
LABEL_21:
        i += 2;
        continue;
      }
      v9 = i;
    }
    if ( *((_BYTE *)v9 + 25) )
      goto LABEL_18;
    v14 = v9[5];
    v15 = v14;
    if ( v14 >= v8 )
      v15 = v8;
    v16 = std::_WChar_traits<wchar_t>::compare(v6, (const wchar_t *)v9[4], v15);
    if ( v16 )
    {
      if ( v16 < 0 )
        goto LABEL_18;
    }
    else if ( v8 < v14 )
    {
      goto LABEL_18;
    }
    if ( v9 != *((__int64 **)v7 + 61) )
    {
      this = (__int64 **)v9[7];
      v17 = (UtcJsonEtwReader *)v9[6];
      if ( v17 != (UtcJsonEtwReader *)this )
      {
        while ( *(_DWORD *)v17 != *((unsigned __int16 *)a2 + 22) )
        {
          v17 = (UtcJsonEtwReader *)((char *)v17 + 4);
          if ( v17 == (UtcJsonEtwReader *)this )
            goto LABEL_18;
        }
        return 1;
      }
    }
  }
  else
  {
    v19 = this + 59;
    std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Find_lower_bound<std::wstring_view>(
      this + 59,
      v24,
      &v22);
    v20 = v26;
    if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
                            v21,
                            v26,
                            &v22) )
    {
      if ( v20 != *v19 )
      {
        this = (__int64 **)(*((_DWORD *)a2 + 10) >> 28);
        if ( ((unsigned int)this & *(_DWORD *)(v20 + 48)) == (_DWORD)this )
          return 1;
      }
    }
  }
LABEL_18:
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
  {
    v27 = *((_DWORD *)a2 + 10) >> 28;
    v28 = *((_WORD *)a2 + 22);
    v22 = (const wchar_t *)*((_QWORD *)a2 + 2);
    LOWORD(v23) = 2 * *((_WORD *)a2 + 12);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
      (__int64)this,
      (__int64)&unk_1804210C7,
      a3,
      a4,
      (__int64 *)&v22,
      (__int64)&v28,
      (__int64)&v27);
  }
  return 0;
}
