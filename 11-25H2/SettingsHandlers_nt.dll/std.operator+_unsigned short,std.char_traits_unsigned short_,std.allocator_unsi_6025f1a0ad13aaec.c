/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z
 * Callees:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, __int64 a2, void **a3)
{
  unsigned __int64 v3; // r9
  void **v5; // rax

  v3 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) > 7uLL )
  {
    a2 = *(_QWORD *)a2;
  }
  v5 = std::wstring::insert(a3, a2, (char *)a2, v3);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v5;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v5 + 1);
  v5[2] = 0LL;
  v5[3] = (void *)7;
  *(_WORD *)v5 = 0;
  return a1;
}
