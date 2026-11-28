/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803BF82C
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803BCA8C (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x1803BD320 (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  __int64 v3; // rax
  int result; // eax
  unsigned int v6; // esi
  _QWORD *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  bool v10; // dl
  int v11; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a3;
  v11 = 0;
  result = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(v3 + 24))(a3, &v11);
  if ( result < 0 )
    return result;
  v6 = 0;
  v7 = &unk_18063F610;
  do
  {
    v8 = StrToID(v7[1]);
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    if ( (v11 & *(_DWORD *)v7) != 0 )
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 1);
      if ( result < 0 )
        goto LABEL_9;
      v10 = 1;
    }
    else
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( result < 0 )
        goto LABEL_9;
      v10 = 0;
    }
    result = DirectUI::Element::SetEnabled(Descendent, v10);
LABEL_9:
    ++v6;
    v7 += 2;
  }
  while ( v6 < 9 );
  if ( result >= 0 && (v11 & 0x100) != 0 )
    return ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v11 & 1);
  return result;
}
