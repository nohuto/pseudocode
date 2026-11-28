/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@@std@@QEAAAEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180030134
 * Callers:
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002DE50 (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002AA24 (--$_Try_emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-_ea_18002AA24.c)
 */

__int64 __fastcall std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
        __int64 *a1,
        __int64 a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::_Try_emplace<std::wstring,>(
                      a1,
                      (__int64)v3,
                      a2)
       + 64LL;
}
