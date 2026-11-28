/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1802313B4
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x180232C50 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z @ 0x18022D3A0 (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z.c)
 *     DSA_InsertItem @ 0x1802375C0 (DSA_InsertItem.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // ebx
  ULONG ElementCount; // r15d
  ULONG i; // ebp
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( CDSA_Base<tagPROPVARIANT>::Create(a2, ElementCount) )
    {
      for ( i = 0; ; ++i )
      {
        inited = 0;
        if ( i >= ElementCount )
          break;
        memset(&ppropvar, 0, sizeof(ppropvar));
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, i, &ppropvar);
        if ( inited < 0 )
          break;
        if ( DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar) == -1 )
        {
          inited = -2147024882;
          goto LABEL_14;
        }
      }
    }
  }
  else
  {
    inited = -2147024882;
    if ( CDSA_Base<tagPROPVARIANT>::Create(a2, 5) )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar);
          if ( inited >= 0 )
            ppropvar.vt = 0;
LABEL_14:
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
