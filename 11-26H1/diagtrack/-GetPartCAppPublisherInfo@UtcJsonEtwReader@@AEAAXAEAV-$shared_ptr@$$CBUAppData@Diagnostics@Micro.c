/*
 * XREFs of ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801D72DC
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180044B90 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180045430 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18005ADD0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18006501C (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     GetUncheckedJsonUInt @ 0x180167AC4 (GetUncheckedJsonUInt.c)
 */

void __fastcall UtcJsonEtwReader::GetPartCAppPublisherInfo(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // r10
  __int64 v4; // r11
  int v6; // r9d
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned __int16 v9; // di
  __int64 v10; // rbx
  int Value; // eax
  __int64 v12; // r8
  int *v13; // rcx
  __int128 v14; // xmm0
  unsigned int v15; // edx
  int *v16; // r9
  const wchar_t *v17; // r14
  __int64 v18; // r8
  int *v19; // rdx
  int v20; // ebp
  __int64 v21; // r9
  int i; // ecx
  int *v23; // r8
  __int64 v24; // r10
  const wchar_t *v25; // r9
  int v26; // ecx
  __int64 v27; // r8
  int *v28; // rdi
  __int64 v29; // rbp
  unsigned int v30; // r15d
  int *v31; // r9
  int *v32; // r8
  _DWORD *v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  int *v36; // r8
  _DWORD v37[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v38; // [rsp+38h] [rbp-40h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (unsigned __int64)a3[1] > 3 )
  {
    v6 = *(_DWORD *)*a3 - 7340097;
    if ( *(_DWORD *)*a3 == 7340097 )
      v6 = *(unsigned __int16 *)(*a3 + 4) - 112;
    if ( !v6 && (a3[1] != 14 || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(*a3, L"AppSessionGuid", 14LL)) )
      goto LABEL_59;
  }
  if ( (unsigned __int64)v3[1] > 9 )
  {
    v7 = (_QWORD *)*v3;
    v8 = *(_QWORD *)*v3 - 0x67007200610054LL;
    if ( *(_QWORD *)*v3 == 0x67007200610054LL )
    {
      v8 = v7[1] - 0x70004100740065LL;
      if ( v7[1] == 0x70004100740065LL )
        v8 = *((unsigned __int16 *)v7 + 8) - 112LL;
    }
    if ( !v8 )
    {
LABEL_59:
      v9 = 3;
      if ( !*(_QWORD *)v4 || (v9 = *(_WORD *)(*(_QWORD *)v4 + 144LL)) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 40);
        if ( !*(_DWORD *)(a1 + 160) )
        {
          *((_QWORD *)&v38 + 1) = 3LL;
          *(_QWORD *)&v38 = L"app";
          if ( *(_QWORD *)(a1 + 120) != v10 )
            __int2c();
          JsonBuilder::EnsureRootExists((int **)v10);
          if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
            __int2c();
          Value = JsonBuilder::CreateValue((char **)v10, (char **)&v38, 0xFFu, 0, 0LL);
          v12 = *(unsigned int *)(a1 + 128);
          v13 = *(int **)v10;
          *(_QWORD *)&v38 = v10;
          DWORD2(v38) = Value;
          v14 = v38;
          v15 = v13[v12 + 2];
          v13[v12 + 2] = Value;
          v16 = *(int **)v10;
          v16[Value] = *(_DWORD *)(*(_QWORD *)v10 + 4LL * v15);
          v16[v15] = Value;
          *(_OWORD *)(a1 + 152) = v14;
        }
        if ( *(_QWORD *)(a1 + 152) != v10 )
          __int2c();
        v17 = L"is1P";
        v18 = *(unsigned int *)(a1 + 160);
        if ( !*(_DWORD *)(v10 + 8) )
          goto LABEL_42;
        v19 = *(int **)v10;
        if ( *(_BYTE *)(*(_QWORD *)v10 + 4 * v18 + 7) < 0xFEu )
          goto LABEL_42;
        v20 = v19[v18 + 2];
        v21 = (unsigned int)v18 + ((2 * (v19[v18 + 1] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v21 == v20 )
          goto LABEL_42;
        for ( i = v19[v21]; ; i = *v23 )
        {
          v23 = &v19[i];
          if ( *((_BYTE *)v23 + 7) != 0xFD && (v23[1] & 0xFFFFFF) == 4 )
            break;
LABEL_32:
          if ( i == v20 )
            goto LABEL_42;
        }
        v24 = 4LL;
        v25 = L"is1P";
        while ( v24 )
        {
          if ( *(const wchar_t *)((char *)v25 + (char *)v23 - (char *)L"is1P" + 12) != *v25 )
            goto LABEL_32;
          --v24;
          ++v25;
        }
        if ( i )
        {
          v26 = (unsigned __int16)GetUncheckedJsonUInt((__int64)&v19[i]) >> 2;
          if ( v26 != 2 && v26 != v9 )
          {
            if ( v9 == 2 || !v26 )
              *(_WORD *)JsonValue::Data((JsonValue *)(*(_QWORD *)v10 + 4 * v27), 0LL) = 4 * v9;
            if ( v9 == 3 )
              *(_WORD *)JsonValue::Data((JsonValue *)(*(_QWORD *)v10 + 4 * v27), 0LL) = 12;
          }
        }
        else
        {
LABEL_42:
          v37[0] = 4 * v9;
          if ( *(_QWORD *)(a1 + 152) != v10 )
            __int2c();
          JsonBuilder::EnsureRootExists((int **)v10);
          v28 = *(int **)v10;
          if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 160) + 7) < 0xFEu )
            __int2c();
          v29 = *(unsigned int *)(v10 + 8);
          v30 = v29 + 6;
          if ( (int)v29 + 6 < (unsigned int)v29 )
            std::_Xlength_error("JsonBuilder - too much data");
          JsonInternal::PodVector<unsigned int>::reserve(v10, v30);
          *(_DWORD *)(v10 + 8) = v30;
          v31 = *(int **)v10;
          v31[v29 + 1] &= 0xFF000004;
          v31[v29 + 1] |= 4u;
          HIBYTE(v31[v29 + 1]) = -9;
          v31[v29] = 0;
          v32 = *(int **)v10;
          if ( v28 != *(int **)v10 && v28 < (int *)L"is1P" && L"is1P" < (wchar_t *)&v28[v29] )
            v17 = (wchar_t *)((char *)L"is1P" + (char *)v32 - (char *)v28);
          *(_QWORD *)&v31[v29 + 3] = *(_QWORD *)v17;
          v31[v29 + 2] = 4;
          v33 = v37;
          if ( v28 != v32 && v28 < v37 && v37 < &v28[v29] )
            v33 = (_DWORD *)((char *)v37 + (char *)v32 - (char *)v28);
          *(_DWORD *)(*(_QWORD *)v10 + 4LL * (unsigned int)(v29 + 5)) = *v33;
          v34 = *(unsigned int *)(a1 + 160);
          v35 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v34 + 8);
          *(_DWORD *)(*(_QWORD *)v10 + 4 * v34 + 8) = v29;
          v36 = *(int **)v10;
          v36[v29] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v35);
          v36[v35] = v29;
        }
      }
    }
  }
}
