/*
 * XREFs of ??0CDisplayChange@@QEAA@PEBVCDWMDisplaySet@@0AEBV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callers:
 *     ??$make_unique@VCDisplayChange@@AEAPEAVCDWMDisplaySet@@AEAPEAV2@AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@0@AEAPEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@0@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?IsSamePhysicalDisplay@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?SnapshotDisplaySet@CDisplayChange@@CAXAEBVCDWMDisplaySet@@AEAV?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@PEAPEBVCDisplay@@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CDisplayChange::CDisplayChange(_QWORD *a1, CDWMDisplaySet *a2, CDWMDisplaySet *a3, _QWORD *a4)
{
  unsigned int v8; // esi
  _QWORD *v9; // r12
  unsigned int v10; // ebp
  _DWORD *i; // rbx
  CDWMDisplay *v12; // rax
  const struct CDWMDisplay *v13; // r8
  unsigned int v14; // r8d
  const char *v15; // r9
  const struct CDWMDisplay *v16; // rax
  unsigned int v17; // r8d
  const struct CDWMDisplay *v18; // r10
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v9 = a1 + 3;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  CDisplayChange::SnapshotDisplaySet(a2, (__int64)a1, a1 + 6);
  CDisplayChange::SnapshotDisplaySet(a3, (__int64)v9, a1 + 7);
  v10 = 0;
  for ( i = (_DWORD *)((char *)a3 + 64); v10 < *((_DWORD *)a2 + 16); v8 = 0 )
  {
    CDWMDisplaySet::DisplayNoRef(a2, v10);
    if ( *i )
    {
      while ( 1 )
      {
        v12 = CDWMDisplaySet::DisplayNoRef(a3, v8);
        if ( CDWMDisplay::IsSamePhysicalDisplay(v12, v13) )
        {
          break;
        }
        if ( ++v8 >= *i )
        {
          goto LABEL_7;
        }
      }
      **(_QWORD **)(*a1 + 8LL * v10) = *(_QWORD *)(*v9 + 8LL * v8);
      **(_QWORD **)(*v9 + 8LL * v8) = *(_QWORD *)(*a1 + 8LL * v10);
    }
LABEL_7:
    ++v10;
  }
  if ( *a4 != a4[1] )
  {
    v14 = 0;
    v15 = (const char *)(unsigned int)*i;
    if ( (_DWORD)v15 )
    {
      while ( 1 )
      {
        v16 = CDWMDisplaySet::DisplayNoRef(a3, v14);
        if ( v16 == v18 )
        {
          break;
        }
        v14 = v17 + 1;
        if ( v14 >= (unsigned int)v15 )
        {
          goto LABEL_14;
        }
      }
      a1[8] = *(_QWORD *)(a1[3] + 8LL * v17);
    }
LABEL_14:
    if ( !a1[8] )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        50LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaychange.cpp",
        v15);
    }
  }
  return a1;
}
