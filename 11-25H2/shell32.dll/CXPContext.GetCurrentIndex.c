/*
 * XREFs of ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z
 *     __security_check_cookie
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
