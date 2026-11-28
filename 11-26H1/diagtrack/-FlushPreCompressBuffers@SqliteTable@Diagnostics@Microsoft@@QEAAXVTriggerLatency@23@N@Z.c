/*
 * XREFs of ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18011A044
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x180109AA0 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180002780 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800234C4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180030FD4 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x180108834 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18011759C (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18011759C.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118EF8 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18011A720 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVAsimovEventBuffer@Diagnostics@Micros.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18011A970 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rsi
  __int64 *v5; // rbx
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 **v10; // rcx
  __int64 *m; // rcx
  __int64 *v12; // rbx
  __int64 *v13; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 **v19; // rcx
  __int64 *jj; // rax
  __int64 *kk; // rcx
  unsigned __int64 v22; // r14
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // r14
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 **v30; // rcx
  __int64 *ii; // rcx
  __int64 *k; // rax
  __int64 *n; // rax
  __int64 *v34; // rbx
  unsigned __int64 v35; // r14
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 **v39; // rcx
  __int64 *j; // rcx
  __int64 *i; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  char v44; // [rsp+48h] [rbp-C0h] BYREF
  char v45[7]; // [rsp+49h] [rbp-BFh] BYREF
  __int128 v46; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+78h] [rbp-90h] BYREF
  __int64 v49; // [rsp+80h] [rbp-88h]
  int v50; // [rsp+88h] [rbp-80h] BYREF
  int v51; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v52; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int8 v53[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v54[4]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v55[4]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v57; // [rsp+E8h] [rbp-20h]
  int v58; // [rsp+F8h] [rbp-10h]
  unsigned int v59; // [rsp+FCh] [rbp-Ch]
  _QWORD v60[2]; // [rsp+108h] [rbp+0h] BYREF

  v49 = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *(_WORD *)(v4 + 24) = 257;
  v48 = v4;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v34 = **(__int64 ***)(a1 + 16);
      while ( !*((_BYTE *)v34 + 25) )
      {
        v35 = v34[5] + 336;
        v36 = *(_QWORD *)(v4 + 8);
        *((_QWORD *)&v46 + 1) = v36;
        v47 = 0LL;
        v37 = v4;
        while ( !*(_BYTE *)(v36 + 25) )
        {
          *((_QWORD *)&v46 + 1) = v36;
          if ( *(_QWORD *)(v36 + 32) >= v35 )
          {
            LODWORD(v47) = 1;
            v37 = v36;
          }
          else
          {
            LODWORD(v47) = 0;
            v36 += 16LL;
          }
          v36 = *(_QWORD *)v36;
        }
        if ( *(_BYTE *)(v37 + 25) || v35 < *(_QWORD *)(v37 + 32) )
        {
          if ( v49 == 0x555555555555555LL )
            goto LABEL_100;
          v38 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
          *(_QWORD *)(v38 + 32) = v35;
          *(_BYTE *)(v38 + 40) = 0;
          *(_QWORD *)v38 = v4;
          *(_QWORD *)(v38 + 8) = v4;
          *(_QWORD *)(v38 + 16) = v4;
          *(_WORD *)(v38 + 24) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>>::_Insert_node(
            &v48,
            (char *)&v46 + 8,
            v38);
          v4 = v48;
        }
        v39 = (__int64 **)v34[2];
        if ( *((_BYTE *)v39 + 25) )
        {
          for ( i = (__int64 *)v34[1]; !*((_BYTE *)i + 25) && v34 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v34 = i;
          v34 = i;
        }
        else
        {
          v34 = (__int64 *)v34[2];
          for ( j = *v39; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v34 = j;
        }
      }
    }
    else if ( a2 == 2 )
    {
      v5 = **(__int64 ***)(a1 + 16);
      while ( !*((_BYTE *)v5 + 25) )
      {
        v6 = v5[5] + 504;
        v7 = *(_QWORD *)(v4 + 8);
        *((_QWORD *)&v46 + 1) = v7;
        v47 = 0LL;
        v8 = v4;
        while ( !*(_BYTE *)(v7 + 25) )
        {
          *((_QWORD *)&v46 + 1) = v7;
          if ( *(_QWORD *)(v7 + 32) >= v6 )
          {
            LODWORD(v47) = 1;
            v8 = v7;
          }
          else
          {
            LODWORD(v47) = 0;
            v7 += 16LL;
          }
          v7 = *(_QWORD *)v7;
        }
        if ( *(_BYTE *)(v8 + 25) || v6 < *(_QWORD *)(v8 + 32) )
        {
          if ( v49 == 0x555555555555555LL )
            goto LABEL_100;
          v9 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
          *(_QWORD *)(v9 + 32) = v6;
          *(_BYTE *)(v9 + 40) = 0;
          *(_QWORD *)v9 = v4;
          *(_QWORD *)(v9 + 8) = v4;
          *(_QWORD *)(v9 + 16) = v4;
          *(_WORD *)(v9 + 24) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>>::_Insert_node(
            &v48,
            (char *)&v46 + 8,
            v9);
          v4 = v48;
        }
        v10 = (__int64 **)v5[2];
        if ( *((_BYTE *)v10 + 25) )
        {
          for ( k = (__int64 *)v5[1]; !*((_BYTE *)k + 25) && v5 == (__int64 *)k[2]; k = (__int64 *)k[1] )
            v5 = k;
          v5 = k;
        }
        else
        {
          v5 = (__int64 *)v5[2];
          for ( m = *v10; !*((_BYTE *)m + 25); m = (__int64 *)*m )
            v5 = m;
        }
      }
    }
  }
  else
  {
    v12 = **(__int64 ***)(a1 + 16);
    while ( !*((_BYTE *)v12 + 25) )
    {
      v22 = v12[5];
      v23 = *(_QWORD *)(v4 + 8);
      *((_QWORD *)&v46 + 1) = v23;
      v47 = 0LL;
      v24 = v4;
      while ( !*(_BYTE *)(v23 + 25) )
      {
        *((_QWORD *)&v46 + 1) = v23;
        if ( *(_QWORD *)(v23 + 32) >= v22 )
        {
          LODWORD(v47) = 1;
          v24 = v23;
        }
        else
        {
          LODWORD(v47) = 0;
          v23 += 16LL;
        }
        v23 = *(_QWORD *)v23;
      }
      if ( *(_BYTE *)(v24 + 25) || v22 < *(_QWORD *)(v24 + 32) )
      {
        if ( v49 == 0x555555555555555LL )
          goto LABEL_100;
        v25 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
        *(_QWORD *)(v25 + 32) = v22;
        *(_BYTE *)(v25 + 40) = 0;
        *(_QWORD *)v25 = v4;
        *(_QWORD *)(v25 + 8) = v4;
        *(_QWORD *)(v25 + 16) = v4;
        *(_WORD *)(v25 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>>::_Insert_node(
          &v48,
          (char *)&v46 + 8,
          v25);
        v4 = v48;
      }
      v26 = v12[5] + 168;
      v27 = *(_QWORD *)(v4 + 8);
      *((_QWORD *)&v46 + 1) = v27;
      v47 = 0LL;
      v28 = v4;
      while ( !*(_BYTE *)(v27 + 25) )
      {
        *((_QWORD *)&v46 + 1) = v27;
        if ( *(_QWORD *)(v27 + 32) >= v26 )
        {
          LODWORD(v47) = 1;
          v28 = v27;
        }
        else
        {
          LODWORD(v47) = 0;
          v27 += 16LL;
        }
        v27 = *(_QWORD *)v27;
      }
      if ( *(_BYTE *)(v28 + 25) || v26 < *(_QWORD *)(v28 + 32) )
      {
        if ( v49 == 0x555555555555555LL )
LABEL_100:
          std::_Throw_tree_length_error();
        v29 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
        *(_QWORD *)(v29 + 32) = v26;
        *(_BYTE *)(v29 + 40) = 1;
        *(_QWORD *)v29 = v4;
        *(_QWORD *)(v29 + 8) = v4;
        *(_QWORD *)(v29 + 16) = v4;
        *(_WORD *)(v29 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>>::_Insert_node(
          &v48,
          (char *)&v46 + 8,
          v29);
        v4 = v48;
      }
      v30 = (__int64 **)v12[2];
      if ( *((_BYTE *)v30 + 25) )
      {
        for ( n = (__int64 *)v12[1]; !*((_BYTE *)n + 25) && v12 == (__int64 *)n[2]; n = (__int64 *)n[1] )
          v12 = n;
        v12 = n;
      }
      else
      {
        v12 = (__int64 *)v12[2];
        for ( ii = *v30; !*((_BYTE *)ii + 25); ii = (__int64 *)*ii )
          v12 = ii;
      }
    }
  }
  v13 = *(__int64 **)v4;
  while ( !*((_BYTE *)v13 + 25) )
  {
    if ( !Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)v13[4]) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Commit(v15, (__int64)v53);
      if ( (int)Microsoft::Diagnostics::SqliteTable::TryInsert(a1, v53, *((_BYTE *)v13 + 40), a2) < 0 )
      {
        if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 32LL) )
        {
          v44 = *(_BYTE *)v13[4];
          LOBYTE(v42) = v44;
          v50 = v58;
          v52 = v57 - v56;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v42,
            (__int64)&unk_1804257BE,
            v43,
            v18,
            (__int64)&v52,
            (__int64)&v50,
            (__int64)&v44);
        }
        LOBYTE(v18) = *((_BYTE *)v13 + 40);
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*(_QWORD *)(a1 + 32), v58, v59, v18);
      }
      else if ( (unsigned int)dword_1804793B8 > 4
             && (qword_1804793C8 & 0x20) != 0
             && (qword_1804793D0 & 0x20) == qword_1804793D0 )
      {
        v45[0] = *(_BYTE *)v13[4];
        LOBYTE(v16) = v45[0];
        v51 = v58;
        *((_QWORD *)&v46 + 1) = v57 - v56;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v16,
          (__int64)&unk_180425761,
          v17,
          v18,
          (__int64)&v46 + 8,
          (__int64)&v51,
          (__int64)v45);
      }
      Microsoft::Diagnostics::AsimovEventBuffer::Clear((Microsoft::Diagnostics::AsimovEventBuffer *)v13[4]);
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        v60,
        (__int64)v60);
      std::vector<enum gsl::byte>::_Tidy(&v56);
      std::string::_Tidy_deallocate(v55);
      std::string::_Tidy_deallocate(v54);
    }
    v19 = (__int64 **)v13[2];
    if ( *((_BYTE *)v19 + 25) )
    {
      for ( jj = (__int64 *)v13[1]; !*((_BYTE *)jj + 25) && v13 == (__int64 *)jj[2]; jj = (__int64 *)jj[1] )
        v13 = jj;
      v13 = jj;
    }
    else
    {
      v13 = (__int64 *)v13[2];
      for ( kk = *v19; !*((_BYTE *)kk + 25); kk = (__int64 *)*kk )
        v13 = kk;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
    (__int64)&v48,
    (__int64)&v48,
    *(__int64 **)(v48 + 8));
  return std::_Deallocate<16>(v48, 48LL);
}
