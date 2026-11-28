/*
 * XREFs of ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180493984
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180493C64 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180491D00 (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x18049264C (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180493E3C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18049400C (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteAttributes(
        struct IXmlWriter **this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4)
{
  int PropValue; // ebx
  VARTYPE vt; // ax
  int v9; // ecx
  _WORD *v10; // rdx
  const struct XMLPROP_ITEM *v11; // rdi
  struct IXmlWriterVtbl *lpVtbl; // rax
  int *Release; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF

  PropValue = 0;
  switch ( *((_DWORD *)a2 + 2) )
  {
    case 5:
      if ( a3 && a4->vt )
      {
        PropValue = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, (struct CXPContext *)*this);
        if ( PropValue < 0 )
          return (unsigned int)PropValue;
        PropValue = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const WCHAR *, _QWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
                      this[1],
                      0LL,
                      L"name",
                      0LL,
                      a3);
        if ( PropValue < 0 )
          return (unsigned int)PropValue;
        vt = a4->vt;
        if ( a4->vt != 31 && vt != 8 )
        {
          v9 = 0;
          v10 = &unk_18063AAC8;
          while ( (unsigned __int64)v9 < 0x13 )
          {
            if ( *v10 == vt )
            {
              PropValue = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const WCHAR *, _QWORD, _QWORD))this[1]->lpVtbl->WriteAttributeString)(
                            this[1],
                            0LL,
                            L"type",
                            0LL,
                            *((_QWORD *)&c_pttovtt + 2 * v9));
              goto LABEL_25;
            }
            ++v9;
            v10 += 8;
          }
          return (unsigned int)-2147467259;
        }
      }
LABEL_26:
      lpVtbl = (*this)[2].lpVtbl;
      if ( lpVtbl )
      {
        Release = (int *)lpVtbl->Release;
        if ( Release )
        {
          if ( *Release > 0 )
          {
            PropValue = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, (struct CXPContext *)*this);
            if ( PropValue >= 0 )
              return (unsigned int)CXmlElement::WriteAttributes((CXmlElement *)(*this)[2].lpVtbl, this[1]);
          }
        }
      }
      return (unsigned int)PropValue;
    case 6:
      v11 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4);
      break;
    case 7:
      v11 = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
      break;
    default:
      goto LABEL_26;
  }
  if ( !v11 )
    goto LABEL_26;
  while ( PropValue >= 0 )
  {
    if ( ((*((_DWORD *)v11 + 2) - 1) & 0xFFFFFFFD) == 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropValue = PropsToXmlEngine::_GetPropValue((__int64 ***)this, v11, 0LL, &pvar);
      if ( PropValue >= 0 )
      {
        if ( pvar.vt )
        {
          PropValue = PropsToXmlEngine::_WritePropvarAttrib(
                        (PropsToXmlEngine *)this,
                        *((const unsigned __int16 **)v11 + 2),
                        &pvar);
          PropVariantClear(&pvar);
        }
      }
    }
    v11 = *(const struct XMLPROP_ITEM **)v11;
    if ( !v11 )
    {
LABEL_25:
      if ( PropValue < 0 )
        return (unsigned int)PropValue;
      goto LABEL_26;
    }
  }
  return (unsigned int)PropValue;
}
