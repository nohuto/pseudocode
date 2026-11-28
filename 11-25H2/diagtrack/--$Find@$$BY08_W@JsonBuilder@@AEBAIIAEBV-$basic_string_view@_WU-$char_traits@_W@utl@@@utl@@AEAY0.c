/*
 * XREFs of ??$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_W@Z @ 0x1800C4BF8
 * Callers:
 *     ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1800C4B88 (--$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$char_tra.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x1802FF668 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004CBB0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [9]>(__int64 a1, unsigned int a2, __int64 a3, _WORD *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // edx
  __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // ebp
  __int64 v12; // rax
  unsigned int i; // edx
  __int64 v14; // rbx
  _WORD *v15; // r11

  v6 = JsonBuilder::Find<>((__int64 *)a1, a2, a3);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    if ( *(_DWORD *)(a1 + 8) )
    {
      v10 = *(_QWORD *)a1;
      if ( *(_BYTE *)(*(_QWORD *)a1 + 4LL * v6 + 7) >= 0xFEu )
      {
        v11 = *(_DWORD *)(v10 + 4LL * v6 + 8);
        v12 = v6 + ((2 * (*(_DWORD *)(v10 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v12 != v11 )
        {
          for ( i = *(_DWORD *)(v10 + 4 * v12);
                *(_BYTE *)(v10 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v10 + 4LL * i + 4) & 0xFFFFFF) != v9;
                i = *(_DWORD *)(v10 + 4LL * i) )
          {
LABEL_13:
            if ( i == v11 )
              return v7;
          }
          v14 = v9;
          v15 = a4;
          while ( v14 )
          {
            if ( *(_WORD *)((char *)v15 + v10 + 12 + 4LL * i - (_QWORD)a4) != *v15 )
              goto LABEL_13;
            --v14;
            ++v15;
          }
          return i;
        }
      }
    }
    return v7;
  }
  return v8;
}
