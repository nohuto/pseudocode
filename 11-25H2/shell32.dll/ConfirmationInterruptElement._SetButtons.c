/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int v6; // esi
  _QWORD *v7; // rbx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rdi
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a3;
  v11 = 0;
  result = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(v3 + 24))(a3, &v11);
  if ( (int)result < 0 )
  {
    return result;
  }
  v6 = 0;
  v7 = &unk_180656A60;
  do
  {
    v8 = StrToID(v7[1]);
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
    if ( (v11 & *(_DWORD *)v7) != 0 )
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
      if ( (int)result < 0 )
      {
        goto LABEL_9;
      }
      LOBYTE(v10) = 1;
    }
    else
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
      if ( (int)result < 0 )
      {
        goto LABEL_9;
      }
      v10 = 0LL;
    }
    result = DirectUI::Element::SetEnabled(Descendent, v10);
LABEL_9:
    ++v6;
    v7 += 2;
  }
  while ( v6 < 9 );
  if ( (int)result >= 0 && (v11 & 0x100) != 0 )
  {
    return ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v11 & 1);
  }
  return result;
}
