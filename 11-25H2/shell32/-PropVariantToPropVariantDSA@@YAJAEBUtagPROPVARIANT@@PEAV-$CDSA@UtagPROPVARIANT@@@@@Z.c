/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180187B24
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1801A8478 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18021605C (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // ebx
  __int64 ElementCount; // r15
  ULONG i; // ebp
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-48h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, ElementCount) )
    {
      for ( i = 0; ; ++i )
      {
        inited = 0;
        if ( i >= (unsigned int)ElementCount )
          break;
        memset(&ppropvar, 0, sizeof(ppropvar));
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, i, &ppropvar);
        if ( inited < 0 )
          break;
        if ( DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar) == -1 )
        {
          inited = -2147024882;
          goto LABEL_10;
        }
      }
    }
  }
  else
  {
    inited = -2147024882;
    if ( (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, 5LL) )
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
LABEL_10:
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
