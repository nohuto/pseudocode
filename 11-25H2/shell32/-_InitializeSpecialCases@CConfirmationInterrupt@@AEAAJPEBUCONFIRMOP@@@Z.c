/*
 * XREFs of ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180342884
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180342538 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x180341D84 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1803420E0 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeSpecialCases(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  const struct CONFIRMOP *v2; // r11
  _QWORD **v3; // r10
  unsigned int v5; // edi
  int v6; // r8d
  _QWORD *v7; // rsi
  CConfirmationInterrupt *v8; // rcx
  _DWORD *v9; // r10
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rcx
  __int64 v13; // r11
  int FileOpFromSTGOP; // eax
  int v15; // r8d
  __int64 v16; // r11
  _DWORD *v17; // r9
  _DWORD *v18; // rdi
  unsigned int i; // ecx

  v2 = a2;
  v3 = (_QWORD **)&unk_18075C418;
  v5 = 0;
  v6 = -2147467259;
  while ( v6 < 0 )
  {
    v7 = (_QWORD *)((char *)v2 + 12);
    if ( _(*(v3 - 1), (const struct CONFIRMOP *)((char *)v2 + 12)) )
    {
      if ( (*(_BYTE *)v2 & 0x40) != 0 )
      {
        *((_DWORD *)this + 9) = 13;
        *((_DWORD *)this + 11) = CConfirmationInterrupt::_GetElevatedDescriptionResource(v8, (enum STGOP *)v2);
        v10 = 0;
      }
      else
      {
        *((_DWORD *)this + 9) = *v9;
        if ( *((_DWORD *)v2 + 1) == 2 )
          v11 = v9[1];
        else
          v11 = v9[2];
        *((_DWORD *)this + 11) = v11;
        v10 = v9[3];
      }
      *((_DWORD *)this + 12) = v10;
      v6 = 0;
    }
    ++v5;
    v3 = (_QWORD **)(v9 + 6);
    if ( v5 >= 8 )
    {
      if ( v6 < 0 && (_(v7, &STCONFIRM_UNEXPECTED_ERROR) || _(v12, STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR)) )
      {
        FileOpFromSTGOP = _GetFileOpFromSTGOP((enum STGOP)*(_DWORD *)(v13 + 4));
        *((_DWORD *)this + 9) = 28;
        v17 = &unk_18069D864;
        v18 = (_DWORD *)(v16 + 56);
        *((_DWORD *)this + 11) = FileOpFromSTGOP + 17120 + (*(_DWORD *)(v16 + 8) != 0 ? 8 : 0);
        for ( i = 0; i < 0x59; ++i )
        {
          if ( v15 >= 0 )
            break;
          v18 = (_DWORD *)(v16 + 56);
          if ( *(_DWORD *)(v16 + 56) == *(v17 - 1) )
          {
            v15 = 0;
            *((_DWORD *)this + 9) = *v17;
            *((_DWORD *)this + 11) = v17[1];
            *((_DWORD *)this + 12) = v17[2];
            *((_DWORD *)this + 13) = *v18;
          }
          v17 += 4;
        }
        if ( _(v7, STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR) )
          *((_DWORD *)this + 9) = 12;
        if ( v6 < 0 )
        {
          ShipAssert(2049LL, (unsigned int)*v18);
          v6 = 0;
          *((_DWORD *)this + 13) = *v18;
          *((_DWORD *)this + 12) = 16;
        }
      }
      return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
