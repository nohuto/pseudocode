/*
 * XREFs of ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803427C0
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180342538 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x180341D84 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeFromInterruptInfo(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  _QWORD **v3; // r10
  unsigned int v4; // ebx
  int v5; // r8d
  CConfirmationInterrupt *v6; // rcx
  int *v7; // r10
  _DWORD *v8; // r11
  int ElevatedDescriptionResource; // eax
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // rax

  v3 = (_QWORD **)&unk_18075BEA8;
  v4 = 0;
  v5 = -2147467259;
  do
  {
    if ( v5 >= 0 )
      break;
    if ( _(*(v3 - 1), (const struct CONFIRMOP *)((char *)a2 + 12)) )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        v8[9] = 13;
        ElevatedDescriptionResource = CConfirmationInterrupt::_GetElevatedDescriptionResource(v6, (enum STGOP *)a2);
        v8[11] = ElevatedDescriptionResource;
        v10 = 0;
        v11 = 13;
      }
      else
      {
        v11 = *v7;
        v8[9] = *v7;
        v8[11] = v7[1];
        v10 = v7[2];
      }
      v8[12] = v10;
      if ( (*(_BYTE *)a2 & 0x20) == 0 )
      {
        v12 = 0;
        v13 = 0LL;
        while ( v12 < 5 )
        {
          if ( v11 == dword_18069D838[2 * v13] )
          {
            v8[9] = dword_18069D838[2 * v13 + 1];
            break;
          }
          ++v12;
          ++v13;
        }
      }
      v5 = 0;
    }
    ++v4;
    v3 = (_QWORD **)(v7 + 6);
  }
  while ( v4 < 0x3A );
  return (unsigned int)v5;
}
