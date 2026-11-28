/*
 * XREFs of ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EB7F0
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016EA20 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$01@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$01@@4@Z @ 0x18000C67C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$01@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800EB9CC (--$_Lower_bound_duplicate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_.c)
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800EBA38 (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_trait.c)
 */

char __fastcall UtcJsonEtwReader::IsExpectedFieldType(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        __int64 a4)
{
  bool v4; // zf
  __int64 v6; // rdi
  unsigned __int64 v7; // r8
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int16 *v12; // rax
  unsigned __int16 v13; // r10
  unsigned __int64 v14; // r11
  _WORD *v15; // rax
  __int64 v16; // rdi
  _DWORD *v17; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-28h]
  char v23[16]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h]
  __int16 v25; // [rsp+A8h] [rbp+38h] BYREF
  __int16 v26; // [rsp+B0h] [rbp+40h] BYREF

  v4 = (*((_DWORD *)a2 + 10) & 0x30000000) == 0;
  v6 = *((_QWORD *)a2 + 2);
  v7 = *((_QWORD *)a2 + 3);
  v21 = v6;
  v22 = v7;
  if ( v4 )
  {
    v8 = *((_QWORD *)this + 60);
    v9 = v8;
    v10 = *(_QWORD *)(v8 + 8);
    while ( !*(_BYTE *)(v10 + 25) )
    {
      v11 = *(_QWORD *)(v10 + 40);
      a4 = v7;
      v12 = (unsigned __int16 *)v6;
      if ( v7 >= v11 )
        a4 = *(_QWORD *)(v10 + 40);
      while ( 1 )
      {
        if ( !a4 )
        {
          if ( v11 >= v7 )
            goto LABEL_9;
          goto LABEL_11;
        }
        v13 = *(unsigned __int16 *)((char *)v12 + *(_QWORD *)(v10 + 32) - v6);
        if ( v13 != *v12 )
          break;
        --a4;
        ++v12;
      }
      if ( (v13 < *v12 ? -1 : 1) >= 0 )
      {
LABEL_9:
        v9 = v10;
        v10 = *(_QWORD *)v10;
        continue;
      }
LABEL_11:
      v10 = *(_QWORD *)(v10 + 16);
    }
    if ( !*(_BYTE *)(v9 + 25) )
    {
      v14 = *(_QWORD *)(v9 + 40);
      v15 = *(_WORD **)(v9 + 32);
      v10 = v14;
      if ( v14 >= v7 )
        v10 = v7;
      v16 = v6 - (_QWORD)v15;
      while ( v10 )
      {
        a4 = *(unsigned __int16 *)((char *)v15 + v16);
        if ( (_WORD)a4 != *v15 )
        {
          if ( ((unsigned __int16)a4 < *v15 ? -1 : 1) < 0 )
            goto LABEL_25;
          goto LABEL_21;
        }
        --v10;
        ++v15;
      }
      if ( v7 < v14 )
        goto LABEL_25;
LABEL_21:
      if ( v9 != v8 )
      {
        v10 = *(_QWORD *)(v9 + 56);
        v17 = *(_DWORD **)(v9 + 48);
        if ( v17 != (_DWORD *)v10 )
        {
          while ( *v17 != *((unsigned __int16 *)a2 + 22) )
          {
            if ( ++v17 == (_DWORD *)v10 )
              goto LABEL_25;
          }
          return 1;
        }
      }
    }
  }
  else
  {
    v19 = (_QWORD *)((char *)this + 464);
    std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Find_lower_bound<std::wstring_view>(
      (char *)this + 464,
      v23,
      &v21);
    if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
                            v20,
                            v24,
                            &v21) )
    {
      if ( a4 != *v19 )
      {
        v10 = *((_DWORD *)a2 + 10) >> 28;
        if ( ((unsigned int)v10 & *(_DWORD *)(a4 + 48)) == (_DWORD)v10 )
          return 1;
      }
    }
  }
LABEL_25:
  if ( (unsigned int)dword_1804643B0 > 4 && (qword_1804643C0 & 1) != 0 && (qword_1804643C8 & 1) == qword_1804643C8 )
  {
    v25 = *((_DWORD *)a2 + 10) >> 28;
    v26 = *((_WORD *)a2 + 22);
    v21 = *((_QWORD *)a2 + 2);
    LOWORD(v22) = 2 * *((_WORD *)a2 + 12);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
      v10,
      (__int64)&unk_18040C1DD,
      v7,
      a4,
      &v21,
      (__int64)&v26,
      (__int64)&v25);
  }
  return 0;
}
