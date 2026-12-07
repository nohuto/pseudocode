/*
 * XREFs of ??$AdjustRegionsForInitialSnapPosition@V?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?AdjustRegionsForInitialSnapPosition@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$remove_if@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@std@@V_lambda_f9bbe9b79fcb587def877da126a47fb9_@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@0@V10@V10@V_lambda_f9bbe9b79fcb587def877da126a47fb9_@@@Z
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@2@0@Z
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?ResizeSnapRegion@CSnapAssistControllerBase@@IEBA?AUCRect@Geometry@@AEBW4SnapRegion@@AEBU23@11@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 **__fastcall CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition<std::deque<tagRECT>>(
        __int64 a1,
        HWND a2,
        __int64 *a3,
        SnapRectHelpers *a4)
{
  __int64 v7; // rax
  int v8; // eax
  struct IImmersiveMonitor *v9; // rdx
  int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // r11d
  int v13; // r9d
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  __int64 v16; // rax
  bool v17; // cc
  __int64 v18; // r11
  __int64 v19; // rsi
  __int64 v20; // r11
  __int64 v21; // rcx
  int *v22; // rax
  _OWORD *v23; // r11
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 **v27; // rax
  __int64 *v28; // rdx
  __int64 *v29; // rax
  int v31; // [rsp+20h] [rbp-89h]
  int v32; // [rsp+30h] [rbp-79h] BYREF
  __int128 v33; // [rsp+38h] [rbp-71h] BYREF
  __int64 v34; // [rsp+48h] [rbp-61h]
  _QWORD v35[3]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v36[3]; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v37[3]; // [rsp+80h] [rbp-29h] BYREF
  __int64 *v38; // [rsp+98h] [rbp-11h] BYREF
  __int64 *v39; // [rsp+B0h] [rbp+7h] BYREF
  tagRECT pvAttribute; // [rsp+C8h] [rbp+1Fh] BYREF
  __int128 v41; // [rsp+D8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  pvAttribute = 0LL;
  if ( DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0 )
  {
    GetWindowRect(a2, &pvAttribute);
  }
  v7 = *(_QWORD *)a4;
  v41 = 0LL;
  v8 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(v7 + 88))(a4, &v41);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      137LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v8,
      v31);
  }
  v10 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a4, v9);
  v11 = a3[3];
  v12 = 2 * v10;
  v13 = (v10 + pvAttribute.top - DWORD1(v41) <= (unsigned int)(2 * v10)) | 4;
  if ( v10 + pvAttribute.bottom - HIDWORD(v41) > (unsigned int)(2 * v10) )
  {
    v13 = v10 + pvAttribute.top - DWORD1(v41) <= (unsigned int)(2 * v10);
  }
  v14 = v13 | 2;
  if ( pvAttribute.left - ((int)v41 - v10) > (unsigned int)(2 * v10) )
  {
    v14 = v13;
  }
  v15 = v10 + pvAttribute.right - DWORD2(v41);
  v16 = v14 | 8;
  v17 = v15 <= v12;
  v18 = a3[3];
  if ( !v17 )
  {
    v16 = v14;
  }
  v19 = v11 + a3[4];
  v32 = dword_180807790[v16];
  while ( v18 != v19 )
  {
    if ( Geometry::CRect::Intersects(
           (Geometry::CRect *)&pvAttribute,
           *(const struct tagRECT **)(a3[1] + 8 * (v18 & (a3[2] - 1)))) )
    {
      while ( v11 != v19 )
      {
        v21 = v11 & (a3[2] - 1);
        v33 = *(_OWORD *)*(_QWORD *)(a3[1] + 8 * v21);
        v22 = CSnapAssistControllerBase::ResizeSnapRegion(v21, (int *)v35, &v32, &v41, &pvAttribute.left, &v33);
        ++v11;
        *v23 = *(_OWORD *)v22;
      }
      break;
    }
    v18 = v20 + 1;
  }
  v24 = a3[3];
  v25 = *a3;
  v26 = a3[4];
  v36[1] = 0LL;
  v35[1] = 0LL;
  v36[2] = v24 + v26;
  v35[2] = v24 + v26;
  v34 = v24;
  v36[0] = v25;
  v35[0] = v25;
  v33 = (unsigned __int64)v25;
  v27 = std::remove_if<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagRECT>>>,_lambda_f9bbe9b79fcb587def877da126a47fb9_>(
          &v38,
          (__int64 **)&v33,
          (__int64)v35);
  v37[1] = 0LL;
  v28 = *v27;
  v29 = v27[2];
  v37[0] = v28;
  v37[2] = v29;
  return std::deque<tagRECT>::erase(a3, &v39, (__int64)v37, (__int64)v36);
}
