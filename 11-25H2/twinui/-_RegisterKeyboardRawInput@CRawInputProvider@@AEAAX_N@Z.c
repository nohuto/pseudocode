/*
 * XREFs of ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18009EDA0
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x18009EA70 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x18009EC80 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18009EFBC (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterKeyboardRawInput(CRawInputProvider *this, char a2)
{
  if ( *((_BYTE *)this + 178) != a2 )
  {
    if ( (unsigned int)CRawInputProvider::_RegisterForUsage(this, 1u, 6u, 0, a2) )
      *((_BYTE *)this + 178) = a2;
  }
}
