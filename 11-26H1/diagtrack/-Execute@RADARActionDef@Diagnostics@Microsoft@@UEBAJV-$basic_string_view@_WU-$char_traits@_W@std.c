/*
 * XREFs of ?Execute@RADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180342690
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x1803427BC (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::Execute(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // [rsp+40h] [rbp-A8h] BYREF
  char v16; // [rsp+48h] [rbp-A0h]
  __int128 v17; // [rsp+50h] [rbp-98h] BYREF
  __int128 v18; // [rsp+60h] [rbp-88h] BYREF
  __int64 v19; // [rsp+70h] [rbp-78h] BYREF
  __int64 v20; // [rsp+80h] [rbp-68h] BYREF
  __int16 Src[24]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    if ( *(_BYTE *)(a1 + 168) )
    {
      v9 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"-wait ", v7, v8);
      v10 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_QWORD *)(a1 + 160));
      Microsoft::Diagnostics::WideStringStream::operator<<(v10, L" ", v11, v12);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"-watson", v7, v8);
    v15 = *(_QWORD *)(a1 + 160);
    v16 = 1;
    v17 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v19);
    v18 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v20);
    Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(
      a4,
      a3,
      (unsigned int)&v18,
      (unsigned int)&v17,
      (__int64)&v15);
    std::wstring::_Tidy_deallocate((__int64)Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2F,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
                           v13);
  }
  return result;
}
