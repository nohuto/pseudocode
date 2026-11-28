/*
 * XREFs of ??0CPropertyUI@@QEAA@XZ @ 0x1803F2998
 * Callers:
 *     CPropertyUI_CreateInstance @ 0x1803F3050 (CPropertyUI_CreateInstance.c)
 * Callees:
 *     <none>
 */

CPropertyUI *__fastcall CPropertyUI::CPropertyUI(CPropertyUI *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPropertyUI::`vftable';
  return this;
}
