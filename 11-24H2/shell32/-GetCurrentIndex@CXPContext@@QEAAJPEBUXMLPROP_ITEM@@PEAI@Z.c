/*
 * XREFs of ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18048EB3C
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180492C60 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494250 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18011D1F8 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CXPContext::GetCurrentIndex(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        unsigned __int8 *a3,
        unsigned __int8 **a4)
{
  unsigned int v4; // ebx
  CByteHashTable *v6; // rcx
  unsigned int Value; // eax
  int *v9; // [rsp+20h] [rbp-38h]
  unsigned __int8 v10[8]; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0;
  *(_DWORD *)a3 = 0;
  v6 = (CByteHashTable *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    *(_QWORD *)v10 = a2;
    Value = CByteHashTable::_GetValue(v6, v10, 8u, a4, v9, a3, 4u);
    if ( Value == -2147319765 )
    {
      *(_DWORD *)a3 = -1;
      return 0;
    }
    return Value;
  }
  else
  {
    *(_DWORD *)a3 = -1;
  }
  return v4;
}
