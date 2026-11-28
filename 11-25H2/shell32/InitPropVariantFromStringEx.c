/*
 * XREFs of InitPropVariantFromStringEx @ 0x1800A2A3C
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800A24F0 (-GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802C32D8 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x1802F8418 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x18035ABE0 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18042EBE0 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18007627C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x1802C27BC (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1802C2940 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 *     ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x1802C2C80 (-_DupWideToAnsi@@YAJPEBGPEAPEAD@Z.c)
 *     ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802C3F50 (-_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802C41B0 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, __int64 a2, PROPVARIANT *a3)
{
  VARTYPE v3; // bp
  const OLECHAR *v5; // rsi
  HRESULT v6; // ebx
  int inited; // eax
  BSTR v9; // rax
  __int64 v10; // rdx
  IStream *v11; // rax
  __int64 v12; // rcx
  IStream *v13; // r14
  GUID *v14; // rdx
  PROPVARIANT propvarSrc; // [rsp+20h] [rbp-58h] BYREF

  v3 = a2;
  v5 = a1;
  v6 = -2147024809;
  switch ( (_WORD)a2 )
  {
    case 0x1F:
      inited = _AllocString<CTCoAllocPolicy>(a1, a2, a1, &a3->decVal.Lo32);
LABEL_3:
      v6 = inited;
      break;
    case 8:
      if ( !a1 )
        v5 = &pszStart;
      v9 = SysAllocString(v5);
      a3->hVal.QuadPart = (LONGLONG)v9;
      v6 = v9 == 0LL ? 0x8007000E : 0;
      break;
    case 0x101F:
      inited = _InitPropVariantFromParsedString(a1, a3);
      goto LABEL_3;
    case 0x1011:
      inited = _InitPropVariantFromParsedUI1String(a1, a3);
      goto LABEL_3;
    case 0x1E:
      inited = _DupWideToAnsi(a1, &a3->pszVal);
      goto LABEL_3;
    default:
      *(_OWORD *)&a3->vt = 0LL;
      a3->bstrblobVal.pData = 0LL;
      if ( !*a1 )
        goto LABEL_29;
      switch ( (unsigned __int16)a2 )
      {
        case 0xDu:
          goto LABEL_27;
        case 0x41u:
          v10 = -1LL;
          do
            ++v10;
          while ( a1[v10] );
          inited = TextToBlob2(a1, v10, &a3->blob);
          goto LABEL_3;
        case 0x42u:
        case 0x44u:
LABEL_27:
          v11 = SHCreateMemStream(0LL, 0x400u);
          v13 = v11;
          if ( !v11 )
          {
            v6 = -2147024882;
            goto LABEL_29;
          }
          v6 = TextToBinary(v12, v5, v11);
          if ( v6 >= 0 )
          {
            v14 = &GUID_00000000_0000_0000_c000_000000000046;
            if ( v3 != 13 )
              v14 = &GUID_0000000c_0000_0000_c000_000000000046;
            v6 = ((__int64 (__fastcall *)(IStream *, GUID *, LONGLONG *))v13->lpVtbl->QueryInterface)(
                   v13,
                   v14,
                   &a3->hVal.QuadPart);
          }
          ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
          break;
        default:
          memset(&propvarSrc, 0, sizeof(propvarSrc));
          v6 = InitPropVariantFromString(a1, &propvarSrc);
          if ( v6 < 0 )
            goto LABEL_29;
          v6 = PropVariantChangeType(a3, &propvarSrc, 0, v3);
          PropVariantClear(&propvarSrc);
          break;
      }
      break;
  }
  if ( v6 < 0 )
  {
LABEL_29:
    *(_OWORD *)&a3->vt = 0LL;
    a3->bstrblobVal.pData = 0LL;
    return (unsigned int)v6;
  }
  a3->vt = v3;
  return (unsigned int)v6;
}
